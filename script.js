// ============================
// CyberShield JavaScript
// ============================

// Loading Screen
window.addEventListener("load", () => {
    setTimeout(() => {
        document.querySelector(".loader").style.display = "none";
    }, 1500);
});

// Scroll to Quiz
function scrollQuiz() {
    document.getElementById("quiz").scrollIntoView({
        behavior: "smooth"
    });
}

// ----------------------------
// Dark Mode
// ----------------------------

const themeBtn = document.getElementById("themeBtn");

if(localStorage.getItem("theme") === "light"){
    document.body.classList.add("light");
    themeBtn.innerHTML = '<i class="fa-solid fa-sun"></i>';
}

themeBtn.addEventListener("click",()=>{

    document.body.classList.toggle("light");

    if(document.body.classList.contains("light")){
        localStorage.setItem("theme","light");
        themeBtn.innerHTML =
        '<i class="fa-solid fa-sun"></i>';
    }

    else{

        localStorage.setItem("theme","dark");

        themeBtn.innerHTML =
        '<i class="fa-solid fa-moon"></i>';

    }

});

// ----------------------------
//
