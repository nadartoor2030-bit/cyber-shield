/* Google Font */
@import url('https://fonts.googleapis.com/css2?family=Poppins:wght@300;400;600;700&display=swap');

*{
    margin:0;
    padding:0;
    box-sizing:border-box;
    font-family:'Poppins',sans-serif;
    scroll-behavior:smooth;
}

body{
    background:#0d1117;
    color:#fff;
    transition:.4s;
}

/* Loader */

.loader{
    position:fixed;
    width:100%;
    height:100vh;
    background:#000;
    display:flex;
    justify-content:center;
    align-items:center;
    flex-direction:column;
    z-index:9999;
}

.spinner{
    width:70px;
    height:70px;
    border:8px solid #222;
    border-top:8px solid cyan;
    border-radius:50%;
    animation:spin 1s linear infinite;
}

@keyframes spin{
    100%{
        transform:rotate(360deg);
    }
}

/* Navbar */

header{
    position:sticky;
    top:0;
    z-index:100;
    background:#111827;
    box-shadow:0 0 20px cyan;
}

nav{
    max-width:1200px;
    margin:auto;
    display:flex;
    justify-content:space-between;
    align-items:center;
    padding:20px;
}

.logo{
    font-size:28px;
    color:cyan;
    font-weight:bold;
}

.nav-links{
    display:flex;
    list-style:none;
    gap:30px;
}

.nav-links a{
    color:white;
    text-decoration:none;
    transition:.3s;
}

.nav-links a:hover{
    color:cyan;
}

#themeBtn{
    background:cyan;
    border:none;
    padding:10px 14px;
    border-radius:50%;
    cursor:pointer;
}

/* Hero */

.hero{
    min-height:90vh;
    display:flex;
    justify-content:space-around;
    align-items:center;
    flex-wrap:wrap;
    padding:60px 20px;
}

.hero-text{
    max-width:500px;
}

.hero h1{
    font-size:60px;
    color:cyan;
}

.hero p{
    margin:20px 0;
    line-height:1.7;
}

.hero button{
    background:cyan;
    color:black;
    border:none;
    padding:15px 35px;
    border-radius:40px;
    font-size:18px;
    cursor:pointer;
    transition:.3s;
}

.hero button:hover{
    transform:scale(1.08);
}

.hero-image{
    font-size:220px;
    color:cyan;
    animation:float 3s infinite ease-in-out;
}

@keyframes float{
    50%{
        transform:translateY(-20px);
    }
}

/* Cards */

.cards{
    display:grid;
    grid-template-columns:repeat(auto-fit,minmax(220px,1fr));
    gap:25px;
    padding:70px;
}

.card{
    background:#161b22;
    border:1px solid cyan;
    border-radius:20px;
    padding:35px;
    text-align:center;
    transition:.4s;
}

.card:hover{
    transform:translateY(-12px);
    box-shadow:0 0 20px cyan;
}

.card i{
    font-size:45px;
    color:cyan;
    margin-bottom:20px;
}

.card h2{
    margin-bottom:15px;
}

/* Detector */

.detector{
    text-align:center;
    padding:70px 20px;
}

.detector h1{
    margin-bottom:30px;
    color:cyan;
}

.detector input{
    width:70%;
    max-width:600px;
    padding:16px;
    border:none;
    border-radius:10px;
    margin-bottom:20px;
    font-size:17px;
}

.detector button{
    padding:14px 30px;
    border:none;
    border-radius:30px;
    background:cyan;
    cursor:pointer;
    font-weight:bold;
}

#result{
    margin-top:25px;
}

/* Quiz */

.quiz{
    text-align:center;
    padding:80px 20px;
}

.quiz h1{
    color:cyan;
    margin-bottom:35px;
}

.question{
    background:#161b22;
    width:80%;
    max-width:600px;
    margin:auto;
    padding:35px;
    border-radius:20px;
}

.question p{
    font-size:22px;
    margin-bottom:25px;
}

.question button{
    margin:10px;
    padding:14px 30px;
