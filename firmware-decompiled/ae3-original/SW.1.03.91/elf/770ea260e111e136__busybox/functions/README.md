<!-- index_readmes.py -->

# busybox · AArch64 · 770ea260e111 函数索引

[上级组件](../README.md)

正文 1788 · 未确认 1993 · 截断正文 350 · 无正文 2 · 外部符号 702 · 控制流预警 1120

地址分段：[0x405f20–0x432dcc](#range-0) · [0x432e1c–0x48226c](#range-1) · [0x482284–0x4bfaf8](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x405f20](0x405f20.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00407708，不传入参数。 | 已注释 | — |
| [0x405f40](0x405f40.c) | \`FUN\_00405f40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x405f60](0x405f60.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x405f70](0x405f70.c) | \`&lt;EXTERNAL&gt;::freopen64\` | 将调用转发给外部函数 freopen64。 | 外部符号 | 调用约定未知 |
| [0x405f80](0x405f80.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 将调用转发给外部函数 initgroups。 | 外部符号 | 调用约定未知 |
| [0x405f90](0x405f90.c) | \`&lt;EXTERNAL&gt;::personality\` | 将调用转发给外部函数 personality。 | 外部符号 | 调用约定未知 |
| [0x405fa0](0x405fa0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x405fb0](0x405fb0.c) | \`&lt;EXTERNAL&gt;::tcflush\` | 将调用转发给外部函数 tcflush。 | 外部符号 | 调用约定未知 |
| [0x405fc0](0x405fc0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x405fd0](0x405fd0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x405fe0](0x405fe0.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x405ff0](0x405ff0.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 将调用转发给外部函数 getcwd。 | 外部符号 | 调用约定未知 |
| [0x406000](0x406000.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x406010](0x406010.c) | \`&lt;EXTERNAL&gt;::pututxline\` | 将调用转发给外部函数 pututxline。 | 外部符号 | 调用约定未知 |
| [0x406020](0x406020.c) | \`&lt;EXTERNAL&gt;::removexattr\` | 将调用转发给外部函数 removexattr。 | 外部符号 | 调用约定未知 |
| [0x406030](0x406030.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x406040](0x406040.c) | \`&lt;EXTERNAL&gt;::strtok\` | 将调用转发给外部函数 strtok。 | 外部符号 | 调用约定未知 |
| [0x406050](0x406050.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x406060](0x406060.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x406070](0x406070.c) | \`&lt;EXTERNAL&gt;::getpeername\` | 将调用转发给外部函数 getpeername。 | 外部符号 | 调用约定未知 |
| [0x406080](0x406080.c) | \`&lt;EXTERNAL&gt;::getsid\` | 将调用转发给外部函数 getsid。 | 外部符号 | 调用约定未知 |
| [0x406090](0x406090.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x4060a0](0x4060a0.c) | \`&lt;EXTERNAL&gt;::atoll\` | 将调用转发给外部函数 atoll。 | 外部符号 | 调用约定未知 |
| [0x4060b0](0x4060b0.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x4060c0](0x4060c0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x4060d0](0x4060d0.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x4060e0](0x4060e0.c) | \`&lt;EXTERNAL&gt;::raise\` | 将调用转发给外部函数 raise。 | 外部符号 | 调用约定未知 |
| [0x4060f0](0x4060f0.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x406100](0x406100.c) | \`&lt;EXTERNAL&gt;::\_\_h\_errno\_location\` | 将调用转发给外部函数 \_\_h\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x406110](0x406110.c) | \`&lt;EXTERNAL&gt;::mount\` | 将调用转发给外部函数 mount。 | 外部符号 | 调用约定未知 |
| [0x406120](0x406120.c) | \`&lt;EXTERNAL&gt;::fchdir\` | 将调用转发给外部函数 fchdir。 | 外部符号 | 调用约定未知 |
| [0x406130](0x406130.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 将调用转发给外部函数 tcsetpgrp。 | 外部符号 | 调用约定未知 |
| [0x406140](0x406140.c) | \`&lt;EXTERNAL&gt;::execle\` | 将调用转发给外部函数 execle。 | 外部符号 | 调用约定未知 |
| [0x406150](0x406150.c) | \`&lt;EXTERNAL&gt;::execl\` | 将调用转发给外部函数 execl。 | 外部符号 | 调用约定未知 |
| [0x406160](0x406160.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 将调用转发给外部函数 \_\_cmsg\_nxthdr。 | 外部符号 | 调用约定未知 |
| [0x406170](0x406170.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x406180](0x406180.c) | \`&lt;EXTERNAL&gt;::getegid\` | 将调用转发给外部函数 getegid。 | 外部符号 | 调用约定未知 |
| [0x406190](0x406190.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 将调用转发给外部函数 strtoll。 | 外部符号 | 调用约定未知 |
| [0x4061a0](0x4061a0.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x4061b0](0x4061b0.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x4061c0](0x4061c0.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 将调用转发给外部函数 sigprocmask。 | 外部符号 | 调用约定未知 |
| [0x4061d0](0x4061d0.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 将调用转发给外部函数 strnlen。 | 外部符号 | 调用约定未知 |
| [0x4061e0](0x4061e0.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x4061f0](0x4061f0.c) | \`&lt;EXTERNAL&gt;::cfgetospeed\` | 将调用转发给外部函数 cfgetospeed。 | 外部符号 | 调用约定未知 |
| [0x406200](0x406200.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 将调用转发给外部函数 geteuid。 | 外部符号 | 调用约定未知 |
| [0x406210](0x406210.c) | \`&lt;EXTERNAL&gt;::getchar\_unlocked\` | 将调用转发给外部函数 getchar\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x406220](0x406220.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 将调用转发给外部函数 setbuf。 | 外部符号 | 调用约定未知 |
| [0x406230](0x406230.c) | \`&lt;EXTERNAL&gt;::semctl\` | 将调用转发给外部函数 semctl。 | 外部符号 | 调用约定未知 |
| [0x406240](0x406240.c) | \`&lt;EXTERNAL&gt;::swapoff\` | 将调用转发给外部函数 swapoff。 | 外部符号 | 调用约定未知 |
| [0x406250](0x406250.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x406260](0x406260.c) | \`&lt;EXTERNAL&gt;::\_\_xmknod\` | 将调用转发给外部函数 \_\_xmknod。 | 外部符号 | 调用约定未知 |
| [0x406270](0x406270.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x406280](0x406280.c) | \`&lt;EXTERNAL&gt;::setutxent\` | 将调用转发给外部函数 setutxent。 | 外部符号 | 调用约定未知 |
| [0x406290](0x406290.c) | \`&lt;EXTERNAL&gt;::sendfile64\` | 将调用转发给外部函数 sendfile64。 | 外部符号 | 调用约定未知 |
| [0x4062a0](0x4062a0.c) | \`&lt;EXTERNAL&gt;::getresuid\` | 将调用转发给外部函数 getresuid。 | 外部符号 | 调用约定未知 |
| [0x4062b0](0x4062b0.c) | \`&lt;EXTERNAL&gt;::ether\_hostton\` | 将调用转发给外部函数 ether\_hostton。 | 外部符号 | 调用约定未知 |
| [0x4062c0](0x4062c0.c) | \`&lt;EXTERNAL&gt;::getrlimit64\` | 将调用转发给外部函数 getrlimit64。 | 外部符号 | 调用约定未知 |
| [0x4062d0](0x4062d0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 将调用转发给外部函数 sysinfo。 | 外部符号 | 调用约定未知 |
| [0x4062e0](0x4062e0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x4062f0](0x4062f0.c) | \`&lt;EXTERNAL&gt;::scanf\` | 将调用转发给外部函数 scanf。 | 外部符号 | 调用约定未知 |
| [0x406300](0x406300.c) | \`&lt;EXTERNAL&gt;::ns\_initparse\` | 将调用转发给外部函数 ns\_initparse。 | 外部符号 | 调用约定未知 |
| [0x406310](0x406310.c) | \`&lt;EXTERNAL&gt;::sigsuspend\` | 将调用转发给外部函数 sigsuspend。 | 外部符号 | 调用约定未知 |
| [0x406320](0x406320.c) | \`&lt;EXTERNAL&gt;::ttyname\_r\` | 将调用转发给外部函数 ttyname\_r。 | 外部符号 | 调用约定未知 |
| [0x406330](0x406330.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x406340](0x406340.c) | \`&lt;EXTERNAL&gt;::sigtimedwait\` | 将调用转发给外部函数 sigtimedwait。 | 外部符号 | 调用约定未知 |
| [0x406350](0x406350.c) | \`&lt;EXTERNAL&gt;::setenv\` | 将调用转发给外部函数 setenv。 | 外部符号 | 调用约定未知 |
| [0x406360](0x406360.c) | \`&lt;EXTERNAL&gt;::semget\` | 将调用转发给外部函数 semget。 | 外部符号 | 调用约定未知 |
| [0x406370](0x406370.c) | \`&lt;EXTERNAL&gt;::readlink\` | 将调用转发给外部函数 readlink。 | 外部符号 | 调用约定未知 |
| [0x406380](0x406380.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 将调用转发给外部函数 getgrnam。 | 外部符号 | 调用约定未知 |
| [0x406390](0x406390.c) | \`&lt;EXTERNAL&gt;::fgets\_unlocked\` | 将调用转发给外部函数 fgets\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4063a0](0x4063a0.c) | \`&lt;EXTERNAL&gt;::ferror\_unlocked\` | 将调用转发给外部函数 ferror\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4063b0](0x4063b0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x4063c0](0x4063c0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x4063d0](0x4063d0.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x4063e0](0x4063e0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x4063f0](0x4063f0.c) | \`&lt;EXTERNAL&gt;::reboot\` | 将调用转发给外部函数 reboot。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x406400](0x406400.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x406410](0x406410.c) | \`&lt;EXTERNAL&gt;::closelog\` | 将调用转发给外部函数 closelog。 | 外部符号 | 调用约定未知 |
| [0x406420](0x406420.c) | \`&lt;EXTERNAL&gt;::pivot\_root\` | 将调用转发给外部函数 pivot\_root。 | 外部符号 | — |
| [0x406430](0x406430.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x406440](0x406440.c) | \`&lt;EXTERNAL&gt;::ctime\` | 将调用转发给外部函数 ctime。 | 外部符号 | 调用约定未知 |
| [0x406450](0x406450.c) | \`&lt;EXTERNAL&gt;::mktemp\` | 将调用转发给外部函数 mktemp。 | 外部符号 | 调用约定未知 |
| [0x406460](0x406460.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 将调用转发给外部函数 inet\_ntoa。 | 外部符号 | 调用约定未知 |
| [0x406470](0x406470.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x406480](0x406480.c) | \`&lt;EXTERNAL&gt;::kill\` | 将调用转发给外部函数 kill。 | 外部符号 | 调用约定未知 |
| [0x406490](0x406490.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x4064a0](0x4064a0.c) | \`&lt;EXTERNAL&gt;::tcgetsid\` | 将调用转发给外部函数 tcgetsid。 | 外部符号 | 调用约定未知 |
| [0x4064b0](0x4064b0.c) | \`&lt;EXTERNAL&gt;::sched\_setscheduler\` | 将调用转发给外部函数 sched\_setscheduler。 | 外部符号 | 调用约定未知 |
| [0x4064c0](0x4064c0.c) | \`&lt;EXTERNAL&gt;::strptime\` | 将调用转发给外部函数 strptime。 | 外部符号 | 调用约定未知 |
| [0x4064d0](0x4064d0.c) | \`&lt;EXTERNAL&gt;::endgrent\` | 将调用转发给外部函数 endgrent。 | 外部符号 | 调用约定未知 |
| [0x4064e0](0x4064e0.c) | \`&lt;EXTERNAL&gt;::getopt\_long\_only\` | 将调用转发给外部函数 getopt\_long\_only。 | 外部符号 | — |
| [0x4064f0](0x4064f0.c) | \`&lt;EXTERNAL&gt;::mkfifo\` | 将调用转发给外部函数 mkfifo。 | 外部符号 | 调用约定未知 |
| [0x406500](0x406500.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x406510](0x406510.c) | \`&lt;EXTERNAL&gt;::pread64\` | 将调用转发给外部函数 pread64。 | 外部符号 | 调用约定未知 |
| [0x406520](0x406520.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x406530](0x406530.c) | \`&lt;EXTERNAL&gt;::cfsetospeed\` | 将调用转发给外部函数 cfsetospeed。 | 外部符号 | 调用约定未知 |
| [0x406540](0x406540.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 将调用转发给外部函数 gnu\_dev\_makedev。 | 外部符号 | 调用约定未知 |
| [0x406550](0x406550.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 将调用转发给外部函数 tcgetattr。 | 外部符号 | 调用约定未知 |
| [0x406560](0x406560.c) | \`&lt;EXTERNAL&gt;::umount2\` | 将调用转发给外部函数 umount2。 | 外部符号 | 调用约定未知 |
| [0x406570](0x406570.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x406580](0x406580.c) | \`&lt;EXTERNAL&gt;::capset\` | 将调用转发给外部函数 capset。 | 外部符号 | — |
| [0x406590](0x406590.c) | \`&lt;EXTERNAL&gt;::putc\_unlocked\` | 将调用转发给外部函数 putc\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4065a0](0x4065a0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x4065b0](0x4065b0.c) | \`&lt;EXTERNAL&gt;::msgctl\` | 将调用转发给外部函数 msgctl。 | 外部符号 | 调用约定未知 |
| [0x4065c0](0x4065c0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4065d0](0x4065d0.c) | \`&lt;EXTERNAL&gt;::klogctl\` | 将调用转发给外部函数 klogctl。 | 外部符号 | 调用约定未知 |
| [0x4065e0](0x4065e0.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 将调用转发给外部函数 ftruncate64。 | 外部符号 | 调用约定未知 |
| [0x4065f0](0x4065f0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x406600](0x406600.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x406610](0x406610.c) | \`&lt;EXTERNAL&gt;::wait3\` | 将调用转发给外部函数 wait3。 | 外部符号 | 调用约定未知 |
| [0x406620](0x406620.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x406630](0x406630.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x406640](0x406640.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x406650](0x406650.c) | \`&lt;EXTERNAL&gt;::ns\_get32\` | 将调用转发给外部函数 ns\_get32。 | 外部符号 | 调用约定未知 |
| [0x406660](0x406660.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x406670](0x406670.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x406680](0x406680.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x406690](0x406690.c) | \`&lt;EXTERNAL&gt;::chmod\` | 将调用转发给外部函数 chmod。 | 外部符号 | 调用约定未知 |
| [0x4066a0](0x4066a0.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 将调用转发给外部函数 mkstemp64。 | 外部符号 | 调用约定未知 |
| [0x4066b0](0x4066b0.c) | \`&lt;EXTERNAL&gt;::getspnam\_r\` | 将调用转发给外部函数 getspnam\_r。 | 外部符号 | — |
| [0x4066c0](0x4066c0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x4066d0](0x4066d0.c) | \`&lt;EXTERNAL&gt;::tzset\` | 将调用转发给外部函数 tzset。 | 外部符号 | 调用约定未知 |
| [0x4066e0](0x4066e0.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x4066f0](0x4066f0.c) | \`&lt;EXTERNAL&gt;::getppid\` | 将调用转发给外部函数 getppid。 | 外部符号 | 调用约定未知 |
| [0x406700](0x406700.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x406710](0x406710.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x406720](0x406720.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 将调用转发给外部函数 recvfrom。 | 外部符号 | 调用约定未知 |
| [0x406730](0x406730.c) | \`&lt;EXTERNAL&gt;::fileno\_unlocked\` | 将调用转发给外部函数 fileno\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x406740](0x406740.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x406750](0x406750.c) | \`&lt;EXTERNAL&gt;::setxattr\` | 将调用转发给外部函数 setxattr。 | 外部符号 | 调用约定未知 |
| [0x406760](0x406760.c) | \`&lt;EXTERNAL&gt;::strverscmp\` | 将调用转发给外部函数 strverscmp。 | 外部符号 | 调用约定未知 |
| [0x406770](0x406770.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x406780](0x406780.c) | \`&lt;EXTERNAL&gt;::flock\` | 将调用转发给外部函数 flock。 | 外部符号 | — |
| [0x406790](0x406790.c) | \`&lt;EXTERNAL&gt;::lremovexattr\` | 将调用转发给外部函数 lremovexattr。 | 外部符号 | 调用约定未知 |
| [0x4067a0](0x4067a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x4067b0](0x4067b0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x4067c0](0x4067c0.c) | \`&lt;EXTERNAL&gt;::tcdrain\` | 将调用转发给外部函数 tcdrain。 | 外部符号 | 调用约定未知 |
| [0x4067d0](0x4067d0.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 将调用转发给外部函数 strpbrk。 | 外部符号 | 调用约定未知 |
| [0x4067e0](0x4067e0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x4067f0](0x4067f0.c) | \`&lt;EXTERNAL&gt;::getpwnam\` | 将调用转发给外部函数 getpwnam。 | 外部符号 | 调用约定未知 |
| [0x406800](0x406800.c) | \`&lt;EXTERNAL&gt;::getopt\` | 将调用转发给外部函数 getopt。 | 外部符号 | 调用约定未知 |
| [0x406810](0x406810.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x406820](0x406820.c) | \`&lt;EXTERNAL&gt;::vfork\` | 将调用转发给外部函数 vfork。 | 外部符号 | 调用约定未知 |
| [0x406830](0x406830.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 将调用转发给外部函数 getgroups。 | 外部符号 | 调用约定未知 |
| [0x406840](0x406840.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x406850](0x406850.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x406860](0x406860.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 将调用转发给外部函数 fchmod。 | 外部符号 | 调用约定未知 |
| [0x406870](0x406870.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x406880](0x406880.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 将调用转发给外部函数 fseeko64。 | 外部符号 | 调用约定未知 |
| [0x406890](0x406890.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x4068a0](0x4068a0.c) | \`&lt;EXTERNAL&gt;::atof\` | 将调用转发给外部函数 atof。 | 外部符号 | 调用约定未知 |
| [0x4068b0](0x4068b0.c) | \`&lt;EXTERNAL&gt;::putchar\_unlocked\` | 将调用转发给外部函数 putchar\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4068c0](0x4068c0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x4068d0](0x4068d0.c) | \`&lt;EXTERNAL&gt;::lsetxattr\` | 将调用转发给外部函数 lsetxattr。 | 外部符号 | 调用约定未知 |
| [0x4068e0](0x4068e0.c) | \`&lt;EXTERNAL&gt;::unlockpt\` | 将调用转发给外部函数 unlockpt。 | 外部符号 | 调用约定未知 |
| [0x4068f0](0x4068f0.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 将调用转发给外部函数 setmntent。 | 外部符号 | — |
| [0x406900](0x406900.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 将调用转发给外部函数 endmntent。 | 外部符号 | — |
| [0x406910](0x406910.c) | \`&lt;EXTERNAL&gt;::dprintf\` | 将调用转发给外部函数 dprintf。 | 外部符号 | 调用约定未知 |
| [0x406920](0x406920.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x406930](0x406930.c) | \`&lt;EXTERNAL&gt;::execv\` | 将调用转发给外部函数 execv。 | 外部符号 | 调用约定未知 |
| [0x406940](0x406940.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x406950](0x406950.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x406960](0x406960.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 将调用转发给外部函数 getpagesize。 | 外部符号 | 调用约定未知 |
| [0x406970](0x406970.c) | \`&lt;EXTERNAL&gt;::putenv\` | 将调用转发给外部函数 putenv。 | 外部符号 | 调用约定未知 |
| [0x406980](0x406980.c) | \`&lt;EXTERNAL&gt;::updwtmpx\` | 将调用转发给外部函数 updwtmpx。 | 外部符号 | 调用约定未知 |
| [0x406990](0x406990.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x4069a0](0x4069a0.c) | \`&lt;EXTERNAL&gt;::rand\` | 将调用转发给外部函数 rand。 | 外部符号 | 调用约定未知 |
| [0x4069b0](0x4069b0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x4069c0](0x4069c0.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x4069d0](0x4069d0.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x4069e0](0x4069e0.c) | \`&lt;EXTERNAL&gt;::getc\_unlocked\` | 将调用转发给外部函数 getc\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x4069f0](0x4069f0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x406a00](0x406a00.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 将调用转发给外部函数 sched\_get\_priority\_max。 | 外部符号 | 调用约定未知 |
| [0x406a10](0x406a10.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x406a20](0x406a20.c) | \`&lt;EXTERNAL&gt;::ns\_parserr\` | 将调用转发给外部函数 ns\_parserr。 | 外部符号 | 调用约定未知 |
| [0x406a30](0x406a30.c) | \`&lt;EXTERNAL&gt;::statfs64\` | 将调用转发给外部函数 statfs64。 | 外部符号 | 调用约定未知 |
| [0x406a40](0x406a40.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x406a50](0x406a50.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x406a60](0x406a60.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 将调用转发给外部函数 tcgetpgrp。 | 外部符号 | 调用约定未知 |
| [0x406a70](0x406a70.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x406a80](0x406a80.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x406a90](0x406a90.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x406aa0](0x406aa0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x406ab0](0x406ab0.c) | \`&lt;EXTERNAL&gt;::mkdtemp\` | 将调用转发给外部函数 mkdtemp。 | 外部符号 | 调用约定未知 |
| [0x406ac0](0x406ac0.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x406ad0](0x406ad0.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x406ae0](0x406ae0.c) | \`&lt;EXTERNAL&gt;::sched\_getaffinity\` | 将调用转发给外部函数 sched\_getaffinity。 | 外部符号 | 调用约定未知 |
| [0x406af0](0x406af0.c) | \`&lt;EXTERNAL&gt;::setegid\` | 将调用转发给外部函数 setegid。 | 外部符号 | 调用约定未知 |
| [0x406b00](0x406b00.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x406b10](0x406b10.c) | \`&lt;EXTERNAL&gt;::gethostid\` | 将调用转发给外部函数 gethostid。 | 外部符号 | 调用约定未知 |
| [0x406b20](0x406b20.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x406b30](0x406b30.c) | \`&lt;EXTERNAL&gt;::getservbyport\` | 将调用转发给外部函数 getservbyport。 | 外部符号 | 调用约定未知 |
| [0x406b40](0x406b40.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 将调用转发给外部函数 gnu\_dev\_major。 | 外部符号 | 调用约定未知 |
| [0x406b50](0x406b50.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x406b60](0x406b60.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x406b70](0x406b70.c) | \`&lt;EXTERNAL&gt;::strsep\` | 将调用转发给外部函数 strsep。 | 外部符号 | 调用约定未知 |
| [0x406b80](0x406b80.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 将调用转发给外部函数 getopt\_long。 | 外部符号 | — |
| [0x406b90](0x406b90.c) | \`&lt;EXTERNAL&gt;::execvp\` | 将调用转发给外部函数 execvp。 | 外部符号 | 调用约定未知 |
| [0x406ba0](0x406ba0.c) | \`&lt;EXTERNAL&gt;::getpriority\` | 将调用转发给外部函数 getpriority。 | 外部符号 | 调用约定未知 |
| [0x406bb0](0x406bb0.c) | \`&lt;EXTERNAL&gt;::msgget\` | 将调用转发给外部函数 msgget。 | 外部符号 | 调用约定未知 |
| [0x406bc0](0x406bc0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x406bd0](0x406bd0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x406be0](0x406be0.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x406bf0](0x406bf0.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 将调用转发给外部函数 shmctl。 | 外部符号 | 调用约定未知 |
| [0x406c00](0x406c00.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 将调用转发给外部函数 rmdir。 | 外部符号 | 调用约定未知 |
| [0x406c10](0x406c10.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 将调用转发给外部函数 setrlimit64。 | 外部符号 | 调用约定未知 |
| [0x406c20](0x406c20.c) | \`&lt;EXTERNAL&gt;::lchown\` | 将调用转发给外部函数 lchown。 | 外部符号 | 调用约定未知 |
| [0x406c30](0x406c30.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x406c40](0x406c40.c) | \`&lt;EXTERNAL&gt;::posix\_fallocate64\` | 将调用转发给外部函数 posix\_fallocate64。 | 外部符号 | 调用约定未知 |
| [0x406c50](0x406c50.c) | \`&lt;EXTERNAL&gt;::sched\_yield\` | 将调用转发给外部函数 sched\_yield。 | 外部符号 | 调用约定未知 |
| [0x406c60](0x406c60.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x406c70](0x406c70.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 将调用转发给外部函数 setpgid。 | 外部符号 | 调用约定未知 |
| [0x406c80](0x406c80.c) | \`&lt;EXTERNAL&gt;::utmpxname\` | 将调用转发给外部函数 utmpxname。 | 外部符号 | 调用约定未知 |
| [0x406c90](0x406c90.c) | \`&lt;EXTERNAL&gt;::getline\` | 将调用转发给外部函数 getline。 | 外部符号 | 调用约定未知 |
| [0x406ca0](0x406ca0.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x406cb0](0x406cb0.c) | \`&lt;EXTERNAL&gt;::cfsetspeed\` | 将调用转发给外部函数 cfsetspeed。 | 外部符号 | 调用约定未知 |
| [0x406cc0](0x406cc0.c) | \`&lt;EXTERNAL&gt;::hstrerror\` | 将调用转发给外部函数 hstrerror。 | 外部符号 | 调用约定未知 |
| [0x406cd0](0x406cd0.c) | \`&lt;EXTERNAL&gt;::statvfs64\` | 将调用转发给外部函数 statvfs64。 | 外部符号 | 调用约定未知 |
| [0x406ce0](0x406ce0.c) | \`&lt;EXTERNAL&gt;::chdir\` | 将调用转发给外部函数 chdir。 | 外部符号 | 调用约定未知 |
| [0x406cf0](0x406cf0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x406d00](0x406d00.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x406d10](0x406d10.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 将调用转发给外部函数 sched\_get\_priority\_min。 | 外部符号 | 调用约定未知 |
| [0x406d20](0x406d20.c) | \`&lt;EXTERNAL&gt;::sync\` | 将调用转发给外部函数 sync。 | 外部符号 | 调用约定未知 |
| [0x406d30](0x406d30.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x406d40](0x406d40.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x406d50](0x406d50.c) | \`&lt;EXTERNAL&gt;::endutxent\` | 将调用转发给外部函数 endutxent。 | 外部符号 | 调用约定未知 |
| [0x406d60](0x406d60.c) | \`&lt;EXTERNAL&gt;::sched\_getscheduler\` | 将调用转发给外部函数 sched\_getscheduler。 | 外部符号 | 调用约定未知 |
| [0x406d70](0x406d70.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x406d80](0x406d80.c) | \`&lt;EXTERNAL&gt;::shmget\` | 将调用转发给外部函数 shmget。 | 外部符号 | 调用约定未知 |
| [0x406d90](0x406d90.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 将调用转发给外部函数 getpgrp。 | 外部符号 | 调用约定未知 |
| [0x406da0](0x406da0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x406db0](0x406db0.c) | \`&lt;EXTERNAL&gt;::symlink\` | 将调用转发给外部函数 symlink。 | 外部符号 | 调用约定未知 |
| [0x406dc0](0x406dc0.c) | \`&lt;EXTERNAL&gt;::getgrouplist\` | 将调用转发给外部函数 getgrouplist。 | 外部符号 | 调用约定未知 |
| [0x406dd0](0x406dd0.c) | \`&lt;EXTERNAL&gt;::ns\_get16\` | 将调用转发给外部函数 ns\_get16。 | 外部符号 | 调用约定未知 |
| [0x406de0](0x406de0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x406df0](0x406df0.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x406e00](0x406e00.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x406e10](0x406e10.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 将调用转发给外部函数 siglongjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x406e20](0x406e20.c) | \`&lt;EXTERNAL&gt;::sethostname\` | 将调用转发给外部函数 sethostname。 | 外部符号 | 调用约定未知 |
| [0x406e30](0x406e30.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 将调用转发给外部函数 hasmntopt。 | 外部符号 | — |
| [0x406e40](0x406e40.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x406e50](0x406e50.c) | \`&lt;EXTERNAL&gt;::strspn\` | 将调用转发给外部函数 strspn。 | 外部符号 | 调用约定未知 |
| [0x406e60](0x406e60.c) | \`&lt;EXTERNAL&gt;::killpg\` | 将调用转发给外部函数 killpg。 | 外部符号 | 调用约定未知 |
| [0x406e70](0x406e70.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x406e80](0x406e80.c) | \`&lt;EXTERNAL&gt;::feof\_unlocked\` | 将调用转发给外部函数 feof\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x406e90](0x406e90.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 将调用转发给外部函数 seteuid。 | 外部符号 | 调用约定未知 |
| [0x406ea0](0x406ea0.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 将调用转发给外部函数 strtoull。 | 外部符号 | 调用约定未知 |
| [0x406eb0](0x406eb0.c) | \`&lt;EXTERNAL&gt;::mallopt\` | 将调用转发给外部函数 mallopt。 | 外部符号 | — |
| [0x406ec0](0x406ec0.c) | \`&lt;EXTERNAL&gt;::getusershell\` | 将调用转发给外部函数 getusershell。 | 外部符号 | 调用约定未知 |
| [0x406ed0](0x406ed0.c) | \`&lt;EXTERNAL&gt;::execve\` | 将调用转发给外部函数 execve。 | 外部符号 | 调用约定未知 |
| [0x406ee0](0x406ee0.c) | \`&lt;EXTERNAL&gt;::setpgrp\` | 将调用转发给外部函数 setpgrp。 | 外部符号 | 调用约定未知 |
| [0x406ef0](0x406ef0.c) | \`&lt;EXTERNAL&gt;::memrchr\` | 将调用转发给外部函数 memrchr。 | 外部符号 | 调用约定未知 |
| [0x406f00](0x406f00.c) | \`&lt;EXTERNAL&gt;::tcsendbreak\` | 将调用转发给外部函数 tcsendbreak。 | 外部符号 | 调用约定未知 |
| [0x406f10](0x406f10.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x406f20](0x406f20.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x406f30](0x406f30.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 将调用转发给外部函数 fnmatch。 | 外部符号 | 调用约定未知 |
| [0x406f40](0x406f40.c) | \`&lt;EXTERNAL&gt;::dirname\` | 将调用转发给外部函数 dirname。 | 外部符号 | 调用约定未知 |
| [0x406f50](0x406f50.c) | \`&lt;EXTERNAL&gt;::times\` | 将调用转发给外部函数 times。 | 外部符号 | 调用约定未知 |
| [0x406f60](0x406f60.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x406f70](0x406f70.c) | \`&lt;EXTERNAL&gt;::sched\_getparam\` | 将调用转发给外部函数 sched\_getparam。 | 外部符号 | 调用约定未知 |
| [0x406f80](0x406f80.c) | \`&lt;EXTERNAL&gt;::wait\` | 将调用转发给外部函数 wait。 | 外部符号 | 调用约定未知 |
| [0x406f90](0x406f90.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 将调用转发给外部函数 setgroups。 | 外部符号 | 调用约定未知 |
| [0x406fa0](0x406fa0.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 将调用转发给外部函数 clearerr。 | 外部符号 | 调用约定未知 |
| [0x406fb0](0x406fb0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x406fc0](0x406fc0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x406fd0](0x406fd0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x406fe0](0x406fe0.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 将调用转发给外部函数 gnu\_dev\_minor。 | 外部符号 | 调用约定未知 |
| [0x406ff0](0x406ff0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x407000](0x407000.c) | \`&lt;EXTERNAL&gt;::chroot\` | 将调用转发给外部函数 chroot。 | 外部符号 | 调用约定未知 |
| [0x407010](0x407010.c) | \`&lt;EXTERNAL&gt;::swapon\` | 将调用转发给外部函数 swapon。 | 外部符号 | 调用约定未知 |
| [0x407020](0x407020.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x407030](0x407030.c) | \`&lt;EXTERNAL&gt;::vsprintf\` | 将调用转发给外部函数 vsprintf。 | 外部符号 | 调用约定未知 |
| [0x407040](0x407040.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x407050](0x407050.c) | \`&lt;EXTERNAL&gt;::mlock\` | 将调用转发给外部函数 mlock。 | 外部符号 | 调用约定未知 |
| [0x407060](0x407060.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x407070](0x407070.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x407080](0x407080.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x407090](0x407090.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 将调用转发给外部函数 tcsetattr。 | 外部符号 | 调用约定未知 |
| [0x4070a0](0x4070a0.c) | \`&lt;EXTERNAL&gt;::getresgid\` | 将调用转发给外部函数 getresgid。 | 外部符号 | 调用约定未知 |
| [0x4070b0](0x4070b0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x4070c0](0x4070c0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x4070d0](0x4070d0.c) | \`&lt;EXTERNAL&gt;::getpwent\` | 将调用转发给外部函数 getpwent。 | 外部符号 | 调用约定未知 |
| [0x4070e0](0x4070e0.c) | \`&lt;EXTERNAL&gt;::cfgetispeed\` | 将调用转发给外部函数 cfgetispeed。 | 外部符号 | 调用约定未知 |
| [0x4070f0](0x4070f0.c) | \`&lt;EXTERNAL&gt;::ptsname\_r\` | 将调用转发给外部函数 ptsname\_r。 | 外部符号 | 调用约定未知 |
| [0x407100](0x407100.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x407110](0x407110.c) | \`&lt;EXTERNAL&gt;::getmntent\_r\` | 将调用转发给外部函数 getmntent\_r。 | 外部符号 | — |
| [0x407120](0x407120.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x407130](0x407130.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 将调用转发给外部函数 vprintf。 | 外部符号 | 调用约定未知 |
| [0x407140](0x407140.c) | \`&lt;EXTERNAL&gt;::cfmakeraw\` | 将调用转发给外部函数 cfmakeraw。 | 外部符号 | 调用约定未知 |
| [0x407150](0x407150.c) | \`&lt;EXTERNAL&gt;::utimes\` | 将调用转发给外部函数 utimes。 | 外部符号 | 调用约定未知 |
| [0x407160](0x407160.c) | \`&lt;EXTERNAL&gt;::srand\` | 将调用转发给外部函数 srand。 | 外部符号 | 调用约定未知 |
| [0x407170](0x407170.c) | \`&lt;EXTERNAL&gt;::\_\_res\_mkquery\` | 将调用转发给外部函数 \_\_res\_mkquery。 | 外部符号 | — |
| [0x407180](0x407180.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 将调用转发给外部函数 inet\_aton。 | 外部符号 | 调用约定未知 |
| [0x407190](0x407190.c) | \`&lt;EXTERNAL&gt;::setsid\` | 将调用转发给外部函数 setsid。 | 外部符号 | 调用约定未知 |
| [0x4071a0](0x4071a0.c) | \`&lt;EXTERNAL&gt;::if\_nametoindex\` | 将调用转发给外部函数 if\_nametoindex。 | 外部符号 | 调用约定未知 |
| [0x4071b0](0x4071b0.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 将调用转发给外部函数 strchrnul。 | 外部符号 | 调用约定未知 |
| [0x4071c0](0x4071c0.c) | \`&lt;EXTERNAL&gt;::munlock\` | 将调用转发给外部函数 munlock。 | 外部符号 | 调用约定未知 |
| [0x4071d0](0x4071d0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x4071e0](0x4071e0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x4071f0](0x4071f0.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 将调用转发给外部函数 settimeofday。 | 外部符号 | 调用约定未知 |
| [0x407200](0x407200.c) | \`&lt;EXTERNAL&gt;::link\` | 将调用转发给外部函数 link。 | 外部符号 | 调用约定未知 |
| [0x407210](0x407210.c) | \`&lt;EXTERNAL&gt;::realpath\` | 将调用转发给外部函数 realpath。 | 外部符号 | 调用约定未知 |
| [0x407220](0x407220.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x407230](0x407230.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x407240](0x407240.c) | \`&lt;EXTERNAL&gt;::cfsetispeed\` | 将调用转发给外部函数 cfsetispeed。 | 外部符号 | 调用约定未知 |
| [0x407250](0x407250.c) | \`&lt;EXTERNAL&gt;::fputs\_unlocked\` | 将调用转发给外部函数 fputs\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x407260](0x407260.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 将调用转发给外部函数 inet\_addr。 | 外部符号 | 调用约定未知 |
| [0x407270](0x407270.c) | \`&lt;EXTERNAL&gt;::stime\` | 将调用转发给外部函数 stime。 | 外部符号 | 调用约定未知 |
| [0x407280](0x407280.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 将调用转发给外部函数 longjmp。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x407290](0x407290.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 将调用转发给外部函数 sigdelset。 | 外部符号 | 调用约定未知 |
| [0x4072a0](0x4072a0.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 将调用转发给外部函数 getmntent。 | 外部符号 | — |
| [0x4072b0](0x4072b0.c) | \`&lt;EXTERNAL&gt;::regfree\` | 将调用转发给外部函数 regfree。 | 外部符号 | 调用约定未知 |
| [0x4072c0](0x4072c0.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x4072d0](0x4072d0.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 将调用转发给外部函数 regcomp。 | 外部符号 | 调用约定未知 |
| [0x4072e0](0x4072e0.c) | \`&lt;EXTERNAL&gt;::capget\` | 将调用转发给外部函数 capget。 | 外部符号 | — |
| [0x4072f0](0x4072f0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x407300](0x407300.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 将调用转发给外部函数 strsignal。 | 外部符号 | 调用约定未知 |
| [0x407310](0x407310.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x407320](0x407320.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x407330](0x407330.c) | \`&lt;EXTERNAL&gt;::clearenv\` | 将调用转发给外部函数 clearenv。 | 外部符号 | 调用约定未知 |
| [0x407340](0x407340.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x407350](0x407350.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 将调用转发给外部函数 strcspn。 | 外部符号 | 调用约定未知 |
| [0x407360](0x407360.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x407370](0x407370.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x407380](0x407380.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x407390](0x407390.c) | \`&lt;EXTERNAL&gt;::grantpt\` | 将调用转发给外部函数 grantpt。 | 外部符号 | 调用约定未知 |
| [0x4073a0](0x4073a0.c) | \`&lt;EXTERNAL&gt;::execlp\` | 将调用转发给外部函数 execlp。 | 外部符号 | 调用约定未知 |
| [0x4073b0](0x4073b0.c) | \`&lt;EXTERNAL&gt;::regerror\` | 将调用转发给外部函数 regerror。 | 外部符号 | 调用约定未知 |
| [0x4073c0](0x4073c0.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x4073d0](0x4073d0.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x4073e0](0x4073e0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x4073f0](0x4073f0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x407400](0x407400.c) | \`&lt;EXTERNAL&gt;::setpriority\` | 将调用转发给外部函数 setpriority。 | 外部符号 | 调用约定未知 |
| [0x407410](0x407410.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 将调用转发给外部函数 getgrgid。 | 外部符号 | 调用约定未知 |
| [0x407420](0x407420.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x407430](0x407430.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x407440](0x407440.c) | \`&lt;EXTERNAL&gt;::getutxent\` | 将调用转发给外部函数 getutxent。 | 外部符号 | 调用约定未知 |
| [0x407450](0x407450.c) | \`&lt;EXTERNAL&gt;::getlogin\_r\` | 将调用转发给外部函数 getlogin\_r。 | 外部符号 | 调用约定未知 |
| [0x407460](0x407460.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x407470](0x407470.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x407480](0x407480.c) | \`&lt;EXTERNAL&gt;::ns\_name\_uncompress\` | 将调用转发给外部函数 ns\_name\_uncompress。 | 外部符号 | 调用约定未知 |
| [0x407490](0x407490.c) | \`&lt;EXTERNAL&gt;::getservbyname\` | 将调用转发给外部函数 getservbyname。 | 外部符号 | 调用约定未知 |
| [0x4074a0](0x4074a0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x4074b0](0x4074b0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x4074c0](0x4074c0.c) | \`&lt;EXTERNAL&gt;::ether\_aton\_r\` | 将调用转发给外部函数 ether\_aton\_r。 | 外部符号 | 调用约定未知 |
| [0x4074d0](0x4074d0.c) | \`&lt;EXTERNAL&gt;::fchown\` | 将调用转发给外部函数 fchown。 | 外部符号 | 调用约定未知 |
| [0x4074e0](0x4074e0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x4074f0](0x4074f0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x407500](0x407500.c) | \`&lt;EXTERNAL&gt;::strcasestr\` | 将调用转发给外部函数 strcasestr。 | 外部符号 | 调用约定未知 |
| [0x407510](0x407510.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x407520](0x407520.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 将调用转发给外部函数 gethostbyname。 | 外部符号 | 调用约定未知 |
| [0x407530](0x407530.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x407540](0x407540.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x407588](0x407588.c) | \`FUN\_00407588\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4075b8](0x4075b8.c) | \`FUN\_004075b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4075f0](0x4075f0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00407588。 | 未确认 | — |
| [0x407620](0x407620.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x407628](0x407628.c) | \`FUN\_00407628\` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 未确认 | — |
| [0x4076b0](0x4076b0.c) | \`FUN\_004076b0\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x4076c0](0x4076c0.c) | \`FUN\_004076c0\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x4076d0](0x4076d0.c) | \`FUN\_004076d0\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x4076e0](0x4076e0.c) | \`FUN\_004076e0\` | 功能未能确认；可见对 \_\_xmknod 的调用。 | 未确认 | — |
| [0x407708](0x407708.c) | \`FUN\_00407708\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x40771c](0x40771c.c) | \`FUN\_0040771c\` | 功能未能确认。 | 未确认 | — |
| [0x40773c](0x40773c.c) | \`FUN\_0040773c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4077fc](0x4077fc.c) | \`FUN\_004077fc\` | 功能未能确认；函数体调用了 FUN\_0040773c、FUN\_0040879c。 | 未确认 | 子程序不返回 |
| [0x40789c](0x40789c.c) | \`FUN\_0040789c\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x4078c0](0x4078c0.c) | \`FUN\_004078c0\` | 功能未能确认；可见对 strcmp、getgid 的调用。 | 未确认 | 子程序不返回 |
| [0x4079b8](0x4079b8.c) | \`FUN\_004079b8\` | 功能未能确认；可见对 dup2、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x407cf0](0x407cf0.c) | \`FUN\_00407cf0\` | 功能未能确认；可见对 mallopt、getuid 的调用。 | 未确认 | 子程序不返回 |
| [0x407d64](0x407d64.c) | \`FUN\_00407d64\` | 功能未能确认；可见返回表达式 param\_1 + lVar2。 | 未确认 | — |
| [0x407d98](0x407d98.c) | \`FUN\_00407d98\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x407df0](0x407df0.c) | \`FUN\_00407df0\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x407e88](0x407e88.c) | \`FUN\_00407e88\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x407ec4](0x407ec4.c) | \`FUN\_00407ec4\` | 功能未能确认；函数体调用了 FUN\_00407fcc、FUN\_00408f08。 | 未确认 | — |
| [0x407f38](0x407f38.c) | \`FUN\_00407f38\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x407f5c](0x407f5c.c) | \`FUN\_00407f5c\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x407f90](0x407f90.c) | \`FUN\_00407f90\` | 功能未能确认；函数体调用了 FUN\_00407fcc、FUN\_00407f5c。 | 未确认 | — |
| [0x407fcc](0x407fcc.c) | \`FUN\_00407fcc\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x40801c](0x40801c.c) | \`FUN\_0040801c\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x4080b8](0x4080b8.c) | \`FUN\_004080b8\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x408150](0x408150.c) | \`FUN\_00408150\` | 将调用转交给 FUN\_0040801c。 | 已注释 | — |
| [0x408160](0x408160.c) | \`FUN\_00408160\` | 功能未能确认；函数体调用了 FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x408174](0x408174.c) | \`FUN\_00408174\` | 功能未能确认；可见对 strlen、vasprintf 的调用。 | 未确认 | — |
| [0x4083a8](0x4083a8.c) | \`FUN\_004083a8\` | 功能未能确认；函数体调用了 FUN\_00408174、FUN\_004084a0。 | 未确认 | 子程序不返回 |
| [0x408420](0x408420.c) | \`FUN\_00408420\` | 功能未能确认；函数体调用了 FUN\_00408174。 | 未确认 | — |
| [0x4084a0](0x4084a0.c) | \`FUN\_004084a0\` | 功能未能确认；检查函数指针 DAT\_004be040 是否为空。 | 未确认 | 子程序不返回 |
| [0x4084c0](0x4084c0.c) | \`FUN\_004084c0\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x4084fc](0x4084fc.c) | \`FUN\_004084fc\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x408538](0x408538.c) | \`FUN\_00408538\` | 调用 fcntl 并返回其结果。 | 已注释 | — |
| [0x408544](0x408544.c) | \`FUN\_00408544\` | 将调用转交给 strncpy。 | 已注释 | — |
| [0x40854c](0x40854c.c) | \`FUN\_0040854c\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x4085b0](0x4085b0.c) | \`FUN\_004085b0\` | 功能未能确认；函数体调用了 FUN\_0040854c。 | 未确认 | — |
| [0x4085d8](0x4085d8.c) | \`FUN\_004085d8\` | 功能未能确认；函数体调用了 FUN\_0040854c。 | 未确认 | — |
| [0x408600](0x408600.c) | \`FUN\_00408600\` | 功能未能确认；函数体调用了 FUN\_004085b0。 | 未确认 | — |
| [0x408628](0x408628.c) | \`FUN\_00408628\` | 功能未能确认。 | 未确认 | — |
| [0x408674](0x408674.c) | \`FUN\_00408674\` | 功能未能确认；可见将 0x16 写入 \*DAT\_004be030 的操作。 | 未确认 | — |
| [0x40875c](0x40875c.c) | \`FUN\_0040875c\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x40877c](0x40877c.c) | \`FUN\_0040877c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x40879c](0x40879c.c) | \`FUN\_0040879c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x4087bc](0x4087bc.c) | \`FUN\_004087bc\` | 功能未能确认；可见对 isatty、open64 的调用。 | 未确认 | — |
| [0x4088f8](0x4088f8.c) | \`FUN\_004088f8\` | 功能未能确认；函数体调用了 FUN\_004087bc。 | 未确认 | — |
| [0x408914](0x408914.c) | \`FUN\_00408914\` | 调用 tcsetattr 并返回其结果。 | 已注释 | — |
| [0x408924](0x408924.c) | \`FUN\_00408924\` | 功能未能确认；可见对 tcgetattr、memcpy 的调用。 | 未确认 | — |
| [0x4089e0](0x4089e0.c) | \`FUN\_004089e0\` | 功能未能确认；可见对 tcsetattr 的调用。 | 未确认 | — |
| [0x408a10](0x408a10.c) | \`FUN\_00408a10\` | 功能未能确认；可见对 waitpid 的调用。 | 未确认 | — |
| [0x408a64](0x408a64.c) | \`FUN\_00408a64\` | 将调用转交给 FUN\_00408a10。 | 已注释 | — |
| [0x408a74](0x408a74.c) | \`FUN\_00408a74\` | 功能未能确认；检查 local\_4 与掩码 0x7f 按位与的结果是否为零。 | 未确认 | — |
| [0x408ad4](0x408ad4.c) | \`FUN\_00408ad4\` | 功能未能确认；函数体调用了 FUN\_00408a10、FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x408b00](0x408b00.c) | \`FUN\_00408b00\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x408b10](0x408b10.c) | \`FUN\_00408b10\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x408b4c](0x408b4c.c) | \`FUN\_00408b4c\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x408b70](0x408b70.c) | \`FUN\_00408b70\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x408b94](0x408b94.c) | \`FUN\_00408b94\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x408bb4](0x408bb4.c) | \`FUN\_00408bb4\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x408bd8](0x408bd8.c) | \`FUN\_00408bd8\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x408c28](0x408c28.c) | \`FUN\_00408c28\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x408c54](0x408c54.c) | \`FUN\_00408c54\` | 功能未能确认；可见对 fopen64 的调用。 | 未确认 | 子程序不返回 |
| [0x408c7c](0x408c7c.c) | \`FUN\_00408c7c\` | 功能未能确认；可见对 open64 的调用。 | 未确认 | 子程序不返回 |
| [0x408ca4](0x408ca4.c) | \`FUN\_00408ca4\` | 将调用转交给 FUN\_00408c7c。 | 已注释 | — |
| [0x408cac](0x408cac.c) | \`FUN\_00408cac\` | 功能未能确认；可见对 open64 的调用。 | 未确认 | — |
| [0x408ce4](0x408ce4.c) | \`FUN\_00408ce4\` | 将调用转交给 FUN\_00408cac。 | 已注释 | — |
| [0x408cec](0x408cec.c) | \`FUN\_00408cec\` | 将调用转交给 FUN\_00408ca4。 | 已注释 | — |
| [0x408cf4](0x408cf4.c) | \`FUN\_00408cf4\` | 功能未能确认；可见对 unlink 的调用。 | 未确认 | 子程序不返回 |
| [0x408d1c](0x408d1c.c) | \`FUN\_00408d1c\` | 功能未能确认；可见对 rename 的调用。 | 未确认 | 子程序不返回 |
| [0x408d54](0x408d54.c) | \`FUN\_00408d54\` | 功能未能确认；可见对 pipe 的调用。 | 未确认 | 子程序不返回 |
| [0x408d74](0x408d74.c) | \`FUN\_00408d74\` | 功能未能确认；可见对 dup2 的调用。 | 未确认 | 子程序不返回 |
| [0x408d9c](0x408d9c.c) | \`FUN\_00408d9c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x408dc0](0x408dc0.c) | \`FUN\_00408dc0\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 子程序不返回 |
| [0x408e00](0x408e00.c) | \`FUN\_00408e00\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x408e30](0x408e30.c) | \`FUN\_00408e30\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 子程序不返回 |
| [0x408e50](0x408e50.c) | \`FUN\_00408e50\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | 子程序不返回 |
| [0x408e98](0x408e98.c) | \`FUN\_00408e98\` | 功能未能确认；可见对 mkstemp64 的调用。 | 未确认 | 子程序不返回 |
| [0x408ec0](0x408ec0.c) | \`FUN\_00408ec0\` | 功能未能确认；可见对 ferror\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x408ee8](0x408ee8.c) | \`FUN\_00408ee8\` | 将调用转交给 FUN\_00408ec0。 | 已注释 | — |
| [0x408efc](0x408efc.c) | \`FUN\_00408efc\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x408f04](0x408f04.c) | \`&lt;EXTERNAL&gt;::putchar\_unlocked\` | 将调用转发给外部函数 putchar\_unlocked。 | 外部符号 | 调用约定未知 |
| [0x408f08](0x408f08.c) | \`FUN\_00408f08\` | 功能未能确认；可见对 vasprintf 的调用。 | 未确认 | — |
| [0x408f98](0x408f98.c) | \`FUN\_00408f98\` | 功能未能确认；可见对 setenv 的调用。 | 未确认 | — |
| [0x408fb4](0x408fb4.c) | \`FUN\_00408fb4\` | 功能未能确认；可见对 strchr、memcpy 的调用。 | 未确认 | — |
| [0x409028](0x409028.c) | \`FUN\_00409028\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x409040](0x409040.c) | \`FUN\_00409040\` | 功能未能确认；可见对 setgid 的调用。 | 未确认 | 子程序不返回 |
| [0x409060](0x409060.c) | \`FUN\_00409060\` | 功能未能确认；可见对 setuid 的调用。 | 未确认 | 子程序不返回 |
| [0x409080](0x409080.c) | \`FUN\_00409080\` | 功能未能确认；可见对 setegid 的调用。 | 未确认 | 子程序不返回 |
| [0x4090a0](0x4090a0.c) | \`FUN\_004090a0\` | 功能未能确认；可见对 seteuid 的调用。 | 未确认 | 子程序不返回 |
| [0x4090c0](0x4090c0.c) | \`FUN\_004090c0\` | 功能未能确认；可见对 geteuid、getegid 的调用。 | 未确认 | — |
| [0x409138](0x409138.c) | \`FUN\_00409138\` | 功能未能确认；可见对 chdir 的调用。 | 未确认 | 子程序不返回 |
| [0x409160](0x409160.c) | \`FUN\_00409160\` | 功能未能确认；可见对 fchdir 的调用。 | 未确认 | 子程序不返回 |
| [0x409180](0x409180.c) | \`FUN\_00409180\` | 功能未能确认；可见对 chroot 的调用。 | 未确认 | 子程序不返回 |
| [0x4091b0](0x4091b0.c) | \`FUN\_004091b0\` | 功能未能确认；可见对 opendir 的调用。 | 未确认 | — |
| [0x4091e8](0x4091e8.c) | \`FUN\_004091e8\` | 功能未能确认；可见对 opendir 的调用。 | 未确认 | 子程序不返回 |
| [0x409210](0x409210.c) | \`FUN\_00409210\` | 功能未能确认；可见对 socket 的调用。 | 未确认 | 子程序不返回 |
| [0x409230](0x409230.c) | \`FUN\_00409230\` | 功能未能确认；可见对 bind 的调用。 | 未确认 | 子程序不返回 |
| [0x409250](0x409250.c) | \`FUN\_00409250\` | 功能未能确认；可见对 listen 的调用。 | 未确认 | 子程序不返回 |
| [0x409270](0x409270.c) | \`FUN\_00409270\` | 功能未能确认；可见对 sendto 的调用。 | 未确认 | 子程序不返回 |
| [0x40929c](0x40929c.c) | \`FUN\_0040929c\` | 功能未能确认；函数体调用了 FUN\_004076b0、FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x4092c4](0x4092c4.c) | \`FUN\_004092c4\` | 功能未能确认；函数体调用了 FUN\_004076c0、FUN\_00408160。 | 未确认 | — |
| [0x4092e4](0x4092e4.c) | \`FUN\_004092e4\` | 功能未能确认；可见对 ioctl、strerror 的调用。 | 未确认 | 子程序不返回 |
| [0x40937c](0x40937c.c) | \`FUN\_0040937c\` | 功能未能确认；可见对 ioctl、strerror 的调用。 | 未确认 | — |
| [0x409420](0x409420.c) | \`FUN\_00409420\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x409454](0x409454.c) | \`FUN\_00409454\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x409478](0x409478.c) | \`FUN\_00409478\` | 功能未能确认；可见对 ttyname\_r 的调用。 | 未确认 | — |
| [0x4094a4](0x4094a4.c) | \`FUN\_004094a4\` | 功能未能确认；可见对 open64、read 的调用。 | 未确认 | — |
| [0x40954c](0x40954c.c) | \`FUN\_0040954c\` | 功能未能确认；可见对 fork 的调用。 | 未确认 | 子程序不返回 |
| [0x40956c](0x40956c.c) | \`FUN\_0040956c\` | 功能未能确认；可见对 readlink 的调用。 | 未确认 | — |
| [0x4095e4](0x4095e4.c) | \`FUN\_004095e4\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x4096ac](0x4096ac.c) | \`FUN\_004096ac\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x40970c](0x40970c.c) | \`FUN\_0040970c\` | 将调用转交给 realpath。 | 已注释 | — |
| [0x409714](0x409714.c) | \`FUN\_00409714\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | — |
| [0x4097c4](0x4097c4.c) | \`FUN\_004097c4\` | 功能未能确认；可见对 sendfile64 的调用。 | 未确认 | — |
| [0x409900](0x409900.c) | \`FUN\_00409900\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x409910](0x409910.c) | \`FUN\_00409910\` | 功能未能确认；函数体调用了 FUN\_00409900、FUN\_004084a0。 | 未确认 | 子程序不返回 |
| [0x40994c](0x40994c.c) | \`FUN\_0040994c\` | 将调用转交给 FUN\_004097c4。 | 已注释 | — |
| [0x409954](0x409954.c) | \`FUN\_00409954\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x4099b4](0x4099b4.c) | \`FUN\_004099b4\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x409a04](0x409a04.c) | \`FUN\_00409a04\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x409a6c](0x409a6c.c) | \`FUN\_00409a6c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x409a98](0x409a98.c) | \`FUN\_00409a98\` | 功能未能确认；可见对 open64 的调用。 | 未确认 | — |
| [0x409ad8](0x409ad8.c) | \`FUN\_00409ad8\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x409b30](0x409b30.c) | \`FUN\_00409b30\` | 将 param\_1 写入 DAT\_004be478。 | 已注释 | — |
| [0x409b3c](0x409b3c.c) | \`FUN\_00409b3c\` | 调用 sigaction 并返回其结果。 | 已注释 | — |
| [0x409b44](0x409b44.c) | \`FUN\_00409b44\` | 功能未能确认；可见对 sigfillset、sigprocmask 的调用。 | 未确认 | — |
| [0x409b6c](0x409b6c.c) | \`FUN\_00409b6c\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x409bc0](0x409bc0.c) | \`FUN\_00409bc0\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x409c20](0x409c20.c) | \`FUN\_00409c20\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x409c54](0x409c54.c) | \`FUN\_00409c54\` | 功能未能确认；可见对 signal、raise 的调用。 | 未确认 | 子程序不返回 |
| [0x409c7c](0x409c7c.c) | \`FUN\_00409c7c\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x409cc0](0x409cc0.c) | \`FUN\_00409cc0\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x409cfc](0x409cfc.c) | \`FUN\_00409cfc\` | 功能未能确认；可见对 syscall 的调用。 | 未确认 | 子程序不返回 |
| [0x409d28](0x409d28.c) | \`FUN\_00409d28\` | 功能未能确认；可见对 strrchr、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x40a18c](0x40a18c.c) | \`FUN\_0040a18c\` | 功能未能确认；可见对 mktime 的调用。 | 未确认 | 子程序不返回 |
| [0x40a1bc](0x40a1bc.c) | \`FUN\_0040a1bc\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | — |
| [0x40a210](0x40a210.c) | \`FUN\_0040a210\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | — |
| [0x40a264](0x40a264.c) | \`FUN\_0040a264\` | 功能未能确认；函数体调用了 FUN\_00409cfc。 | 未确认 | — |
| [0x40a290](0x40a290.c) | \`FUN\_0040a290\` | 功能未能确认；函数体调用了 FUN\_00409cfc。 | 未确认 | — |
| [0x40a2bc](0x40a2bc.c) | \`FUN\_0040a2bc\` | 功能未能确认；函数体调用了 FUN\_00409cfc。 | 未确认 | — |
| [0x40a2d4](0x40a2d4.c) | \`FUN\_0040a2d4\` | 功能未能确认；可见将 0x22 写入 \*DAT\_004be030 的操作。 | 未确认 | — |
| [0x40a32c](0x40a32c.c) | \`FUN\_0040a32c\` | 功能未能确认；可见对 strtoull 的调用。 | 未确认 | — |
| [0x40a3a0](0x40a3a0.c) | \`FUN\_0040a3a0\` | 功能未能确认；可见对 strtoll 的调用。 | 未确认 | — |
| [0x40a420](0x40a420.c) | \`FUN\_0040a420\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x40a4a8](0x40a4a8.c) | \`FUN\_0040a4a8\` | 功能未能确认；可见对 strtol 的调用。 | 未确认 | — |
| [0x40a6b8](0x40a6b8.c) | \`FUN\_0040a6b8\` | 功能未能确认；函数体调用了 FUN\_004085d8、FUN\_00485f50。 | 未确认 | — |
| [0x40aabc](0x40aabc.c) | \`FUN\_0040aabc\` | 功能未能确认；可见对 isatty 的调用。 | 未确认 | — |
| [0x40abb8](0x40abb8.c) | \`FUN\_0040abb8\` | 功能未能确认；可见对 geteuid、getgrnam 的调用。 | 未确认 | 子程序不返回 |
| [0x40ad3c](0x40ad3c.c) | \`FUN\_0040ad3c\` | 功能未能确认；函数体调用了 FUN\_0040a420、FUN\_00484fb4。 | 未确认 | — |
| [0x40ad60](0x40ad60.c) | \`FUN\_0040ad60\` | 功能未能确认；函数体调用了 FUN\_00408914、FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x40ad8c](0x40ad8c.c) | \`FUN\_0040ad8c\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x78 处的操作。 | 未确认 | — |
| [0x40ae08](0x40ae08.c) | \`FUN\_0040ae08\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40ae18](0x40ae18.c) | \`FUN\_0040ae18\` | 功能未能确认；可见对 strsep、setsid 的调用。 | 未确认 | 子程序不返回 |
| [0x40b538](0x40b538.c) | \`FUN\_0040b538\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40b574](0x40b574.c) | \`FUN\_0040b574\` | 功能未能确认；可见对 tcgetattr、isatty 的调用。 | 未确认 | 子程序不返回 |
| [0x40bd74](0x40bd74.c) | \`FUN\_0040bd74\` | 功能未能确认；可见对 getuid、getlogin\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x40bfa8](0x40bfa8.c) | \`FUN\_0040bfa8\` | 功能未能确认；可见对 openlog、close 的调用。 | 未确认 | 子程序不返回 |
| [0x40c114](0x40c114.c) | \`FUN\_0040c114\` | 功能未能确认；可见对 getuid、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x40c2ac](0x40c2ac.c) | \`FUN\_0040c2ac\` | 功能未能确认；可见将 6 写入 DAT\_004bdd44 的操作。 | 未确认 | — |
| [0x40c304](0x40c304.c) | \`FUN\_0040c304\` | 功能未能确认；函数体调用了 FUN\_0040c2ac。 | 未确认 | — |
| [0x40c388](0x40c388.c) | \`FUN\_0040c388\` | 功能未能确认；函数体调用了 FUN\_0040c2ac。 | 未确认 | — |
| [0x40c40c](0x40c40c.c) | \`FUN\_0040c40c\` | 功能未能确认；函数体调用了 FUN\_00408ce4、FUN\_00408d9c。 | 未确认 | — |
| [0x40c444](0x40c444.c) | \`FUN\_0040c444\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x40c504](0x40c504.c) | \`FUN\_0040c504\` | 功能未能确认；可见对 strtol、strncasecmp 的调用。 | 未确认 | — |
| [0x40c728](0x40c728.c) | \`FUN\_0040c728\` | 功能未能确认；可见对 putenv 的调用。 | 未确认 | — |
| [0x40c76c](0x40c76c.c) | \`FUN\_0040c76c\` | 功能未能确认；可见对 getpwnam、vfork 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x40c8d4](0x40c8d4.c) | \`FUN\_0040c8d4\` | 功能未能确认；可见将 0 写入 plVar2 偏移 3 处的操作。 | 未确认 | — |
| [0x40c984](0x40c984.c) | \`FUN\_0040c984\` | 功能未能确认；函数体调用了 FUN\_0040c2ac。 | 未确认 | — |
| [0x40ca0c](0x40ca0c.c) | \`FUN\_0040ca0c\` | 功能未能确认；可见对 getpwnam、strcmp 的调用。 | 未确认 | — |
| [0x40cdb8](0x40cdb8.c) | \`FUN\_0040cdb8\` | 功能未能确认；可见对 unlink、opendir 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x40ce60](0x40ce60.c) | \`FUN\_0040ce60\` | 功能未能确认；可见对 openlog、open64 的调用。 | 未确认 | 全局起始猜测 |
| [0x40d234](0x40d234.c) | \`FUN\_0040d234\` | 功能未能确认；可见对 vfork、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x40d2d0](0x40d2d0.c) | \`FUN\_0040d2d0\` | 功能未能确认；可见对 getuid、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x40d550](0x40d550.c) | \`FUN\_0040d550\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x40d584](0x40d584.c) | \`FUN\_0040d584\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x40d5bc](0x40d5bc.c) | \`FUN\_0040d5bc\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d5e0](0x40d5e0.c) | \`FUN\_0040d5e0\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d604](0x40d604.c) | \`FUN\_0040d604\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d628](0x40d628.c) | \`FUN\_0040d628\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d64c](0x40d64c.c) | \`FUN\_0040d64c\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d67c](0x40d67c.c) | \`FUN\_0040d67c\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d698](0x40d698.c) | \`FUN\_0040d698\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d6c8](0x40d6c8.c) | \`FUN\_0040d6c8\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d6f8](0x40d6f8.c) | \`FUN\_0040d6f8\` | 功能未能确认；函数体调用了 FUN\_0040d550、FUN\_0040d584。 | 未确认 | — |
| [0x40d72c](0x40d72c.c) | \`FUN\_0040d72c\` | 功能未能确认；可见对 strtod 的调用。 | 未确认 | 子程序不返回 |
| [0x40d7d0](0x40d7d0.c) | \`FUN\_0040d7d0\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x40d828](0x40d828.c) | \`FUN\_0040d828\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x40d900](0x40d900.c) | \`FUN\_0040d900\` | 功能未能确认；函数体调用了 FUN\_0040d828。 | 未确认 | — |
| [0x40d96c](0x40d96c.c) | \`FUN\_0040d96c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x40d9d8](0x40d9d8.c) | \`FUN\_0040d9d8\` | 功能未能确认；可见对 strchrnul、getpagesize 的调用。 | 未确认 | 子程序不返回 |
| [0x40dbec](0x40dbec.c) | \`FUN\_0040dbec\` | 功能未能确认；函数体调用了 FUN\_004863b8。 | 未确认 | — |
| [0x40dc24](0x40dc24.c) | \`FUN\_0040dc24\` | 将调用转交给 FUN\_0040dbec。 | 已注释 | — |
| [0x40dc30](0x40dc30.c) | \`FUN\_0040dc30\` | 将调用转交给 FUN\_0040dbec。 | 已注释 | — |
| [0x40dc3c](0x40dc3c.c) | \`FUN\_0040dc3c\` | 功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x40dcd0](0x40dcd0.c) | \`FUN\_0040dcd0\` | 功能未能确认；函数体调用了 FUN\_00484290。 | 未确认 | — |
| [0x40dd0c](0x40dd0c.c) | \`FUN\_0040dd0c\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x40dd9c](0x40dd9c.c) | \`FUN\_0040dd9c\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x40de4c](0x40de4c.c) | \`FUN\_0040de4c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x40de88](0x40de88.c) | \`FUN\_0040de88\` | 功能未能确认；可见对 putchar\_unlocked、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x40efb4](0x40efb4.c) | \`FUN\_0040efb4\` | 功能未能确认；函数体调用了 FUN\_00484290、FUN\_0040de88。 | 未确认 | 子程序不返回 |
| [0x40f040](0x40f040.c) | \`FUN\_0040f040\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x40f4d4](0x40f4d4.c) | \`FUN\_0040f4d4\` | 将调用转交给 FUN\_00408e50。 | 已注释 | — |
| [0x40f4e4](0x40f4e4.c) | \`FUN\_0040f4e4\` | 功能未能确认；可见对 fsync、sleep 的调用。 | 未确认 | — |
| [0x40f550](0x40f550.c) | \`FUN\_0040f550\` | 功能未能确认；可见对 mlock、sync 的调用。 | 未确认 | 子程序不返回 |
| [0x40f6f4](0x40f6f4.c) | \`FUN\_0040f6f4\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x40f748](0x40f748.c) | \`FUN\_0040f748\` | 功能未能确认；可见对 printf、puts 的调用。 | 未确认 | — |
| [0x40f784](0x40f784.c) | \`FUN\_0040f784\` | 功能未能确认；可见对 SUB41、ioctl 的调用。 | 未确认 | 全局起始猜测 |
| [0x4103e0](0x4103e0.c) | \`FUN\_004103e0\` | 功能未能确认；可见对 getopt、isatty 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4107b0](0x4107b0.c) | \`FUN\_004107b0\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x410890](0x410890.c) | \`FUN\_00410890\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x4108ec](0x4108ec.c) | \`FUN\_004108ec\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x4109e0](0x4109e0.c) | \`FUN\_004109e0\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x410a24](0x410a24.c) | \`FUN\_00410a24\` | 功能未能确认；函数体调用了 FUN\_004109e0、FUN\_00409c54。 | 未确认 | 子程序不返回 |
| [0x410a38](0x410a38.c) | \`FUN\_00410a38\` | 功能未能确认；可见对 munmap、mmap64 的调用。 | 未确认 | 子程序不返回 |
| [0x410ad0](0x410ad0.c) | \`FUN\_00410ad0\` | 功能未能确认；函数体调用了 FUN\_00410a38。 | 未确认 | — |
| [0x410b34](0x410b34.c) | \`FUN\_00410b34\` | 功能未能确认；函数体调用了 FUN\_00410a38。 | 未确认 | — |
| [0x410b88](0x410b88.c) | \`FUN\_00410b88\` | 功能未能确认；可见对 getpagesize、setvbuf 的调用。 | 未确认 | — |
| [0x411068](0x411068.c) | \`FUN\_00411068\` | 将调用转交给 FUN\_004864ec。 | 已注释 | — |
| [0x411078](0x411078.c) | \`FUN\_00411078\` | 功能未能确认；可见对 sprintf、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x4110dc](0x4110dc.c) | \`FUN\_004110dc\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | 子程序不返回 |
| [0x41111c](0x41111c.c) | \`FUN\_0041111c\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | 子程序不返回 |
| [0x41120c](0x41120c.c) | \`FUN\_0041120c\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x411230](0x411230.c) | \`FUN\_00411230\` | 功能未能确认；可见对 fputs 的调用。 | 未确认 | 子程序不返回 |
| [0x411264](0x411264.c) | \`FUN\_00411264\` | 功能未能确认；函数体调用了 FUN\_00408420、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x4112e8](0x4112e8.c) | \`FUN\_004112e8\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x411310](0x411310.c) | \`FUN\_00411310\` | 功能未能确认；函数体调用了 FUN\_004112e8。 | 未确认 | — |
| [0x411338](0x411338.c) | \`FUN\_00411338\` | 功能未能确认；函数体调用了 FUN\_004112e8。 | 未确认 | — |
| [0x411360](0x411360.c) | \`FUN\_00411360\` | 功能未能确认；函数体调用了 FUN\_004112e8。 | 未确认 | — |
| [0x411388](0x411388.c) | \`FUN\_00411388\` | 功能未能确认；可见对 readdir64、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x4115c0](0x4115c0.c) | \`FUN\_004115c0\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 子程序不返回 |
| [0x4117c0](0x4117c0.c) | \`FUN\_004117c0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x412434](0x412434.c) | \`FUN\_00412434\` | 功能未能确认；可见对 ioctl、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x412778](0x412778.c) | \`FUN\_00412778\` | 功能未能确认。 | 未确认 | — |
| [0x4127dc](0x4127dc.c) | \`FUN\_004127dc\` | 功能未能确认。 | 未确认 | — |
| [0x412814](0x412814.c) | \`FUN\_00412814\` | 功能未能确认；检查条件 param\_1 == 0x5b。 | 未确认 | — |
| [0x412874](0x412874.c) | \`FUN\_00412874\` | 功能未能确认；可见对 tcsetattr 的调用。 | 未确认 | — |
| [0x412898](0x412898.c) | \`FUN\_00412898\` | 向标准输出写入格式化内容 并返回调用结果。 | 已注释 | — |
| [0x4128b4](0x4128b4.c) | \`FUN\_004128b4\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x4128f0](0x4128f0.c) | \`FUN\_004128f0\` | 功能未能确认；函数体调用了 FUN\_004128b4。 | 未确认 | 子程序不返回 |
| [0x4128fc](0x4128fc.c) | \`FUN\_004128fc\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x41292c](0x41292c.c) | \`FUN\_0041292c\` | 功能未能确认；可见对 regexec 的调用。 | 未确认 | — |
| [0x4129d0](0x4129d0.c) | \`FUN\_004129d0\` | 功能未能确认；可见对 stpcpy、time 的调用。 | 未确认 | — |
| [0x412d04](0x412d04.c) | \`FUN\_00412d04\` | 功能未能确认；可见将 0 写入 \*DAT\_004be038 的操作。 | 未确认 | — |
| [0x412db0](0x412db0.c) | \`FUN\_00412db0\` | 功能未能确认；函数体调用了 FUN\_00412d04、FUN\_004129d0。 | 未确认 | — |
| [0x412e3c](0x412e3c.c) | \`FUN\_00412e3c\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x412f4c](0x412f4c.c) | \`FUN\_00412f4c\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x413094](0x413094.c) | \`FUN\_00413094\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x413128](0x413128.c) | \`FUN\_00413128\` | 功能未能确认；可见对 strcspn、strspn 的调用。 | 未确认 | 子程序不返回 |
| [0x413488](0x413488.c) | \`FUN\_00413488\` | 功能未能确认；函数体调用了 FUN\_00413128。 | 未确认 | — |
| [0x413570](0x413570.c) | \`FUN\_00413570\` | 功能未能确认；可见将 0 写入 puVar2 偏移 0x12 处的操作。 | 未确认 | — |
| [0x413620](0x413620.c) | \`FUN\_00413620\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x4136a4](0x4136a4.c) | \`FUN\_004136a4\` | 功能未能确认；函数体调用了 FUN\_00412d04、FUN\_004129d0。 | 未确认 | — |
| [0x4136f0](0x4136f0.c) | \`FUN\_004136f0\` | 功能未能确认；可见将 param\_1 写入 \*DAT\_004be038 的操作。 | 未确认 | — |
| [0x413740](0x413740.c) | \`FUN\_00413740\` | 功能未能确认；可见将 0 写入 \*DAT\_004be038 的操作。 | 未确认 | — |
| [0x413788](0x413788.c) | \`FUN\_00413788\` | 功能未能确认；可见将 param\_1 写入 lVar2 偏移 0x80 处的操作。 | 未确认 | — |
| [0x41381c](0x41381c.c) | \`FUN\_0041381c\` | 功能未能确认；可见对 tcsetattr 的调用。 | 未确认 | 子程序不返回 |
| [0x413924](0x413924.c) | \`FUN\_00413924\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x413968](0x413968.c) | \`FUN\_00413968\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x413a48](0x413a48.c) | \`FUN\_00413a48\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x413ad0](0x413ad0.c) | \`FUN\_00413ad0\` | 功能未能确认；可见对 regfree、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x413c08](0x413c08.c) | \`FUN\_00413c08\` | 功能未能确认；可见对 isatty、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x414500](0x414500.c) | \`FUN\_00414500\` | 功能未能确认；函数体调用了 FUN\_00409a98、FUN\_00485060。 | 未确认 | — |
| [0x414560](0x414560.c) | \`FUN\_00414560\` | 功能未能确认；可见对 readdir64、strchr 的调用。 | 未确认 | — |
| [0x414b08](0x414b08.c) | \`FUN\_00414b08\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x414df0](0x414df0.c) | \`FUN\_00414df0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 子程序不返回 |
| [0x414f10](0x414f10.c) | \`FUN\_00414f10\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x414f80](0x414f80.c) | \`FUN\_00414f80\` | 功能未能确认；可见对 utmpxname、setutxent 的调用。 | 未确认 | — |
| [0x414ffc](0x414ffc.c) | \`FUN\_00414ffc\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4150f4](0x4150f4.c) | \`FUN\_004150f4\` | 功能未能确认；可见对 strcasecmp、strlen 的调用。 | 未确认 | — |
| [0x41514c](0x41514c.c) | \`FUN\_0041514c\` | 将调用转交给 FUN\_0040a3a0。 | 已注释 | — |
| [0x415164](0x415164.c) | \`FUN\_00415164\` | 功能未能确认；可见对 ioctl、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x41521c](0x41521c.c) | \`FUN\_0041521c\` | 功能未能确认；可见对 exit、strcasecmp 的调用。 | 未确认 | 子程序不返回 |
| [0x41577c](0x41577c.c) | \`FUN\_0041577c\` | 功能未能确认；可见对 getc\_unlocked、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x415964](0x415964.c) | \`FUN\_00415964\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x41598c](0x41598c.c) | \`FUN\_0041598c\` | 功能未能确认；可见对 vfork、signal 的调用。 | 未确认 | 子程序不返回 |
| [0x415a7c](0x415a7c.c) | \`FUN\_00415a7c\` | 功能未能确认；可见对 getenv、getpagesize 的调用。 | 未确认 | 子程序不返回 |
| [0x415ee8](0x415ee8.c) | \`FUN\_00415ee8\` | 功能未能确认；可见对 strnlen、strcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x416004](0x416004.c) | \`FUN\_00416004\` | 功能未能确认；可见对 write、close 的调用。 | 未确认 | — |
| [0x416028](0x416028.c) | \`FUN\_00416028\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x416038](0x416038.c) | \`FUN\_00416038\` | 功能未能确认；可见对 write、usleep 的调用。 | 未确认 | — |
| [0x416170](0x416170.c) | \`FUN\_00416170\` | 功能未能确认；函数体调用了 FUN\_004077fc、FUN\_00416ee4。 | 未确认 | 子程序不返回 |
| [0x4161cc](0x4161cc.c) | \`FUN\_004161cc\` | 功能未能确认；可见对 atoi、strlen 的调用。 | 未确认 | — |
| [0x4162d0](0x4162d0.c) | \`FUN\_004162d0\` | 将调用转交给 FUN\_0048430c。 | 已注释 | — |
| [0x4162ec](0x4162ec.c) | \`FUN\_004162ec\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x41635c](0x41635c.c) | \`FUN\_0041635c\` | 功能未能确认；函数体调用了 FUN\_0048162c、FUN\_00481698。 | 未确认 | — |
| [0x416468](0x416468.c) | \`FUN\_00416468\` | 将调用转交给 FUN\_00416edc。 | 已注释 | — |
| [0x41647c](0x41647c.c) | \`FUN\_0041647c\` | 功能未能确认；可见将 param\_1 写入 lVar2 偏移 0x30 处的操作。 | 未确认 | — |
| [0x416504](0x416504.c) | \`FUN\_00416504\` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 未确认 | — |
| [0x4166e8](0x4166e8.c) | \`FUN\_004166e8\` | 功能未能确认；可见对 strchrnul、strchr 的调用。 | 未确认 | — |
| [0x4169d4](0x4169d4.c) | \`FUN\_004169d4\` | 功能未能确认；可见对 uname、fnmatch 的调用。 | 未确认 | 子程序不返回 |
| [0x416d14](0x416d14.c) | \`FUN\_00416d14\` | 功能未能确认。 | 未确认 | — |
| [0x416d3c](0x416d3c.c) | \`FUN\_00416d3c\` | 功能未能确认；可见对 strsep、strlen 的调用。 | 未确认 | — |
| [0x416dac](0x416dac.c) | \`FUN\_00416dac\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x416e2c](0x416e2c.c) | \`FUN\_00416e2c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x416ed4](0x416ed4.c) | \`FUN\_00416ed4\` | 将调用转交给 FUN\_00416e2c。 | 已注释 | — |
| [0x416edc](0x416edc.c) | \`FUN\_00416edc\` | 将调用转交给 FUN\_00416e2c。 | 已注释 | — |
| [0x416ee4](0x416ee4.c) | \`FUN\_00416ee4\` | 功能未能确认；可见对 strlen、strchrnul 的调用。 | 未确认 | — |
| [0x416fc0](0x416fc0.c) | \`FUN\_00416fc0\` | 功能未能确认；可见对 open64、syscall 的调用。 | 未确认 | — |
| [0x417098](0x417098.c) | \`FUN\_00417098\` | 功能未能确认；可见对 syscall 的调用。 | 未确认 | — |
| [0x4170c4](0x4170c4.c) | \`FUN\_004170c4\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x417138](0x417138.c) | \`FUN\_00417138\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x4171f8](0x4171f8.c) | \`FUN\_004171f8\` | 功能未能确认；可见对 fgets\_unlocked、sscanf 的调用。 | 未确认 | 全局起始猜测 |
| [0x4174ac](0x4174ac.c) | \`FUN\_004174ac\` | 功能未能确认；可见对 strcmp、ioctl 的调用。 | 未确认 | 全局起始猜测、子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x417a5c](0x417a5c.c) | \`FUN\_00417a5c\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x417ad0](0x417ad0.c) | \`FUN\_00417ad0\` | 功能未能确认；可见对 memcpy、sendto 的调用。 | 未确认 | — |
| [0x4182fc](0x4182fc.c) | \`FUN\_004182fc\` | 功能未能确认。 | 未确认 | — |
| [0x41889c](0x41889c.c) | \`FUN\_0041889c\` | 功能未能确认；可见对 sscanf、ether\_aton\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x418b28](0x418b28.c) | \`FUN\_00418b28\` | 功能未能确认；可见对 strlen、sethostname 的调用。 | 未确认 | 子程序不返回 |
| [0x418bb0](0x418bb0.c) | \`FUN\_00418bb0\` | 功能未能确认；可见对 strchrnul、inet\_ntoa 的调用。 | 未确认 | — |
| [0x418d04](0x418d04.c) | \`FUN\_00418d04\` | 功能未能确认；可见对 strcmp、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x419168](0x419168.c) | \`FUN\_00419168\` | 功能未能确认；可见对 vfork、execle 的调用。 | 未确认 | 子程序不返回 |
| [0x41920c](0x41920c.c) | \`FUN\_0041920c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x419290](0x419290.c) | \`FUN\_00419290\` | 功能未能确认；函数体调用了 FUN\_00408f08、FUN\_00484bcc。 | 未确认 | — |
| [0x419320](0x419320.c) | \`FUN\_00419320\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4194b8](0x4194b8.c) | \`FUN\_004194b8\` | 功能未能确认；函数体调用了 FUN\_00419320、FUN\_0041920c。 | 未确认 | — |
| [0x419570](0x419570.c) | \`FUN\_00419570\` | 功能未能确认；函数体调用了 FUN\_00419320、FUN\_0041920c。 | 未确认 | — |
| [0x419628](0x419628.c) | \`FUN\_00419628\` | 功能未能确认；可见对 strcspn 的调用。 | 未确认 | — |
| [0x419690](0x419690.c) | \`FUN\_00419690\` | 功能未能确认；函数体调用了 FUN\_00407d64。 | 未确认 | — |
| [0x4196d8](0x4196d8.c) | \`FUN\_004196d8\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x419704](0x419704.c) | \`FUN\_00419704\` | 功能未能确认；函数体调用了 FUN\_004196d8。 | 未确认 | — |
| [0x4197a8](0x4197a8.c) | \`FUN\_004197a8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x419814](0x419814.c) | \`FUN\_00419814\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x419ae4](0x419ae4.c) | \`FUN\_00419ae4\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419b38](0x419b38.c) | \`FUN\_00419b38\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419bb8](0x419bb8.c) | \`FUN\_00419bb8\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419c3c](0x419c3c.c) | \`FUN\_00419c3c\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419c90](0x419c90.c) | \`FUN\_00419c90\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419ce4](0x419ce4.c) | \`FUN\_00419ce4\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419d48](0x419d48.c) | \`FUN\_00419d48\` | 功能未能确认；函数体调用了 FUN\_00419814。 | 未确认 | — |
| [0x419e04](0x419e04.c) | \`FUN\_00419e04\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x419e4c](0x419e4c.c) | \`FUN\_00419e4c\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | — |
| [0x419eb8](0x419eb8.c) | \`FUN\_00419eb8\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | — |
| [0x419f10](0x419f10.c) | \`FUN\_00419f10\` | 功能未能确认；可见对 vfork、close 的调用。 | 未确认 | 子程序不返回 |
| [0x419fc0](0x419fc0.c) | \`FUN\_00419fc0\` | 功能未能确认；可见对 strcspn、fclose 的调用。 | 未确认 | — |
| [0x41a02c](0x41a02c.c) | \`FUN\_0041a02c\` | 功能未能确认；可见对 ferror\_unlocked、fclose 的调用。 | 未确认 | 子程序不返回 |
| [0x41a584](0x41a584.c) | \`FUN\_0041a584\` | 功能未能确认；可见对 getenv、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x41aab0](0x41aab0.c) | \`FUN\_0041aab0\` | 功能未能确认。 | 未确认 | — |
| [0x41aae8](0x41aae8.c) | \`FUN\_0041aae8\` | 功能未能确认。 | 未确认 | — |
| [0x41ab34](0x41ab34.c) | \`FUN\_0041ab34\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x41ab40](0x41ab40.c) | \`FUN\_0041ab40\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x41abac](0x41abac.c) | \`FUN\_0041abac\` | 功能未能确认；可见对 getrlimit64、setrlimit64 的调用。 | 未确认 | — |
| [0x41ac34](0x41ac34.c) | \`FUN\_0041ac34\` | 功能未能确认；可见将 param\_1 写入 DAT\_004be090 的操作。 | 未确认 | — |
| [0x41acd0](0x41acd0.c) | \`FUN\_0041acd0\` | 功能未能确认；函数体调用了 FUN\_00408a64、FUN\_00408420。 | 未确认 | 全局起始猜测 |
| [0x41ad8c](0x41ad8c.c) | \`FUN\_0041ad8c\` | 功能未能确认；可见对 recvfrom、time 的调用。 | 未确认 | — |
| [0x41ae4c](0x41ae4c.c) | \`FUN\_0041ae4c\` | 功能未能确认；可见对 time、ctime 的调用。 | 未确认 | — |
| [0x41ae80](0x41ae80.c) | \`FUN\_0041ae80\` | 功能未能确认；可见对 recvfrom、gettimeofday 的调用。 | 未确认 | — |
| [0x41af2c](0x41af2c.c) | \`FUN\_0041af2c\` | 功能未能确认；函数体调用了 FUN\_004099b4。 | 未确认 | — |
| [0x41af64](0x41af64.c) | \`FUN\_0041af64\` | 功能未能确认；函数体调用了 FUN\_004099b4、FUN\_00408dc0。 | 未确认 | — |
| [0x41afb0](0x41afb0.c) | \`FUN\_0041afb0\` | 功能未能确认；可见对 recvfrom、sendto 的调用。 | 未确认 | — |
| [0x41b054](0x41b054.c) | \`FUN\_0041b054\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x41b0a0](0x41b0a0.c) | \`FUN\_0041b0a0\` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 未确认 | — |
| [0x41b0e4](0x41b0e4.c) | \`FUN\_0041b0e4\` | 调用 sigprocmask 并返回其结果。 | 已注释 | — |
| [0x41b0f4](0x41b0f4.c) | \`FUN\_0041b0f4\` | 功能未能确认；可见对 alarm 的调用。 | 未确认 | — |
| [0x41b118](0x41b118.c) | \`FUN\_0041b118\` | 功能未能确认；可见对 socket、unlink 的调用。 | 未确认 | — |
| [0x41b1e0](0x41b1e0.c) | \`FUN\_0041b1e0\` | 功能未能确认；可见将 0 写入 DAT\_004be098 的操作。 | 未确认 | 全局起始猜测 |
| [0x41b234](0x41b234.c) | \`FUN\_0041b234\` | 功能未能确认；可见对 recvfrom、memmove 的调用。 | 未确认 | 全局起始猜测 |
| [0x41b368](0x41b368.c) | \`FUN\_0041b368\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x41b428](0x41b428.c) | \`FUN\_0041b428\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x41b46c](0x41b46c.c) | \`FUN\_0041b46c\` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x41b8f8](0x41b8f8.c) | \`FUN\_0041b8f8\` | 功能未能确认；可见对 memcpy、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x41c52c](0x41c52c.c) | \`FUN\_0041c52c\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x41c5c0](0x41c5c0.c) | \`FUN\_0041c5c0\` | 功能未能确认；函数体调用了 FUN\_0047dde4、FUN\_00479598。 | 未确认 | — |
| [0x41c5f8](0x41c5f8.c) | \`FUN\_0041c5f8\` | 功能未能确认；函数体调用了 FUN\_0047dc30、FUN\_00479598。 | 未确认 | — |
| [0x41c62c](0x41c62c.c) | \`FUN\_0041c62c\` | 功能未能确认；函数体调用了 FUN\_00408f08、FUN\_00479598。 | 未确认 | — |
| [0x41c65c](0x41c65c.c) | \`FUN\_0041c65c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x41c6f0](0x41c6f0.c) | \`FUN\_0041c6f0\` | 功能未能确认；可见对 fgets\_unlocked、strstr 的调用。 | 未确认 | — |
| [0x41c8f4](0x41c8f4.c) | \`FUN\_0041c8f4\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x41c944](0x41c944.c) | \`FUN\_0041c944\` | 功能未能确认；函数体调用了 FUN\_00408674。 | 未确认 | — |
| [0x41c970](0x41c970.c) | \`FUN\_0041c970\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x41c9b4](0x41c9b4.c) | \`FUN\_0041c9b4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x41c9f8](0x41c9f8.c) | \`FUN\_0041c9f8\` | 功能未能确认。 | 未确认 | — |
| [0x41ca24](0x41ca24.c) | \`FUN\_0041ca24\` | 功能未能确认；可见对 ioctl、close 的调用。 | 未确认 | — |
| [0x41d22c](0x41d22c.c) | \`FUN\_0041d22c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x41d348](0x41d348.c) | \`FUN\_0041d348\` | 功能未能确认；函数体调用了 FUN\_004242b4。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x41d364](0x41d364.c) | \`FUN\_0041d364\` | 功能未能确认；函数体调用了 FUN\_004077fc。 | 未确认 | 子程序不返回 |
| [0x41d3b4](0x41d3b4.c) | \`FUN\_0041d3b4\` | 功能未能确认；函数体调用了 FUN\_004242b4、FUN\_00407df0。 | 未确认 | — |
| [0x41d400](0x41d400.c) | \`FUN\_0041d400\` | 功能未能确认；可见对 strlen、ether\_aton\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x41d4c8](0x41d4c8.c) | \`FUN\_0041d4c8\` | 功能未能确认；可见对 openlog、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x41d6ec](0x41d6ec.c) | \`FUN\_0041d6ec\` | 功能未能确认；可见对 sscanf、strcpy 的调用。 | 未确认 | — |
| [0x41d90c](0x41d90c.c) | \`FUN\_0041d90c\` | 功能未能确认；可见对 sscanf、inet\_ntop 的调用。 | 未确认 | — |
| [0x41d968](0x41d968.c) | \`FUN\_0041d968\` | 功能未能确认；可见对 getservbyport 的调用。 | 未确认 | — |
| [0x41da10](0x41da10.c) | \`FUN\_0041da10\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x41dad4](0x41dad4.c) | \`FUN\_0041dad4\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x41db7c](0x41db7c.c) | \`FUN\_0041db7c\` | 功能未能确认；可见对 sscanf、strlen 的调用。 | 未确认 | — |
| [0x41dc50](0x41dc50.c) | \`FUN\_0041dc50\` | 功能未能确认；函数体调用了 FUN\_0041db7c、FUN\_00408600。 | 未确认 | — |
| [0x41dce8](0x41dce8.c) | \`FUN\_0041dce8\` | 功能未能确认；函数体调用了 FUN\_0041db7c、FUN\_0041da10。 | 未确认 | — |
| [0x41ddb0](0x41ddb0.c) | \`FUN\_0041ddb0\` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 未确认 | — |
| [0x41de18](0x41de18.c) | \`FUN\_0041de18\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x41e03c](0x41e03c.c) | \`FUN\_0041e03c\` | 功能未能确认；可见对 \_\_res\_mkquery 的调用。 | 未确认 | — |
| [0x41e0d4](0x41e0d4.c) | \`FUN\_0041e0d4\` | 功能未能确认；函数体调用了 FUN\_00486e7c、FUN\_00486bb4。 | 未确认 | 全局起始猜测 |
| [0x41e13c](0x41e13c.c) | \`FUN\_0041e13c\` | 功能未能确认；可见对 write、poll 的调用。 | 未确认 | — |
| [0x41e7b0](0x41e7b0.c) | \`FUN\_0041e7b0\` | 功能未能确认；可见对 strchrnul、strcasecmp 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x41ebe4](0x41ebe4.c) | \`FUN\_0041ebe4\` | 功能未能确认；可见对 signal、exit 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x41ecd0](0x41ecd0.c) | \`FUN\_0041ecd0\` | 功能未能确认；可见对 signal、alarm 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x41f328](0x41f328.c) | \`FUN\_0041f328\` | 功能未能确认。 | 未确认 | — |
| [0x41f364](0x41f364.c) | \`FUN\_0041f364\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 子程序不返回 |
| [0x41f3e8](0x41f3e8.c) | \`FUN\_0041f3e8\` | 功能未能确认；可见对 fscanf、inet\_pton 的调用。 | 未确认 | 子程序不返回 |
| [0x41f5cc](0x41f5cc.c) | \`FUN\_0041f5cc\` | 功能未能确认；可见比较两个字符串、查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x41f7f8](0x41f7f8.c) | \`FUN\_0041f7f8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x41fb88](0x41fb88.c) | \`FUN\_0041fb88\` | 功能未能确认；可见对 fscanf、inet\_ntoa 的调用。 | 未确认 | 子程序不返回 |
| [0x41fd50](0x41fd50.c) | \`FUN\_0041fd50\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 子程序不返回 |
| [0x41fe90](0x41fe90.c) | \`FUN\_0041fe90\` | 功能未能确认；检查 param\_1 与掩码 0xffff0000 按位与的结果是否为零。 | 未确认 | — |
| [0x41fedc](0x41fedc.c) | \`FUN\_0041fedc\` | 功能未能确认；可见对 snprintf、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x420168](0x420168.c) | \`FUN\_00420168\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x4203b4](0x4203b4.c) | \`FUN\_004203b4\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x420544](0x420544.c) | \`FUN\_00420544\` | 功能未能确认；可见对 strcmp、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x4209b8](0x4209b8.c) | \`FUN\_004209b8\` | 功能未能确认。 | 未确认 | — |
| [0x4209d8](0x4209d8.c) | \`FUN\_004209d8\` | 功能未能确认；函数体调用了 FUN\_00409954。 | 未确认 | — |
| [0x420a04](0x420a04.c) | \`FUN\_00420a04\` | 功能未能确认；函数体调用了 FUN\_004209d8、FUN\_004209b8。 | 未确认 | — |
| [0x420a40](0x420a40.c) | \`FUN\_00420a40\` | 功能未能确认；可见对 tcsetattr 的调用。 | 未确认 | — |
| [0x420a64](0x420a64.c) | \`FUN\_00420a64\` | 功能未能确认；可见对 tcsetattr 的调用。 | 未确认 | — |
| [0x420a88](0x420a88.c) | \`FUN\_00420a88\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x420b04](0x420b04.c) | \`FUN\_00420b04\` | 功能未能确认；可见对 read、kill 的调用。 | 未确认 | 子程序不返回 |
| [0x420c28](0x420c28.c) | \`FUN\_00420c28\` | 功能未能确认；函数体调用了 FUN\_00409954、FUN\_00420b04。 | 未确认 | — |
| [0x420cc0](0x420cc0.c) | \`FUN\_00420cc0\` | 功能未能确认；可见对 getenv、tcgetattr 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4212ec](0x4212ec.c) | \`FUN\_004212ec\` | 功能未能确认；可见将 0xffffffff 写入 plVar4 偏移 1 处的操作。 | 未确认 | — |
| [0x42135c](0x42135c.c) | \`FUN\_0042135c\` | 功能未能确认；可见对 vfork、close 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x421584](0x421584.c) | \`FUN\_00421584\` | 功能未能确认；可见对 exit、close 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x421644](0x421644.c) | \`FUN\_00421644\` | 功能未能确认；可见对 openlog、signal 的调用。 | 未确认 | 全局起始猜测 |
| [0x421f00](0x421f00.c) | \`FUN\_00421f00\` | 功能未能确认；函数体调用了 FUN\_0040a420、FUN\_00408420。 | 未确认 | — |
| [0x421f58](0x421f58.c) | \`FUN\_00421f58\` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x422e90](0x422e90.c) | \`FUN\_00422e90\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | 子程序不返回 |
| [0x422ed4](0x422ed4.c) | \`FUN\_00422ed4\` | 功能未能确认；函数体调用了 FUN\_004077fc、FUN\_00422e90。 | 未确认 | 子程序不返回 |
| [0x423008](0x423008.c) | \`FUN\_00423008\` | 功能未能确认；可见对 alarm 的调用。 | 未确认 | — |
| [0x423030](0x423030.c) | \`FUN\_00423030\` | 功能未能确认；可见对 fdopen 的调用。 | 未确认 | — |
| [0x42306c](0x42306c.c) | \`FUN\_0042306c\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4230b8](0x4230b8.c) | \`FUN\_004230b8\` | 功能未能确认；可见对 fgets\_unlocked、strchrnul 的调用。 | 未确认 | 子程序不返回 |
| [0x42317c](0x42317c.c) | \`FUN\_0042317c\` | 功能未能确认；函数体调用了 FUN\_00408420、FUN\_00408e50。 | 未确认 | — |
| [0x4231ac](0x4231ac.c) | \`FUN\_004231ac\` | 功能未能确认；可见对 strstr、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x423318](0x423318.c) | \`FUN\_00423318\` | 功能未能确认；可见对 getc\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x4233e4](0x4233e4.c) | \`FUN\_004233e4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x423470](0x423470.c) | \`FUN\_00423470\` | 功能未能确认；可见对 fileno\_unlocked、clearerr 的调用。 | 未确认 | 子程序不返回 |
| [0x423690](0x423690.c) | \`FUN\_00423690\` | 功能未能确认；可见刷新流缓冲区的操作。 | 未确认 | — |
| [0x423760](0x423760.c) | \`FUN\_00423760\` | 功能未能确认；可见对 signal、strlen 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x4241f8](0x4241f8.c) | \`FUN\_004241f8\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | — |
| [0x4242b4](0x4242b4.c) | \`FUN\_004242b4\` | 功能未能确认；可见将 1 写入 DAT\_004be47c 的操作。 | 未确认 | 子程序不返回 |
| [0x4243bc](0x4243bc.c) | \`FUN\_004243bc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42442c](0x42442c.c) | \`FUN\_0042442c\` | 功能未能确认；可见将 0 写入 DAT\_004be090 的操作。 | 未确认 | — |
| [0x42446c](0x42446c.c) | \`FUN\_0042446c\` | 功能未能确认；可见对 fnmatch、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x424918](0x424918.c) | \`FUN\_00424918\` | 功能未能确认；可见对 fnmatch、putchar\_unlocked 的调用。 | 未确认 | 全局起始猜测 |
| [0x424c98](0x424c98.c) | \`FUN\_00424c98\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x425130](0x425130.c) | \`FUN\_00425130\` | 功能未能确认；可见对 strcmp、memcpy 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x425628](0x425628.c) | \`FUN\_00425628\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x4256c8](0x4256c8.c) | \`FUN\_004256c8\` | 功能未能确认；可见对 socket 的调用。 | 未确认 | — |
| [0x425710](0x425710.c) | \`FUN\_00425710\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 子程序不返回 |
| [0x42579c](0x42579c.c) | \`FUN\_0042579c\` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 未确认 | 子程序不返回 |
| [0x425ca4](0x425ca4.c) | \`FUN\_00425ca4\` | 功能未能确认；可见对 close、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x426230](0x426230.c) | \`FUN\_00426230\` | 功能未能确认；可见将 0 写入 DAT\_004be098 的操作。 | 未确认 | 全局起始猜测 |
| [0x426274](0x426274.c) | \`FUN\_00426274\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4265ac](0x4265ac.c) | \`FUN\_004265ac\` | 功能未能确认；可见对 memcpy、putchar\_unlocked 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4269b0](0x4269b0.c) | \`FUN\_004269b0\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x4269e4](0x4269e4.c) | \`FUN\_004269e4\` | 功能未能确认；函数体调用了 FUN\_004295f0、FUN\_0040801c。 | 未确认 | 全局起始猜测 |
| [0x426a28](0x426a28.c) | \`FUN\_00426a28\` | 功能未能确认；可见对 memcpy、putchar\_unlocked 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x427fa0](0x427fa0.c) | \`FUN\_00427fa0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x42837c](0x42837c.c) | \`FUN\_0042837c\` | 功能未能确认；可见对 fputs\_unlocked、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x428664](0x428664.c) | \`FUN\_00428664\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x428718](0x428718.c) | \`FUN\_00428718\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x428778](0x428778.c) | \`FUN\_00428778\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42880c](0x42880c.c) | \`FUN\_0042880c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42886c](0x42886c.c) | \`FUN\_0042886c\` | 功能未能确认；可见对 strchr、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x428e60](0x428e60.c) | \`FUN\_00428e60\` | 功能未能确认；函数体调用了 FUN\_0042886c、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x428ef8](0x428ef8.c) | \`FUN\_00428ef8\` | 功能未能确认；可见对 close、inet\_ntop 的调用。 | 未确认 | — |
| [0x4291a4](0x4291a4.c) | \`FUN\_004291a4\` | 功能未能确认；可见对 fgets\_unlocked、strchr 的调用。 | 未确认 | — |
| [0x4293f8](0x4293f8.c) | \`FUN\_004293f8\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x429584](0x429584.c) | \`FUN\_00429584\` | 功能未能确认；可见对 time 的调用。 | 未确认 | — |
| [0x4295f0](0x4295f0.c) | \`FUN\_004295f0\` | 功能未能确认；函数体调用了 FUN\_00409270。 | 未确认 | — |
| [0x429620](0x429620.c) | \`FUN\_00429620\` | 功能未能确认；函数体调用了 FUN\_004295f0。 | 未确认 | — |
| [0x429660](0x429660.c) | \`FUN\_00429660\` | 功能未能确认；可见对 sendmsg 的调用。 | 未确认 | — |
| [0x4296f8](0x4296f8.c) | \`FUN\_004296f8\` | 功能未能确认；可见对 recvmsg 的调用。 | 未确认 | 子程序不返回 |
| [0x4298fc](0x4298fc.c) | \`FUN\_004298fc\` | 功能未能确认；可见对 sendmsg、recvmsg 的调用。 | 未确认 | 子程序不返回 |
| [0x429b78](0x429b78.c) | \`FUN\_00429b78\` | 功能未能确认。 | 未确认 | — |
| [0x429bc8](0x429bc8.c) | \`FUN\_00429bc8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x429c3c](0x429c3c.c) | \`FUN\_00429c3c\` | 功能未能确认。 | 未确认 | — |
| [0x429c8c](0x429c8c.c) | \`FUN\_00429c8c\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x429d24](0x429d24.c) | \`FUN\_00429d24\` | 功能未能确认；可见对 inet\_ntop、snprintf 的调用。 | 未确认 | — |
| [0x429e08](0x429e08.c) | \`FUN\_00429e08\` | 功能未能确认；可见对 strchr、sscanf 的调用。 | 未确认 | — |
| [0x429ef8](0x429ef8.c) | \`FUN\_00429ef8\` | 功能未能确认。 | 未确认 | — |
| [0x429f34](0x429f34.c) | \`FUN\_00429f34\` | 功能未能确认；可见复制指定字节数的内存、复制字符串的操作。 | 未确认 | — |
| [0x42a050](0x42a050.c) | \`FUN\_0042a050\` | 功能未能确认；函数体调用了 FUN\_00429ef8、FUN\_00408f08。 | 未确认 | — |
| [0x42a094](0x42a094.c) | \`FUN\_0042a094\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42a0c0](0x42a0c0.c) | \`FUN\_0042a0c0\` | 功能未能确认；可见对 if\_nametoindex 的调用。 | 未确认 | 子程序不返回 |
| [0x42a0ec](0x42a0ec.c) | \`FUN\_0042a0ec\` | 功能未能确认；函数体调用了 FUN\_00429620、FUN\_004296f8。 | 未确认 | — |
| [0x42a120](0x42a120.c) | \`FUN\_0042a120\` | 功能未能确认；可见对 strcasecmp、strlen 的调用。 | 未确认 | — |
| [0x42a1cc](0x42a1cc.c) | \`FUN\_0042a1cc\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x42a248](0x42a248.c) | \`FUN\_0042a248\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42a30c](0x42a30c.c) | \`FUN\_0042a30c\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_0042a248。 | 未确认 | — |
| [0x42a380](0x42a380.c) | \`FUN\_0042a380\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_0042a248。 | 未确认 | — |
| [0x42a3c4](0x42a3c4.c) | \`FUN\_0042a3c4\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_0042a248。 | 未确认 | — |
| [0x42a408](0x42a408.c) | \`FUN\_0042a408\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_0042a248。 | 未确认 | — |
| [0x42a470](0x42a470.c) | \`FUN\_0042a470\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x42a528](0x42a528.c) | \`FUN\_0042a528\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42a594](0x42a594.c) | \`FUN\_0042a594\` | 功能未能确认；函数体调用了 FUN\_0042a30c、FUN\_00408600。 | 未确认 | — |
| [0x42a5d4](0x42a5d4.c) | \`FUN\_0042a5d4\` | 功能未能确认；函数体调用了 FUN\_0042a30c、FUN\_0042a470。 | 未确认 | — |
| [0x42a608](0x42a608.c) | \`FUN\_0042a608\` | 功能未能确认；函数体调用了 FUN\_0042a380、FUN\_0042a470。 | 未确认 | — |
| [0x42a63c](0x42a63c.c) | \`FUN\_0042a63c\` | 功能未能确认；函数体调用了 FUN\_0042a380、FUN\_00408600。 | 未确认 | — |
| [0x42a67c](0x42a67c.c) | \`FUN\_0042a67c\` | 功能未能确认；函数体调用了 FUN\_0042a3c4、FUN\_00408600。 | 未确认 | — |
| [0x42a6bc](0x42a6bc.c) | \`FUN\_0042a6bc\` | 功能未能确认；函数体调用了 FUN\_0042a3c4、FUN\_0042a470。 | 未确认 | — |
| [0x42a6f0](0x42a6f0.c) | \`FUN\_0042a6f0\` | 功能未能确认；函数体调用了 FUN\_0042a408、FUN\_00408600。 | 未确认 | — |
| [0x42a730](0x42a730.c) | \`FUN\_0042a730\` | 功能未能确认；函数体调用了 FUN\_0042a408、FUN\_0042a470。 | 未确认 | — |
| [0x42a764](0x42a764.c) | \`FUN\_0042a764\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x42a81c](0x42a81c.c) | \`FUN\_0042a81c\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x42a934](0x42a934.c) | \`FUN\_0042a934\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x42a9d4](0x42a9d4.c) | \`FUN\_0042a9d4\` | 功能未能确认；可见对 fscanf、fclose 的调用。 | 未确认 | — |
| [0x42aa5c](0x42aa5c.c) | \`FUN\_0042aa5c\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | — |
| [0x42abb0](0x42abb0.c) | \`FUN\_0042abb0\` | 功能未能确认；检查条件 param\_3 == 0x11。 | 未确认 | 子程序不返回 |
| [0x42ac04](0x42ac04.c) | \`FUN\_0042ac04\` | 功能未能确认；可见比较两个字符串、查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x42ada8](0x42ada8.c) | \`FUN\_0042ada8\` | 功能未能确认；函数体调用了 FUN\_0042aa5c、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x42adf0](0x42adf0.c) | \`FUN\_0042adf0\` | 功能未能确认；可见返回表达式 param\_1 + 8。 | 未确认 | 子程序不返回 |
| [0x42ae14](0x42ae14.c) | \`FUN\_0042ae14\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x42ae2c](0x42ae2c.c) | \`FUN\_0042ae2c\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x42ae80](0x42ae80.c) | \`thunk\_FUN\_0042ae2c\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x42ae84](0x42ae84.c) | \`FUN\_0042ae84\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x42aed8](0x42aed8.c) | \`FUN\_0042aed8\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x42aef0](0x42aef0.c) | \`FUN\_0042aef0\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x42af08](0x42af08.c) | \`FUN\_0042af08\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x42af8c](0x42af8c.c) | \`FUN\_0042af8c\` | 功能未能确认；可见对 inet\_ntop 的调用。 | 未确认 | — |
| [0x42afe0](0x42afe0.c) | \`FUN\_0042afe0\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x42b058](0x42b058.c) | \`FUN\_0042b058\` | 功能未能确认；可见对 rand 的调用。 | 未确认 | 全局起始猜测 |
| [0x42b0d4](0x42b0d4.c) | \`FUN\_0042b0d4\` | 功能未能确认；函数体调用了 FUN\_0042e584、FUN\_0042e4e0。 | 未确认 | — |
| [0x42b1f4](0x42b1f4.c) | \`FUN\_0042b1f4\` | 将调用转交给 FUN\_0042dbbc。 | 已注释 | — |
| [0x42b218](0x42b218.c) | \`FUN\_0042b218\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x42b288](0x42b288.c) | \`FUN\_0042b288\` | 功能未能确认；可见对 inet\_ntoa 的调用。 | 未确认 | — |
| [0x42b30c](0x42b30c.c) | \`FUN\_0042b30c\` | 功能未能确认；函数体调用了 FUN\_0042b058、FUN\_0042e584。 | 未确认 | — |
| [0x42b37c](0x42b37c.c) | \`FUN\_0042b37c\` | 功能未能确认；可见对 inet\_ntoa 的调用。 | 未确认 | — |
| [0x42b404](0x42b404.c) | \`FUN\_0042b404\` | 功能未能确认；可见对 recvmsg、\_\_cmsg\_nxthdr 的调用。 | 未确认 | — |
| [0x42b5c4](0x42b5c4.c) | \`FUN\_0042b5c4\` | 功能未能确认；可见对 DAT\_004bdd40 执行掩码为 0xfffffffe 的按位与操作。 | 未确认 | — |
| [0x42b5f4](0x42b5f4.c) | \`FUN\_0042b5f4\` | 调用 sprintf 并返回其结果。 | 已注释 | — |
| [0x42b614](0x42b614.c) | \`FUN\_0042b614\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42b6c8](0x42b6c8.c) | \`FUN\_0042b6c8\` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 未确认 | — |
| [0x42ba48](0x42ba48.c) | \`FUN\_0042ba48\` | 功能未能确认；可见对 putenv、strlen 的调用。 | 未确认 | — |
| [0x42bdb0](0x42bdb0.c) | \`FUN\_0042bdb0\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x42be34](0x42be34.c) | \`FUN\_0042be34\` | 功能未能确认；可见对 inet\_ntoa、strcpy 的调用。 | 未确认 | — |
| [0x42becc](0x42becc.c) | \`FUN\_0042becc\` | 功能未能确认；可见对 inet\_addr、openlog 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x42c97c](0x42c97c.c) | \`FUN\_0042c97c\` | 功能未能确认。 | 未确认 | — |
| [0x42c9c4](0x42c9c4.c) | \`FUN\_0042c9c4\` | 功能未能确认；可见对 strtok\_r、ether\_aton\_r 的调用。 | 未确认 | — |
| [0x42ca78](0x42ca78.c) | \`FUN\_0042ca78\` | 功能未能确认；函数体调用了 FUN\_0040a420。 | 未确认 | — |
| [0x42caac](0x42caac.c) | \`FUN\_0042caac\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42cae0](0x42cae0.c) | \`FUN\_0042cae0\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x42cc28](0x42cc28.c) | \`FUN\_0042cc28\` | 功能未能确认；函数体调用了 FUN\_0042e4c0。 | 未确认 | 全局起始猜测 |
| [0x42cc78](0x42cc78.c) | \`FUN\_0042cc78\` | 功能未能确认；可见对 memcmp、time 的调用。 | 未确认 | — |
| [0x42ce24](0x42ce24.c) | \`FUN\_0042ce24\` | 功能未能确认；可见对 time、memcmp 的调用。 | 未确认 | — |
| [0x42cf70](0x42cf70.c) | \`FUN\_0042cf70\` | 功能未能确认；可见对 time、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x42d05c](0x42d05c.c) | \`FUN\_0042d05c\` | 功能未能确认；函数体调用了 FUN\_0042dad8、FUN\_0042e584。 | 未确认 | — |
| [0x42d0c4](0x42d0c4.c) | \`FUN\_0042d0c4\` | 功能未能确认；可见对 inet\_ntoa 的调用。 | 未确认 | 全局起始猜测 |
| [0x42d13c](0x42d13c.c) | \`FUN\_0042d13c\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x42d1c4](0x42d1c4.c) | \`FUN\_0042d1c4\` | 功能未能确认；函数体调用了 FUN\_0042dd7c、FUN\_0042dbbc。 | 未确认 | — |
| [0x42d22c](0x42d22c.c) | \`FUN\_0042d22c\` | 功能未能确认；可见对 inet\_ntoa 的调用。 | 未确认 | — |
| [0x42d2e0](0x42d2e0.c) | \`FUN\_0042d2e0\` | 功能未能确认；函数体调用了 FUN\_0042d05c、FUN\_0042d1c4。 | 未确认 | — |
| [0x42d310](0x42d310.c) | \`FUN\_0042d310\` | 功能未能确认；函数体调用了 FUN\_0042d05c、FUN\_0042d13c。 | 未确认 | — |
| [0x42d348](0x42d348.c) | \`FUN\_0042d348\` | 功能未能确认；可见对 time、inet\_ntoa 的调用。 | 未确认 | 全局起始猜测 |
| [0x42dad8](0x42dad8.c) | \`FUN\_0042dad8\` | 功能未能确认；可见将 0x601 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x42db4c](0x42db4c.c) | \`FUN\_0042db4c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x42dbbc](0x42dbbc.c) | \`FUN\_0042dbbc\` | 功能未能确认；可见对 socket、memcpy 的调用。 | 未确认 | — |
| [0x42dd7c](0x42dd7c.c) | \`FUN\_0042dd7c\` | 功能未能确认；可见对 socket、bind 的调用。 | 未确认 | — |
| [0x42deb8](0x42deb8.c) | \`FUN\_0042deb8\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x42df08](0x42df08.c) | \`FUN\_0042df08\` | 功能未能确认；函数体调用了 FUN\_00408d54、FUN\_00408538。 | 未确认 | — |
| [0x42df58](0x42df58.c) | \`FUN\_0042df58\` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x42dfa8](0x42dfa8.c) | \`FUN\_0042dfa8\` | 功能未能确认；函数体调用了 FUN\_004099b4。 | 未确认 | — |
| [0x42dfd4](0x42dfd4.c) | \`FUN\_0042dfd4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x42e0d4](0x42e0d4.c) | \`FUN\_0042e0d4\` | 功能未能确认；可见对 strrchr 的调用。 | 未确认 | 子程序不返回 |
| [0x42e190](0x42e190.c) | \`FUN\_0042e190\` | 功能未能确认；可见对 socket、sendto 的调用。 | 未确认 | — |
| [0x42e358](0x42e358.c) | \`FUN\_0042e358\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x42e3e8](0x42e3e8.c) | \`FUN\_0042e3e8\` | 功能未能确认；可见返回表达式 pbVar3 + 2。 | 未确认 | — |
| [0x42e4c0](0x42e4c0.c) | \`FUN\_0042e4c0\` | 功能未能确认；函数体调用了 FUN\_0042e3e8。 | 未确认 | — |
| [0x42e4e0](0x42e4e0.c) | \`FUN\_0042e4e0\` | 功能未能确认。 | 未确认 | — |
| [0x42e518](0x42e518.c) | \`FUN\_0042e518\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42e584](0x42e584.c) | \`FUN\_0042e584\` | 功能未能确认；函数体调用了 FUN\_00408420、FUN\_0042e518。 | 未确认 | — |
| [0x42e5ec](0x42e5ec.c) | \`FUN\_0042e5ec\` | 功能未能确认。 | 未确认 | — |
| [0x42e614](0x42e614.c) | \`FUN\_0042e614\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x42e794](0x42e794.c) | \`FUN\_0042e794\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x42e7cc](0x42e7cc.c) | \`FUN\_0042e7cc\` | 功能未能确认；可见对 strtok、strnlen 的调用。 | 未确认 | — |
| [0x42eaa8](0x42eaa8.c) | \`FUN\_0042eaa8\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42eb08](0x42eb08.c) | \`FUN\_0042eb08\` | 功能未能确认；可见对 fgets\_unlocked、sscanf 的调用。 | 未确认 | — |
| [0x42eb70](0x42eb70.c) | \`FUN\_0042eb70\` | 功能未能确认；可见对 sysinfo 的调用。 | 未确认 | 子程序不返回 |
| [0x42ed04](0x42ed04.c) | \`FUN\_0042ed04\` | 功能未能确认。 | 未确认 | — |
| [0x42ed5c](0x42ed5c.c) | \`FUN\_0042ed5c\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x42edd4](0x42edd4.c) | \`FUN\_0042edd4\` | 功能未能确认；可见对 socket、close 的调用。 | 未确认 | — |
| [0x42ef48](0x42ef48.c) | \`FUN\_0042ef48\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x42f128](0x42f128.c) | \`FUN\_0042f128\` | 功能未能确认；可见对 getpid、strcpy 的调用。 | 未确认 | — |
| [0x42f294](0x42f294.c) | \`FUN\_0042f294\` | 功能未能确认；可见对 strlen、getpid 的调用。 | 未确认 | 子程序不返回 |
| [0x42f6f4](0x42f6f4.c) | \`FUN\_0042f6f4\` | 功能未能确认；可见对 getpid、sprintf 的调用。 | 未确认 | — |
| [0x42f7e0](0x42f7e0.c) | \`FUN\_0042f7e0\` | 功能未能确认；可见对 getppid、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x42f90c](0x42f90c.c) | \`FUN\_0042f90c\` | 功能未能确认；函数体调用了 FUN\_00486e7c。 | 未确认 | — |
| [0x42f998](0x42f998.c) | \`FUN\_0042f998\` | 功能未能确认；可见对 strncmp、sprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x42fa3c](0x42fa3c.c) | \`FUN\_0042fa3c\` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 未确认 | — |
| [0x42fb1c](0x42fb1c.c) | \`FUN\_0042fb1c\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42fbc8](0x42fbc8.c) | \`FUN\_0042fbc8\` | 功能未能确认；函数体调用了 FUN\_0048226c、FUN\_00484bb8。 | 未确认 | — |
| [0x42fbfc](0x42fbfc.c) | \`FUN\_0042fbfc\` | 功能未能确认；函数体调用了 FUN\_00482254、FUN\_00484bb8。 | 未确认 | — |
| [0x42fc30](0x42fc30.c) | \`FUN\_0042fc30\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x42fc80](0x42fc80.c) | \`FUN\_0042fc80\` | 功能未能确认；可见对 strcpy、isatty 的调用。 | 未确认 | 全局起始猜测 |
| [0x42ff10](0x42ff10.c) | \`FUN\_0042ff10\` | 功能未能确认；可见对 strchr、open64 的调用。 | 未确认 | — |
| [0x430130](0x430130.c) | \`FUN\_00430130\` | 功能未能确认；可见对 strlen、access 的调用。 | 未确认 | — |
| [0x4301bc](0x4301bc.c) | \`FUN\_004301bc\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x4302a0](0x4302a0.c) | \`FUN\_004302a0\` | 功能未能确认；检查 uVar4 与掩码 0xc 按位与的结果是否为零。 | 未确认 | — |
| [0x430458](0x430458.c) | \`FUN\_00430458\` | 功能未能确认。 | 未确认 | — |
| [0x4304b8](0x4304b8.c) | \`FUN\_004304b8\` | 功能未能确认；可见对 fgets\_unlocked、sscanf 的调用。 | 未确认 | — |
| [0x43058c](0x43058c.c) | \`FUN\_0043058c\` | 功能未能确认；可见复制指定字节数的内存、关闭文件流的操作。 | 未确认 | 子程序不返回 |
| [0x4306bc](0x4306bc.c) | \`FUN\_004306bc\` | 功能未能确认；可见对 fgets\_unlocked、strchr 的调用。 | 未确认 | — |
| [0x430b20](0x430b20.c) | \`FUN\_00430b20\` | 功能未能确认；可见对 sleep 的调用。 | 未确认 | — |
| [0x430d24](0x430d24.c) | \`FUN\_00430d24\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x430d48](0x430d48.c) | \`FUN\_00430d48\` | 功能未能确认；函数体调用了 FUN\_00408914。 | 未确认 | — |
| [0x430d68](0x430d68.c) | \`FUN\_00430d68\` | 功能未能确认；函数体调用了 FUN\_00430d48、FUN\_00409c54。 | 未确认 | 子程序不返回 |
| [0x430d7c](0x430d7c.c) | \`FUN\_00430d7c\` | 功能未能确认；可见对 putchar\_unlocked、strcpy 的调用。 | 未确认 | — |
| [0x431094](0x431094.c) | \`FUN\_00431094\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | — |
| [0x4311a0](0x4311a0.c) | \`FUN\_004311a0\` | 功能未能确认；可见对 system、sleep 的调用。 | 未确认 | — |
| [0x4312b8](0x4312b8.c) | \`FUN\_004312b8\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | 全局起始猜测 |
| [0x431324](0x431324.c) | \`FUN\_00431324\` | 功能未能确认；函数体调用了 FUN\_004312b8。 | 未确认 | — |
| [0x431348](0x431348.c) | \`FUN\_00431348\` | 功能未能确认；函数体调用了 FUN\_004312b8。 | 未确认 | — |
| [0x43136c](0x43136c.c) | \`FUN\_0043136c\` | 功能未能确认；函数体调用了 FUN\_004076b0、FUN\_0040801c。 | 未确认 | — |
| [0x431450](0x431450.c) | \`FUN\_00431450\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x4315fc](0x4315fc.c) | \`FUN\_004315fc\` | 功能未能确认；可见对 \_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x431618](0x431618.c) | \`FUN\_00431618\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x431800](0x431800.c) | \`FUN\_00431800\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | 全局起始猜测 |
| [0x431998](0x431998.c) | \`FUN\_00431998\` | 功能未能确认；可见对 open64、strlen 的调用。 | 未确认 | — |
| [0x431ab0](0x431ab0.c) | \`FUN\_00431ab0\` | 功能未能确认；可见对 getenv、time 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x4321bc](0x4321bc.c) | \`FUN\_004321bc\` | 功能未能确认；可见对 open64 的调用。 | 未确认 | 子程序不返回 |
| [0x432264](0x432264.c) | \`FUN\_00432264\` | 功能未能确认。 | 未确认 | — |
| [0x432294](0x432294.c) | \`FUN\_00432294\` | 功能未能确认。 | 未确认 | — |
| [0x4322b8](0x4322b8.c) | \`FUN\_004322b8\` | 功能未能确认；可见返回表达式 param\_1 + lVar2。 | 未确认 | — |
| [0x4322ec](0x4322ec.c) | \`FUN\_004322ec\` | 功能未能确认。 | 未确认 | — |
| [0x432318](0x432318.c) | \`FUN\_00432318\` | 功能未能确认；可见返回表达式 uVar3 - uVar5。 | 未确认 | — |
| [0x432358](0x432358.c) | \`FUN\_00432358\` | 功能未能确认。 | 未确认 | — |
| [0x4323a8](0x4323a8.c) | \`FUN\_004323a8\` | 功能未能确认；函数体调用了 FUN\_00432318。 | 未确认 | — |
| [0x4323e8](0x4323e8.c) | \`FUN\_004323e8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x432454](0x432454.c) | \`FUN\_00432454\` | 功能未能确认；检查 uVar3 与掩码 0x7f 按位与的结果是否为零。 | 未确认 | — |
| [0x4324d4](0x4324d4.c) | \`FUN\_004324d4\` | 功能未能确认；可见将 0 写入 DAT\_004bdfcc 的操作。 | 未确认 | — |
| [0x432530](0x432530.c) | \`FUN\_00432530\` | 功能未能确认。 | 未确认 | — |
| [0x432558](0x432558.c) | \`FUN\_00432558\` | 功能未能确认。 | 未确认 | — |
| [0x432570](0x432570.c) | \`FUN\_00432570\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x43259c](0x43259c.c) | \`FUN\_0043259c\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x432638](0x432638.c) | \`FUN\_00432638\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x432684](0x432684.c) | \`FUN\_00432684\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4326c8](0x4326c8.c) | \`FUN\_004326c8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4326e4](0x4326e4.c) | \`FUN\_004326e4\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x432780](0x432780.c) | \`FUN\_00432780\` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x4327b8](0x4327b8.c) | \`FUN\_004327b8\` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 未确认 | — |
| [0x4328f0](0x4328f0.c) | \`FUN\_004328f0\` | 功能未能确认；函数体调用了 FUN\_004327b8。 | 未确认 | — |
| [0x43294c](0x43294c.c) | \`FUN\_0043294c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4329c8](0x4329c8.c) | \`FUN\_004329c8\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x432aa0](0x432aa0.c) | \`FUN\_00432aa0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x432b68](0x432b68.c) | \`FUN\_00432b68\` | 功能未能确认；可见对 longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x432b90](0x432b90.c) | \`FUN\_00432b90\` | 功能未能确认；可见将 1 写入 piVar3 偏移 3 处的操作。 | 未确认 | — |
| [0x432c20](0x432c20.c) | \`FUN\_00432c20\` | 功能未能确认；可见对 sigaction、sigfillset 的调用。 | 未确认 | — |
| [0x432dcc](0x432dcc.c) | \`FUN\_00432dcc\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x432e1c](0x432e1c.c) | \`FUN\_00432e1c\` | 功能未能确认；可见对 signal、raise 的调用。 | 未确认 | 子程序不返回 |
| [0x432ed4](0x432ed4.c) | \`FUN\_00432ed4\` | 功能未能确认；函数体调用了 FUN\_00432e1c。 | 未确认 | — |
| [0x432ef4](0x432ef4.c) | \`FUN\_00432ef4\` | 功能未能确认；函数体调用了 FUN\_00432e1c。 | 未确认 | — |
| [0x432f20](0x432f20.c) | \`FUN\_00432f20\` | 功能未能确认；函数体调用了 FUN\_00408efc、FUN\_00432ef4。 | 未确认 | — |
| [0x432f44](0x432f44.c) | \`FUN\_00432f44\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x432fe4](0x432fe4.c) | \`FUN\_00432fe4\` | 功能未能确认；函数体调用了 FUN\_00432f44、FUN\_004322b8。 | 未确认 | — |
| [0x4330d8](0x4330d8.c) | \`FUN\_004330d8\` | 功能未能确认；可见将 0 写入 DAT\_004bded8 的操作。 | 未确认 | — |
| [0x43313c](0x43313c.c) | \`FUN\_0043313c\` | 功能未能确认；可见返回表达式 lVar2 == 0。 | 未确认 | — |
| [0x433188](0x433188.c) | \`FUN\_00433188\` | 功能未能确认；可见对 DAT\_004bdfc0 执行掩码为 1 的按位或操作。 | 未确认 | — |
| [0x43325c](0x43325c.c) | \`FUN\_0043325c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x4332e0](0x4332e0.c) | \`FUN\_004332e0\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x433334](0x433334.c) | \`FUN\_00433334\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4333ec](0x4333ec.c) | \`FUN\_004333ec\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x43343c](0x43343c.c) | \`FUN\_0043343c\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_00432ef4。 | 未确认 | — |
| [0x433480](0x433480.c) | \`FUN\_00433480\` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x4334f8](0x4334f8.c) | \`FUN\_004334f8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x433618](0x433618.c) | \`FUN\_00433618\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4336a8](0x4336a8.c) | \`FUN\_004336a8\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x43371c](0x43371c.c) | \`FUN\_0043371c\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x433768](0x433768.c) | \`FUN\_00433768\` | 调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x4337a0](0x4337a0.c) | \`FUN\_004337a0\` | 功能未能确认；可见对 strcmp、vfprintf 的调用。 | 未确认 | — |
| [0x433874](0x433874.c) | \`FUN\_00433874\` | 功能未能确认；可见将 2 写入 \*DAT\_004be048 的操作。 | 未确认 | 子程序不返回 |
| [0x433908](0x433908.c) | \`FUN\_00433908\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x433a98](0x433a98.c) | \`FUN\_00433a98\` | 功能未能确认；函数体调用了 FUN\_00433908、FUN\_00432ef4。 | 未确认 | — |
| [0x433ae4](0x433ae4.c) | \`FUN\_00433ae4\` | 功能未能确认；可见对 strchrnul、strlen 的调用。 | 未确认 | — |
| [0x433bd0](0x433bd0.c) | \`FUN\_00433bd0\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x433c48](0x433c48.c) | \`FUN\_00433c48\` | 将调用转交给 FUN\_00433ae4。 | 已注释 | — |
| [0x433c54](0x433c54.c) | \`FUN\_00433c54\` | 将调用转交给 FUN\_00433ae4。 | 已注释 | — |
| [0x433c5c](0x433c5c.c) | \`FUN\_00433c5c\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x433c88](0x433c88.c) | \`FUN\_00433c88\` | 功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x433cd4](0x433cd4.c) | \`FUN\_00433cd4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x433dcc](0x433dcc.c) | \`FUN\_00433dcc\` | 功能未能确认；可见对 dup2 的调用。 | 未确认 | — |
| [0x433e0c](0x433e0c.c) | \`FUN\_00433e0c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x433ed4](0x433ed4.c) | \`FUN\_00433ed4\` | 功能未能确认；可见对 tcsetpgrp 的调用。 | 未确认 | — |
| [0x433ef4](0x433ef4.c) | \`FUN\_00433ef4\` | 功能未能确认；函数体调用了 FUN\_00433874、FUN\_00408b4c。 | 未确认 | — |
| [0x433fa8](0x433fa8.c) | \`FUN\_00433fa8\` | 功能未能确认；函数体调用了 FUN\_00433ef4。 | 未确认 | — |
| [0x433fcc](0x433fcc.c) | \`FUN\_00433fcc\` | 将调用转交给 FUN\_00433fa8。 | 已注释 | — |
| [0x434000](0x434000.c) | \`FUN\_00434000\` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x434030](0x434030.c) | \`FUN\_00434030\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x434134](0x434134.c) | \`FUN\_00434134\` | 功能未能确认；可见返回表达式 uVar5 &amp; 0xffffffff。 | 未确认 | — |
| [0x434160](0x434160.c) | \`FUN\_00434160\` | 功能未能确认；可见返回表达式 uVar4 &amp; 0xffffffff。 | 未确认 | — |
| [0x43425c](0x43425c.c) | \`FUN\_0043425c\` | 功能未能确认；函数体调用了 FUN\_00434160、FUN\_004329c8。 | 未确认 | — |
| [0x4342d4](0x4342d4.c) | \`FUN\_004342d4\` | 功能未能确认；可见对 fprintf 的调用。 | 未确认 | — |
| [0x4343c0](0x4343c0.c) | \`FUN\_004343c0\` | 功能未能确认；函数体调用了 FUN\_00434160。 | 未确认 | — |
| [0x434408](0x434408.c) | \`FUN\_00434408\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | — |
| [0x434580](0x434580.c) | \`FUN\_00434580\` | 功能未能确认；可见对 fcntl、close 的调用。 | 未确认 | — |
| [0x434600](0x434600.c) | \`FUN\_00434600\` | 功能未能确认；函数体调用了 FUN\_00433c5c、FUN\_00433874。 | 未确认 | — |
| [0x43468c](0x43468c.c) | \`FUN\_0043468c\` | 功能未能确认；函数体调用了 FUN\_004337a0。 | 未确认 | — |
| [0x434708](0x434708.c) | \`FUN\_00434708\` | 功能未能确认；可见对 tcsetpgrp、setpgid 的调用。 | 未确认 | — |
| [0x434898](0x434898.c) | \`FUN\_00434898\` | 功能未能确认；函数体调用了 FUN\_00432c20、FUN\_00434708。 | 未确认 | — |
| [0x434914](0x434914.c) | \`FUN\_00434914\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x434ab4](0x434ab4.c) | \`FUN\_00434ab4\` | 功能未能确认；可见对 getcwd 的调用。 | 未确认 | — |
| [0x434ba0](0x434ba0.c) | \`FUN\_00434ba0\` | 功能未能确认；可见对 vprintf 的调用。 | 未确认 | — |
| [0x434c34](0x434c34.c) | \`FUN\_00434c34\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x434f0c](0x434f0c.c) | \`FUN\_00434f0c\` | 功能未能确认；函数体调用了 FUN\_004343c0、FUN\_00434ab4。 | 未确认 | — |
| [0x434f68](0x434f68.c) | \`FUN\_00434f68\` | 功能未能确认；函数体调用了 FUN\_00434ba0、FUN\_00433768。 | 未确认 | — |
| [0x435018](0x435018.c) | \`FUN\_00435018\` | 功能未能确认；可见对 fputs\_unlocked 的调用。 | 未确认 | — |
| [0x435048](0x435048.c) | \`FUN\_00435048\` | 功能未能确认；可见将 2 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x4350a4](0x4350a4.c) | \`FUN\_004350a4\` | 功能未能确认；函数体调用了 FUN\_00435048、FUN\_00433c5c。 | 未确认 | 子程序不返回 |
| [0x4350e0](0x4350e0.c) | \`FUN\_004350e0\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x4350fc](0x4350fc.c) | \`FUN\_004350fc\` | 功能未能确认；函数体调用了 FUN\_004350e0。 | 未确认 | — |
| [0x435130](0x435130.c) | \`FUN\_00435130\` | 功能未能确认；函数体调用了 FUN\_004350e0、FUN\_00434000。 | 未确认 | — |
| [0x435174](0x435174.c) | \`FUN\_00435174\` | 将调用转交给 bsearch。 | 已注释 | — |
| [0x435190](0x435190.c) | \`FUN\_00435190\` | 将调用转交给 bsearch。 | 已注释 | — |
| [0x4351b0](0x4351b0.c) | \`FUN\_004351b0\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x435240](0x435240.c) | \`FUN\_00435240\` | 功能未能确认；可见对 strsignal、strcpy 的调用。 | 未确认 | — |
| [0x4352fc](0x4352fc.c) | \`FUN\_004352fc\` | 功能未能确认；可见对 waitpid、sigfillset 的调用。 | 未确认 | — |
| [0x435514](0x435514.c) | \`FUN\_00435514\` | 功能未能确认；函数体调用了 FUN\_00434160、FUN\_004352fc。 | 未确认 | — |
| [0x435638](0x435638.c) | \`FUN\_00435638\` | 功能未能确认；可见对 raise 的调用。 | 未确认 | — |
| [0x4356d4](0x4356d4.c) | \`FUN\_004356d4\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x4358f0](0x4358f0.c) | \`FUN\_004358f0\` | 功能未能确认；函数体调用了 FUN\_004352fc、FUN\_004356d4。 | 未确认 | — |
| [0x43594c](0x43594c.c) | \`FUN\_0043594c\` | 功能未能确认；函数体调用了 FUN\_00434160、FUN\_004358f0。 | 未确认 | — |
| [0x4359c8](0x4359c8.c) | \`FUN\_004359c8\` | 功能未能确认；可见对 umask 的调用。 | 未确认 | — |
| [0x435b34](0x435b34.c) | \`FUN\_00435b34\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x435bc4](0x435bc4.c) | \`FUN\_00435bc4\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x435c90](0x435c90.c) | \`FUN\_00435c90\` | 功能未能确认；函数体调用了 FUN\_0043f4cc、FUN\_00433874。 | 未确认 | — |
| [0x435cec](0x435cec.c) | \`FUN\_00435cec\` | 功能未能确认；函数体调用了 FUN\_00435c90。 | 未确认 | — |
| [0x435d14](0x435d14.c) | \`FUN\_00435d14\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x435d50](0x435d50.c) | \`FUN\_00435d50\` | 功能未能确认；函数体调用了 FUN\_00408b70、FUN\_00408b4c。 | 未确认 | — |
| [0x435ee4](0x435ee4.c) | \`FUN\_00435ee4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x435fc4](0x435fc4.c) | \`FUN\_00435fc4\` | 功能未能确认；函数体调用了 FUN\_00435ee4。 | 未确认 | — |
| [0x43600c](0x43600c.c) | \`FUN\_0043600c\` | 功能未能确认；可见对 strchrnul、memcpy 的调用。 | 未确认 | — |
| [0x4360f4](0x4360f4.c) | \`FUN\_004360f4\` | 功能未能确认；函数体调用了 FUN\_0043600c、FUN\_00434ba0。 | 未确认 | — |
| [0x436118](0x436118.c) | \`FUN\_00436118\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x43627c](0x43627c.c) | \`FUN\_0043627c\` | 功能未能确认；函数体调用了 FUN\_0043600c。 | 未确认 | — |
| [0x4362c8](0x4362c8.c) | \`FUN\_004362c8\` | 功能未能确认；检查 param\_4 与掩码 0x11 按位与的结果是否为零。 | 未确认 | — |
| [0x436394](0x436394.c) | \`FUN\_00436394\` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x4363d0](0x4363d0.c) | \`FUN\_004363d0\` | 功能未能确认；函数体调用了 FUN\_00435fc4、FUN\_004351b0。 | 未确认 | — |
| [0x43641c](0x43641c.c) | \`FUN\_0043641c\` | 功能未能确认；可见对 strpbrk、strlen 的调用。 | 未确认 | — |
| [0x4365f4](0x4365f4.c) | \`FUN\_004365f4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4367d0](0x4367d0.c) | \`FUN\_004367d0\` | 功能未能确认；函数体调用了 FUN\_00435ee4。 | 未确认 | — |
| [0x4367fc](0x4367fc.c) | \`FUN\_004367fc\` | 功能未能确认；可见返回表达式 param\_2 + 1。 | 未确认 | — |
| [0x43682c](0x43682c.c) | \`FUN\_0043682c\` | 功能未能确认；函数体调用了 FUN\_004367d0、FUN\_00433ef4。 | 未确认 | — |
| [0x4368e0](0x4368e0.c) | \`FUN\_004368e0\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x436a04](0x436a04.c) | \`FUN\_00436a04\` | 功能未能确认；可见对 close、strcmp 的调用。 | 未确认 | — |
| [0x436c8c](0x436c8c.c) | \`FUN\_00436c8c\` | 功能未能确认；可见对 execve 的调用。 | 未确认 | — |
| [0x436d08](0x436d08.c) | \`FUN\_00436d08\` | 功能未能确认；可见对 strerror 的调用。 | 未确认 | — |
| [0x436d20](0x436d20.c) | \`FUN\_00436d20\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x436e8c](0x436e8c.c) | \`FUN\_00436e8c\` | 功能未能确认；可见对 times 的调用。 | 未确认 | — |
| [0x436f14](0x436f14.c) | \`FUN\_00436f14\` | 功能未能确认；可见对 qsort 的调用。 | 未确认 | — |
| [0x437050](0x437050.c) | \`FUN\_00437050\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x437140](0x437140.c) | \`FUN\_00437140\` | 功能未能确认；可见对 strcmp、sprintf 的调用。 | 未确认 | — |
| [0x437280](0x437280.c) | \`FUN\_00437280\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x437560](0x437560.c) | \`FUN\_00437560\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x4375fc](0x4375fc.c) | \`FUN\_004375fc\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x43772c](0x43772c.c) | \`FUN\_0043772c\` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 未确认 | — |
| [0x437a88](0x437a88.c) | \`FUN\_00437a88\` | 功能未能确认；可见对 fork、setpgid 的调用。 | 未确认 | — |
| [0x437bf0](0x437bf0.c) | \`FUN\_00437bf0\` | 功能未能确认；函数体调用了 FUN\_004337a0、FUN\_00432f20。 | 未确认 | 子程序不返回 |
| [0x437c78](0x437c78.c) | \`FUN\_00437c78\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x437d90](0x437d90.c) | \`FUN\_00437d90\` | 功能未能确认；可见将 0 写入 DAT\_004bdf00 的操作。 | 未确认 | — |
| [0x437e24](0x437e24.c) | \`FUN\_00437e24\` | 功能未能确认；可见对 fputs\_unlocked 的调用。 | 未确认 | — |
| [0x437e50](0x437e50.c) | \`FUN\_00437e50\` | 功能未能确认；可见对 killpg 的调用。 | 未确认 | — |
| [0x437fec](0x437fec.c) | \`FUN\_00437fec\` | 功能未能确认；通过 lVar5 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x438088](0x438088.c) | \`FUN\_00438088\` | 功能未能确认；可见对 signal、strchr 的调用。 | 未确认 | — |
| [0x438248](0x438248.c) | \`FUN\_00438248\` | 功能未能确认；可见对 atoi、strlen 的调用。 | 未确认 | — |
| [0x438968](0x438968.c) | \`FUN\_00438968\` | 功能未能确认；可见对 strlen、strtok 的调用。 | 未确认 | — |
| [0x438d00](0x438d00.c) | \`FUN\_00438d00\` | 功能未能确认；可见对 atoi、write 的调用。 | 未确认 | — |
| [0x438fd8](0x438fd8.c) | \`FUN\_00438fd8\` | 功能未能确认；函数体调用了 FUN\_00438d00。 | 未确认 | — |
| [0x438ff0](0x438ff0.c) | \`FUN\_00438ff0\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x43912c](0x43912c.c) | \`FUN\_0043912c\` | 功能未能确认；可见将 0 写入 DAT\_004bdfc0 的操作。 | 未确认 | — |
| [0x439208](0x439208.c) | \`FUN\_00439208\` | 功能未能确认；可见将 8 写入 DAT\_004bdfc0 的操作。 | 未确认 | — |
| [0x439328](0x439328.c) | \`FUN\_00439328\` | 功能未能确认；可见将 1 写入 DAT\_004bdff8 的操作。 | 未确认 | — |
| [0x4394f0](0x4394f0.c) | \`FUN\_004394f0\` | 功能未能确认；可见对 memcpy、atoi 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x43a30c](0x43a30c.c) | \`FUN\_0043a30c\` | 功能未能确认；可见对 \_setjmp 的调用。 | 未确认 | — |
| [0x43a3f8](0x43a3f8.c) | \`FUN\_0043a3f8\` | 功能未能确认；可见将 0 写入 DAT\_004bdfe8 的操作。 | 未确认 | — |
| [0x43a4a0](0x43a4a0.c) | \`FUN\_0043a4a0\` | 功能未能确认；函数体调用了 FUN\_0043a3f8。 | 未确认 | — |
| [0x43a4c4](0x43a4c4.c) | \`FUN\_0043a4c4\` | 功能未能确认；函数体调用了 FUN\_00438d00、FUN\_0043a4a0。 | 未确认 | — |
| [0x43a4fc](0x43a4fc.c) | \`FUN\_0043a4fc\` | 功能未能确认；可见将 0 写入 DAT\_004bdff8 的操作。 | 未确认 | — |
| [0x43a53c](0x43a53c.c) | \`FUN\_0043a53c\` | 功能未能确认；可见对 \_setjmp、longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x43a650](0x43a650.c) | \`FUN\_0043a650\` | 功能未能确认；可见对 \_setjmp、ferror\_unlocked 的调用。 | 未确认 | — |
| [0x43a7c8](0x43a7c8.c) | \`FUN\_0043a7c8\` | 功能未能确认；函数体调用了 FUN\_0043a53c。 | 未确认 | — |
| [0x43a85c](0x43a85c.c) | \`FUN\_0043a85c\` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 未确认 | 子程序不返回 |
| [0x43ab00](0x43ab00.c) | \`FUN\_0043ab00\` | 功能未能确认；可见对 strlen、getpwnam 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x43b054](0x43b054.c) | \`FUN\_0043b054\` | 功能未能确认；可见移动可重叠的内存区间、查找字符串中的字符的操作。 | 未确认 | — |
| [0x43b6cc](0x43b6cc.c) | \`FUN\_0043b6cc\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x43b9a4](0x43b9a4.c) | \`FUN\_0043b9a4\` | 功能未能确认；可见对 strchr、strpbrk 的调用。 | 未确认 | — |
| [0x43bde4](0x43bde4.c) | \`FUN\_0043bde4\` | 功能未能确认；可见对 pipe、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x43c304](0x43c304.c) | \`FUN\_0043c304\` | 功能未能确认；可见对 \_setjmp、longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x43c3ac](0x43c3ac.c) | \`FUN\_0043c3ac\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x43c4c8](0x43c4c8.c) | \`FUN\_0043c4c8\` | 功能未能确认；函数体调用了 FUN\_0043c3ac、FUN\_00435d50。 | 未确认 | — |
| [0x43c5c4](0x43c5c4.c) | \`FUN\_0043c5c4\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x43c744](0x43c744.c) | \`FUN\_0043c744\` | 功能未能确认；检查条件 \*param\_1 != 9。 | 未确认 | — |
| [0x43c7ec](0x43c7ec.c) | \`FUN\_0043c7ec\` | 功能未能确认；检查 uVar4 与掩码 0xfffffffd 按位与的结果是否为零。 | 未确认 | — |
| [0x43c8ec](0x43c8ec.c) | \`FUN\_0043c8ec\` | 功能未能确认；可见对 \_setjmp、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x43c970](0x43c970.c) | \`FUN\_0043c970\` | 功能未能确认；可见对 DAT\_004bdfcc 执行掩码为 0xfffffffb 的按位与操作。 | 未确认 | — |
| [0x43ca6c](0x43ca6c.c) | \`FUN\_0043ca6c\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x43cbac](0x43cbac.c) | \`FUN\_0043cbac\` | 功能未能确认；函数体调用了 FUN\_0043a30c、FUN\_00434030。 | 未确认 | — |
| [0x43cbdc](0x43cbdc.c) | \`FUN\_0043cbdc\` | 功能未能确认；可见将 0 写入 DAT\_004bdeb8 的操作。 | 未确认 | — |
| [0x43cc6c](0x43cc6c.c) | \`FUN\_0043cc6c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 重跑延迟死代码 |
| [0x43d410](0x43d410.c) | \`FUN\_0043d410\` | 功能未能确认；可见将 1 写入 DAT\_004bdff8 的操作。 | 未确认 | — |
| [0x43d508](0x43d508.c) | \`FUN\_0043d508\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x43d66c](0x43d66c.c) | \`FUN\_0043d66c\` | 功能未能确认；可见对 \_setjmp 的调用。 | 未确认 | — |
| [0x43d7c4](0x43d7c4.c) | \`FUN\_0043d7c4\` | 功能未能确认；可见查找字符串中的字符、查找子串的操作。 | 未确认 | — |
| [0x43db9c](0x43db9c.c) | \`FUN\_0043db9c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x43dd1c](0x43dd1c.c) | \`FUN\_0043dd1c\` | 功能未能确认；函数体调用了 FUN\_0043db9c。 | 未确认 | — |
| [0x43dd9c](0x43dd9c.c) | \`FUN\_0043dd9c\` | 功能未能确认；函数体调用了 FUN\_00434160、FUN\_0043db9c。 | 未确认 | — |
| [0x43de28](0x43de28.c) | \`FUN\_0043de28\` | 功能未能确认；可见对 pipe、close 的调用。 | 未确认 | — |
| [0x43dfc8](0x43dfc8.c) | \`FUN\_0043dfc8\` | 功能未能确认；函数体调用了 FUN\_00434160、FUN\_004368e0。 | 未确认 | — |
| [0x43e150](0x43e150.c) | \`FUN\_0043e150\` | 功能未能确认；可见对 atoi、dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x43e7e4](0x43e7e4.c) | \`FUN\_0043e7e4\` | 功能未能确认；可见对 strcpy、\_setjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x43ecb8](0x43ecb8.c) | \`FUN\_0043ecb8\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x43f094](0x43f094.c) | \`FUN\_0043f094\` | 功能未能确认；可见对 strlen、strtoull 的调用。 | 未确认 | — |
| [0x43f418](0x43f418.c) | \`FUN\_0043f418\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x43f4cc](0x43f4cc.c) | \`FUN\_0043f4cc\` | 功能未能确认；函数体调用了 FUN\_0043f094。 | 未确认 | — |
| [0x43f4d8](0x43f4d8.c) | \`FUN\_0043f4d8\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x43f590](0x43f590.c) | \`FUN\_0043f590\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x43f5c8](0x43f5c8.c) | \`FUN\_0043f5c8\` | 功能未能确认。 | 未确认 | — |
| [0x43f634](0x43f634.c) | \`FUN\_0043f634\` | 功能未能确认；可见对 isatty、fputs\_unlocked 的调用。 | 未确认 | — |
| [0x43fbc8](0x43fbc8.c) | \`FUN\_0043fbc8\` | 功能未能确认；可见对 getopt、getrlimit64 的调用。 | 未确认 | — |
| [0x43fdcc](0x43fdcc.c) | \`FUN\_0043fdcc\` | 功能未能确认；可见对 klogctl、openlog 的调用。 | 未确认 | 子程序不返回 |
| [0x440024](0x440024.c) | \`FUN\_00440024\` | 功能未能确认；可见对 strcpy、unlink 的调用。 | 未确认 | — |
| [0x4400c8](0x4400c8.c) | \`FUN\_004400c8\` | 功能未能确认；可见对 atoi、strcasecmp 的调用。 | 未确认 | — |
| [0x44012c](0x44012c.c) | \`FUN\_0044012c\` | 功能未能确认；可见对 time、ctime 的调用。 | 未确认 | — |
| [0x44048c](0x44048c.c) | \`FUN\_0044048c\` | 功能未能确认；函数体调用了 FUN\_0044012c。 | 未确认 | — |
| [0x4404ac](0x4404ac.c) | \`FUN\_004404ac\` | 功能未能确认；可见对 strchrnul、signal 的调用。 | 未确认 | 子程序不返回 |
| [0x4408a4](0x4408a4.c) | \`FUN\_004408a4\` | 功能未能确认；可见对 geteuid、openlog 的调用。 | 未确认 | 子程序不返回 |
| [0x440a94](0x440a94.c) | \`FUN\_00440a94\` | 功能未能确认；函数体调用了 FUN\_0044c420、FUN\_0044c3a0。 | 未确认 | — |
| [0x440ac8](0x440ac8.c) | \`FUN\_00440ac8\` | 功能未能确认；可见对 sched\_get\_priority\_max、sched\_get\_priority\_min 的调用。 | 未确认 | — |
| [0x440b28](0x440b28.c) | \`FUN\_00440b28\` | 功能未能确认；可见对 sched\_get\_priority\_min、sched\_get\_priority\_max 的调用。 | 未确认 | 子程序不返回 |
| [0x440cf8](0x440cf8.c) | \`FUN\_00440cf8\` | 功能未能确认；可见对 klogctl、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x440e5c](0x440e5c.c) | \`FUN\_00440e5c\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x440ef4](0x440ef4.c) | \`FUN\_00440ef4\` | 功能未能确认；可见对 posix\_fallocate64 的调用。 | 未确认 | 子程序不返回 |
| [0x440fb4](0x440fb4.c) | \`FUN\_00440fb4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x440ff4](0x440ff4.c) | \`FUN\_00440ff4\` | 功能未能确认；检查条件 param\_1\[0x18\] != 0。 | 未确认 | — |
| [0x441130](0x441130.c) | \`FUN\_00441130\` | 功能未能确认。 | 未确认 | — |
| [0x44118c](0x44118c.c) | \`FUN\_0044118c\` | 功能未能确认；可见对 strcmp、strstr 的调用。 | 未确认 | 子程序不返回 |
| [0x441734](0x441734.c) | \`FUN\_00441734\` | 功能未能确认；可见对 printf、puts 的调用。 | 未确认 | 子程序不返回 |
| [0x4419a8](0x4419a8.c) | \`FUN\_004419a8\` | 功能未能确认；可见返回表达式 pcVar1 + 1。 | 未确认 | — |
| [0x4419e4](0x4419e4.c) | \`FUN\_004419e4\` | 功能未能确认；可见返回表达式 bVar3 == 0。 | 未确认 | — |
| [0x441a0c](0x441a0c.c) | \`FUN\_00441a0c\` | 功能未能确认。 | 未确认 | — |
| [0x441ab0](0x441ab0.c) | \`FUN\_00441ab0\` | 功能未能确认。 | 未确认 | — |
| [0x441adc](0x441adc.c) | \`FUN\_00441adc\` | 功能未能确认。 | 未确认 | — |
| [0x441b5c](0x441b5c.c) | \`FUN\_00441b5c\` | 功能未能确认。 | 未确认 | — |
| [0x441bd8](0x441bd8.c) | \`FUN\_00441bd8\` | 功能未能确认；函数体调用了 FUN\_00408ca4、FUN\_00408d9c。 | 未确认 | — |
| [0x441bf8](0x441bf8.c) | \`FUN\_00441bf8\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x441c94](0x441c94.c) | \`FUN\_00441c94\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x441cc8](0x441cc8.c) | \`FUN\_00441cc8\` | 功能未能确认；可见对 printf、puts 的调用。 | 未确认 | — |
| [0x441d54](0x441d54.c) | \`FUN\_00441d54\` | 功能未能确认；可见对 puts 的调用。 | 未确认 | — |
| [0x441e60](0x441e60.c) | \`FUN\_00441e60\` | 功能未能确认；可见对 longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x441e8c](0x441e8c.c) | \`FUN\_00441e8c\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x441ecc](0x441ecc.c) | \`FUN\_00441ecc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x441f38](0x441f38.c) | \`FUN\_00441f38\` | 功能未能确认。 | 未确认 | — |
| [0x441f44](0x441f44.c) | \`FUN\_00441f44\` | 功能未能确认；可见将 1 写入 lVar7 偏移 0xa18 处的操作。 | 未确认 | — |
| [0x442114](0x442114.c) | \`FUN\_00442114\` | 功能未能确认；可见对 exit 的调用。 | 未确认 | 子程序不返回 |
| [0x442198](0x442198.c) | \`FUN\_00442198\` | 功能未能确认；函数体调用了 FUN\_00442114。 | 未确认 | — |
| [0x4421c4](0x4421c4.c) | \`FUN\_004421c4\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x442220](0x442220.c) | \`FUN\_00442220\` | 功能未能确认；可见对 sync、sleep 的调用。 | 未确认 | 子程序不返回 |
| [0x442304](0x442304.c) | \`FUN\_00442304\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x4423ec](0x4423ec.c) | \`FUN\_004423ec\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | — |
| [0x44260c](0x44260c.c) | \`FUN\_0044260c\` | 功能未能确认；可见返回表达式 param1 - 1。 | 未确认 | — |
| [0x44267c](0x44267c.c) | \`FUN\_0044267c\` | 功能未能确认；可见对 puts、printf 的调用。 | 未确认 | — |
| [0x442710](0x442710.c) | \`FUN\_00442710\` | 功能未能确认；可见对 puts、printf 的调用。 | 未确认 | — |
| [0x442798](0x442798.c) | \`FUN\_00442798\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x442954](0x442954.c) | \`FUN\_00442954\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x442a64](0x442a64.c) | \`FUN\_00442a64\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x442df8](0x442df8.c) | \`FUN\_00442df8\` | 功能未能确认；可见对 fputs\_unlocked、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x4432b8](0x4432b8.c) | \`FUN\_004432b8\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | 类型传播不收敛 |
| [0x443a70](0x443a70.c) | \`FUN\_00443a70\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x30 处的操作。 | 未确认 | — |
| [0x443ae8](0x443ae8.c) | \`FUN\_00443ae8\` | 功能未能确认；可见对 \_setjmp、snprintf 的调用。 | 未确认 | — |
| [0x443c74](0x443c74.c) | \`FUN\_00443c74\` | 功能未能确认；可见对 fgets\_unlocked、sscanf 的调用。 | 未确认 | — |
| [0x443d70](0x443d70.c) | \`FUN\_00443d70\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x4442b0](0x4442b0.c) | \`FUN\_004442b0\` | 功能未能确认；可见将 0 写入 lVar4 偏移 0xa08 处的操作。 | 未确认 | — |
| [0x444330](0x444330.c) | \`FUN\_00444330\` | 功能未能确认；可见对 putchar\_unlocked、snprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x444d84](0x444d84.c) | \`FUN\_00444d84\` | 功能未能确认；可见对 open64、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x444f1c](0x444f1c.c) | \`FUN\_00444f1c\` | 功能未能确认；函数体调用了 FUN\_00484eb4、FUN\_00408ca4。 | 未确认 | — |
| [0x444f70](0x444f70.c) | \`FUN\_00444f70\` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x444fd8](0x444fd8.c) | \`FUN\_00444fd8\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x4450b4](0x4450b4.c) | \`FUN\_004450b4\` | 功能未能确认；可见对 strlen、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x4451a4](0x4451a4.c) | \`FUN\_004451a4\` | 功能未能确认；可见对 getopt\_long、getopt\_long\_only 的调用。 | 未确认 | — |
| [0x445350](0x445350.c) | \`FUN\_00445350\` | 功能未能确认；可见对 getenv、strtok 的调用。 | 未确认 | 子程序不返回 |
| [0x445618](0x445618.c) | \`FUN\_00445618\` | 功能未能确认；可见对 getopt、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x445804](0x445804.c) | \`FUN\_00445804\` | 功能未能确认；可见对 stpcpy、sprintf 的调用。 | 未确认 | — |
| [0x4459e0](0x4459e0.c) | \`FUN\_004459e0\` | 功能未能确认；可见对 tzset、gettimeofday 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x445bb8](0x445bb8.c) | \`FUN\_00445bb8\` | 功能未能确认；可见对 semctl、msgctl 的调用。 | 未确认 | 子程序不返回 |
| [0x445f58](0x445f58.c) | \`FUN\_00445f58\` | 功能未能确认；可见对 getpwuid、getgrgid 的调用。 | 未确认 | — |
| [0x44603c](0x44603c.c) | \`FUN\_0044603c\` | 功能未能确认；可见对 msgctl、getpwuid 的调用。 | 未确认 | — |
| [0x4463fc](0x4463fc.c) | \`FUN\_004463fc\` | 功能未能确认；可见对 shmctl、getpwuid 的调用。 | 未确认 | — |
| [0x4467f4](0x4467f4.c) | \`FUN\_004467f4\` | 功能未能确认；可见对 semctl、getpwuid 的调用。 | 未确认 | — |
| [0x446f18](0x446f18.c) | \`FUN\_00446f18\` | 功能未能确认；可见对 lseek64、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x447124](0x447124.c) | \`FUN\_00447124\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x447310](0x447310.c) | \`FUN\_00447310\` | 功能未能确认；可见对 strcmp、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x44753c](0x44753c.c) | \`FUN\_0044753c\` | 功能未能确认；函数体调用了 FUN\_0047c67c、FUN\_0048430c。 | 未确认 | — |
| [0x447580](0x447580.c) | \`FUN\_00447580\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4476f0](0x4476f0.c) | \`FUN\_004476f0\` | 功能未能确认；函数体调用了 FUN\_0048430c。 | 未确认 | — |
| [0x447734](0x447734.c) | \`FUN\_00447734\` | 调用 memset 按字节填充内存。 | 已注释 | 全局起始猜测 |
| [0x447768](0x447768.c) | \`FUN\_00447768\` | 功能未能确认；可见对 regfree 的调用。 | 未确认 | 全局起始猜测 |
| [0x4477d4](0x4477d4.c) | \`FUN\_004477d4\` | 功能未能确认；可见对 umask 的调用。 | 未确认 | — |
| [0x447800](0x447800.c) | \`FUN\_00447800\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x4481a4](0x4481a4.c) | \`FUN\_004481a4\` | 功能未能确认；可见对 gettimeofday、sprintf 的调用。 | 未确认 | — |
| [0x4481e8](0x4481e8.c) | \`FUN\_004481e8\` | 功能未能确认；可见对 umask、strcmp 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x448698](0x448698.c) | \`FUN\_00448698\` | 功能未能确认；可见对 isatty、fchmod 的调用。 | 未确认 | 子程序不返回 |
| [0x44874c](0x44874c.c) | \`FUN\_0044874c\` | 功能未能确认。 | 未确认 | — |
| [0x448778](0x448778.c) | \`FUN\_00448778\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x448804](0x448804.c) | \`FUN\_00448804\` | 功能未能确认；函数体调用了 FUN\_00408e50、FUN\_00408dc0。 | 未确认 | — |
| [0x4496e4](0x4496e4.c) | \`FUN\_004496e4\` | 功能未能确认；可见对 getpagesize、fsync 的调用。 | 未确认 | — |
| [0x4497ec](0x4497ec.c) | \`FUN\_004497ec\` | 功能未能确认；函数体调用了 FUN\_004087bc。 | 未确认 | — |
| [0x449824](0x449824.c) | \`FUN\_00449824\` | 功能未能确认；可见对 tcsetattr、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x449854](0x449854.c) | \`FUN\_00449854\` | 功能未能确认；可见对 isatty、fileno\_unlocked 的调用。 | 未确认 | — |
| [0x449b24](0x449b24.c) | \`FUN\_00449b24\` | 功能未能确认；可见对 strchr、strlen 的调用。 | 未确认 | — |
| [0x449c7c](0x449c7c.c) | \`FUN\_00449c7c\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x449d80](0x449d80.c) | \`FUN\_00449d80\` | 功能未能确认；可见对 mount 的调用。 | 未确认 | 子程序不返回 |
| [0x449e14](0x449e14.c) | \`FUN\_00449e14\` | 功能未能确认；可见对 strcmp、strcspn 的调用。 | 未确认 | — |
| [0x44a33c](0x44a33c.c) | \`FUN\_0044a33c\` | 功能未能确认；可见对 setmntent、getmntent\_r 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x44a834](0x44a834.c) | \`FUN\_0044a834\` | 功能未能确认；可见对 gnu\_dev\_major、gnu\_dev\_minor 的调用。 | 未确认 | — |
| [0x44aa08](0x44aa08.c) | \`FUN\_0044aa08\` | 功能未能确认；可见对 pivot\_root 的调用。 | 未确认 | 子程序不返回 |
| [0x44aa34](0x44aa34.c) | \`FUN\_0044aa34\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x44aa44](0x44aa44.c) | \`FUN\_0044aa44\` | 功能未能确认；可见对 alarm、signal 的调用。 | 未确认 | 子程序不返回 |
| [0x44afe8](0x44afe8.c) | \`FUN\_0044afe8\` | 功能未能确认；可见对 strchr、getpwnam 的调用。 | 未确认 | 子程序不返回 |
| [0x44b190](0x44b190.c) | \`FUN\_0044b190\` | 功能未能确认；可见对 personality 的调用。 | 未确认 | 子程序不返回 |
| [0x44b25c](0x44b25c.c) | \`FUN\_0044b25c\` | 功能未能确认；函数体调用了 FUN\_004083a8、FUN\_00479aa4。 | 未确认 | 子程序不返回 |
| [0x44b28c](0x44b28c.c) | \`FUN\_0044b28c\` | 功能未能确认；可见对 prctl、strtok 的调用。 | 未确认 | 子程序不返回 |
| [0x44b754](0x44b754.c) | \`FUN\_0044b754\` | 功能未能确认；可见对 setsid、ioctl 的调用。 | 未确认 | — |
| [0x44b7c0](0x44b7c0.c) | \`FUN\_0044b7c0\` | 功能未能确认；可见对 swapoff、swapon 的调用。 | 未确认 | — |
| [0x44b904](0x44b904.c) | \`FUN\_0044b904\` | 功能未能确认；可见对 strchrnul、getmntent 的调用。 | 未确认 | 子程序不返回 |
| [0x44ba90](0x44ba90.c) | \`FUN\_0044ba90\` | 功能未能确认；可见对 sscanf、dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x44bb54](0x44bb54.c) | \`FUN\_0044bb54\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x44bc1c](0x44bc1c.c) | \`FUN\_0044bc1c\` | 功能未能确认；可见对 strtok、prctl 的调用。 | 未确认 | 子程序不返回 |
| [0x44bf2c](0x44bf2c.c) | \`FUN\_0044bf2c\` | 功能未能确认；可见对 getpid、mmap64 的调用。 | 未确认 | 子程序不返回 |
| [0x44c0d4](0x44c0d4.c) | \`FUN\_0044c0d4\` | 功能未能确认；可见对 setmntent、getmntent\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x44c350](0x44c350.c) | \`FUN\_0044c350\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x44c3a0](0x44c3a0.c) | \`FUN\_0044c3a0\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x44c420](0x44c420.c) | \`FUN\_0044c420\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | — |
| [0x44c520](0x44c520.c) | \`FUN\_0044c520\` | 功能未能确认；可见对 strncmp、gnu\_dev\_major 的调用。 | 未确认 | — |
| [0x44c58c](0x44c58c.c) | \`FUN\_0044c58c\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x44c5e8](0x44c5e8.c) | \`FUN\_0044c5e8\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x44c63c](0x44c63c.c) | \`FUN\_0044c63c\` | 功能未能确认；函数体调用了 FUN\_00407d64、FUN\_0044c58c。 | 未确认 | — |
| [0x44c6c0](0x44c6c0.c) | \`FUN\_0044c6c0\` | 功能未能确认；函数体调用了 FUN\_0044c9f8、FUN\_0044c798。 | 未确认 | — |
| [0x44c750](0x44c750.c) | \`FUN\_0044c750\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x44c76c](0x44c76c.c) | \`FUN\_0044c76c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x44c798](0x44c798.c) | \`FUN\_0044c798\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x44c8b4](0x44c8b4.c) | \`FUN\_0044c8b4\` | 功能未能确认；函数体调用了 FUN\_0044d0d8、FUN\_0044cecc。 | 未确认 | — |
| [0x44c91c](0x44c91c.c) | \`FUN\_0044c91c\` | 功能未能确认；函数体调用了 FUN\_0044d0d8、FUN\_0044cf30。 | 未确认 | — |
| [0x44c9a0](0x44c9a0.c) | \`FUN\_0044c9a0\` | 功能未能确认。 | 未确认 | — |
| [0x44c9f8](0x44c9f8.c) | \`FUN\_0044c9f8\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x44cd5c](0x44cd5c.c) | \`FUN\_0044cd5c\` | 功能未能确认；函数体调用了 FUN\_0044d0d8。 | 未确认 | — |
| [0x44cdc4](0x44cdc4.c) | \`FUN\_0044cdc4\` | 功能未能确认；函数体调用了 FUN\_0044d0d8、FUN\_0044cf48。 | 未确认 | — |
| [0x44ce14](0x44ce14.c) | \`FUN\_0044ce14\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x44cecc](0x44cecc.c) | \`FUN\_0044cecc\` | 功能未能确认；可见对 memcpy、strnlen 的调用。 | 未确认 | — |
| [0x44cf30](0x44cf30.c) | \`FUN\_0044cf30\` | 将调用转交给 FUN\_0044ce14。 | 已注释 | — |
| [0x44cf48](0x44cf48.c) | \`FUN\_0044cf48\` | 功能未能确认；可见对 sprintf、memcpy 的调用。 | 未确认 | — |
| [0x44d0a8](0x44d0a8.c) | \`FUN\_0044d0a8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x44d0d8](0x44d0d8.c) | \`FUN\_0044d0d8\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x44d1f8](0x44d1f8.c) | \`FUN\_0044d1f8\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x44d254](0x44d254.c) | \`FUN\_0044d254\` | 功能未能确认；可见对 dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x44d308](0x44d308.c) | \`FUN\_0044d308\` | 功能未能确认；函数体调用了 FUN\_0044d254、FUN\_00409910。 | 未确认 | — |
| [0x44d354](0x44d354.c) | \`FUN\_0044d354\` | 功能未能确认；可见返回表达式 lVar1 != 0。 | 未确认 | — |
| [0x44d378](0x44d378.c) | \`FUN\_0044d378\` | 功能未能确认；可见对 sprintf、close 的调用。 | 未确认 | 子程序不返回 |
| [0x44d5f4](0x44d5f4.c) | \`FUN\_0044d5f4\` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 未确认 | — |
| [0x44d644](0x44d644.c) | \`FUN\_0044d644\` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 未确认 | — |
| [0x44d6e0](0x44d6e0.c) | \`FUN\_0044d6e0\` | 功能未能确认；可见对 unlink、isatty 的调用。 | 未确认 | 子程序不返回 |
| [0x44d96c](0x44d96c.c) | \`FUN\_0044d96c\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 1 的按位或操作。 | 未确认 | — |
| [0x44d9d8](0x44d9d8.c) | \`FUN\_0044d9d8\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 1 的按位或操作。 | 未确认 | — |
| [0x44da40](0x44da40.c) | \`FUN\_0044da40\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 1 的按位或操作。 | 未确认 | 子程序不返回 |
| [0x44dabc](0x44dabc.c) | \`FUN\_0044dabc\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 1 的按位或操作。 | 未确认 | 子程序不返回 |
| [0x44db34](0x44db34.c) | \`FUN\_0044db34\` | 功能未能确认；可见将 0xffffffffffffffff 写入 DAT\_004be068 的操作。 | 未确认 | 子程序不返回 |
| [0x44dcdc](0x44dcdc.c) | \`FUN\_0044dcdc\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x484 处的操作。 | 未确认 | — |
| [0x44dd54](0x44dd54.c) | \`FUN\_0044dd54\` | 功能未能确认。 | 未确认 | — |
| [0x44de28](0x44de28.c) | \`FUN\_0044de28\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x44debc](0x44debc.c) | \`FUN\_0044debc\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x1478 处的操作。 | 未确认 | — |
| [0x44e29c](0x44e29c.c) | \`FUN\_0044e29c\` | 功能未能确认。 | 未确认 | — |
| [0x44e3b4](0x44e3b4.c) | \`FUN\_0044e3b4\` | 功能未能确认；可见将 0x100 写入 lVar6 偏移 0x1ed0 处的操作。 | 未确认 | — |
| [0x44e524](0x44e524.c) | \`FUN\_0044e524\` | 功能未能确认；函数体调用了 FUN\_004099b4、FUN\_0047a5b4。 | 未确认 | — |
| [0x44e590](0x44e590.c) | \`FUN\_0044e590\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44e6d0](0x44e6d0.c) | \`FUN\_0044e6d0\` | 功能未能确认；函数体调用了 FUN\_00408dc0。 | 未确认 | — |
| [0x44e700](0x44e700.c) | \`FUN\_0044e700\` | 功能未能确认；函数体调用了 FUN\_0044e6d0。 | 未确认 | — |
| [0x44e790](0x44e790.c) | \`FUN\_0044e790\` | 功能未能确认；函数体调用了 FUN\_0044e700。 | 未确认 | — |
| [0x44e7a8](0x44e7a8.c) | \`FUN\_0044e7a8\` | 功能未能确认；函数体调用了 FUN\_0044e790。 | 未确认 | — |
| [0x44e7fc](0x44e7fc.c) | \`FUN\_0044e7fc\` | 功能未能确认；函数体调用了 FUN\_0044e7a8。 | 未确认 | — |
| [0x44e97c](0x44e97c.c) | \`FUN\_0044e97c\` | 功能未能确认；检查 uVar7 与掩码 7 按位与的结果是否为零。 | 未确认 | — |
| [0x44eafc](0x44eafc.c) | \`FUN\_0044eafc\` | 功能未能确认；函数体调用了 FUN\_0044e6d0。 | 未确认 | — |
| [0x44eb58](0x44eb58.c) | \`FUN\_0044eb58\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x44ed88](0x44ed88.c) | \`FUN\_0044ed88\` | 功能未能确认；函数体调用了 FUN\_0044e3b4、FUN\_0044eb58。 | 未确认 | — |
| [0x44f184](0x44f184.c) | \`FUN\_0044f184\` | 功能未能确认；可见将 0x11e00000101 写入 lVar2 偏移 0x1418 处的操作。 | 未确认 | — |
| [0x44f50c](0x44f50c.c) | \`FUN\_0044f50c\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 0x1f 的按位与操作。 | 未确认 | — |
| [0x44f5e0](0x44f5e0.c) | \`FUN\_0044f5e0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x44f620](0x44f620.c) | \`FUN\_0044f620\` | 功能未能确认。 | 未确认 | — |
| [0x44f700](0x44f700.c) | \`FUN\_0044f700\` | 功能未能确认；函数体调用了 FUN\_00484290。 | 未确认 | — |
| [0x44f724](0x44f724.c) | \`FUN\_0044f724\` | 功能未能确认；函数体调用了 FUN\_0047a5b4。 | 未确认 | — |
| [0x44f744](0x44f744.c) | \`FUN\_0044f744\` | 功能未能确认；函数体调用了 FUN\_0044f620、FUN\_0044f724。 | 未确认 | — |
| [0x44f788](0x44f788.c) | \`FUN\_0044f788\` | 功能未能确认；函数体调用了 FUN\_00484290、FUN\_0044f744。 | 未确认 | — |
| [0x44f7bc](0x44f7bc.c) | \`FUN\_0044f7bc\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x44fa40](0x44fa40.c) | \`FUN\_0044fa40\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 子程序不返回 |
| [0x44fc30](0x44fc30.c) | \`FUN\_0044fc30\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4501f8](0x4501f8.c) | \`FUN\_004501f8\` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x450460](0x450460.c) | \`FUN\_00450460\` | 功能未能确认；可见将 1 写入 DAT\_004be068 的操作。 | 未确认 | 子程序不返回 |
| [0x4505ac](0x4505ac.c) | \`FUN\_004505ac\` | 功能未能确认；可见对 DAT\_004be484 执行掩码为 0x21 的按位或操作。 | 未确认 | — |
| [0x450650](0x450650.c) | \`FUN\_00450650\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x4506c8](0x4506c8.c) | \`FUN\_004506c8\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x450790](0x450790.c) | \`FUN\_00450790\` | 功能未能确认；可见对 sprintf、memcpy 的调用。 | 未确认 | — |
| [0x4507f0](0x4507f0.c) | \`FUN\_004507f0\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x45085c](0x45085c.c) | \`FUN\_0045085c\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x450958](0x450958.c) | \`FUN\_00450958\` | 功能未能确认；可见对 strncpy、gnu\_dev\_major 的调用。 | 未确认 | — |
| [0x450c84](0x450c84.c) | \`FUN\_00450c84\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x45129c](0x45129c.c) | \`FUN\_0045129c\` | 功能未能确认；函数体调用了 FUN\_004076d0、FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x4512e4](0x4512e4.c) | \`FUN\_004512e4\` | 功能未能确认；可见对 dirname 的调用。 | 未确认 | 子程序不返回 |
| [0x451314](0x451314.c) | \`FUN\_00451314\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | — |
| [0x451358](0x451358.c) | \`FUN\_00451358\` | 功能未能确认；可见对 fgets\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x451390](0x451390.c) | \`FUN\_00451390\` | 功能未能确认；可见对 getopt、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x451d8c](0x451d8c.c) | \`FUN\_00451d8c\` | 功能未能确认；可见对 strchr、strrchr 的调用。 | 未确认 | 子程序不返回 |
| [0x4520cc](0x4520cc.c) | \`FUN\_004520cc\` | 功能未能确认；可见对 putenv 的调用。 | 未确认 | — |
| [0x4520e4](0x4520e4.c) | \`FUN\_004520e4\` | 功能未能确认；函数体调用了 FUN\_00408f08、FUN\_004520cc。 | 未确认 | — |
| [0x452120](0x452120.c) | \`FUN\_00452120\` | 功能未能确认；可见对 close、signal 的调用。 | 未确认 | 子程序不返回 |
| [0x4522c8](0x4522c8.c) | \`FUN\_004522c8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x4522dc](0x4522dc.c) | \`FUN\_004522dc\` | 功能未能确认；可见对 read、longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x4523b4](0x4523b4.c) | \`FUN\_004523b4\` | 功能未能确认；函数体调用了 FUN\_004522dc。 | 未确认 | — |
| [0x452a68](0x452a68.c) | \`FUN\_00452a68\` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x452bb8](0x452bb8.c) | \`FUN\_00452bb8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x452ca8](0x452ca8.c) | \`FUN\_00452ca8\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x452cc4](0x452cc4.c) | \`FUN\_00452cc4\` | 功能未能确认；可见对 \_setjmp、memcpy 的调用。 | 未确认 | — |
| [0x452e7c](0x452e7c.c) | \`FUN\_00452e7c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x452ea0](0x452ea0.c) | \`FUN\_00452ea0\` | 功能未能确认；可见将 0x163 写入 lVar8 偏移 0x10 处的操作。 | 未确认 | — |
| [0x45338c](0x45338c.c) | \`FUN\_0045338c\` | 功能未能确认；可见对 longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x4533b4](0x4533b4.c) | \`FUN\_004533b4\` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x453490](0x453490.c) | \`FUN\_00453490\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x45352c](0x45352c.c) | \`FUN\_0045352c\` | 功能未能确认；检查 uVar10 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x453aac](0x453aac.c) | \`FUN\_00453aac\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x453de8](0x453de8.c) | \`FUN\_00453de8\` | 功能未能确认；可见对 \_setjmp 的调用。 | 未确认 | — |
| [0x4540dc](0x4540dc.c) | \`FUN\_004540dc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x454150](0x454150.c) | \`FUN\_00454150\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4543a8](0x4543a8.c) | \`FUN\_004543a8\` | 功能未能确认；函数体调用了 FUN\_004099b4、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x45442c](0x45442c.c) | \`FUN\_0045442c\` | 功能未能确认；函数体调用了 FUN\_004543a8。 | 未确认 | — |
| [0x4544ac](0x4544ac.c) | \`FUN\_004544ac\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x454b50](0x454b50.c) | \`FUN\_00454b50\` | 功能未能确认。 | 未确认 | — |
| [0x454bfc](0x454bfc.c) | \`FUN\_00454bfc\` | 功能未能确认；检查条件 \*param\_1 &lt; 0x1000000。 | 未确认 | — |
| [0x454dc8](0x454dc8.c) | \`FUN\_00454dc8\` | 功能未能确认；检查条件 param\_1\[0x24\] != 0。 | 未确认 | — |
| [0x45568c](0x45568c.c) | \`FUN\_0045568c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x455704](0x455704.c) | \`FUN\_00455704\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x455768](0x455768.c) | \`FUN\_00455768\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 未确认 | — |
| [0x455798](0x455798.c) | \`FUN\_00455798\` | 功能未能确认；函数体调用了 FUN\_0047a5b4。 | 未确认 | — |
| [0x4557c4](0x4557c4.c) | \`FUN\_004557c4\` | 功能未能确认；函数体调用了 FUN\_00455798。 | 未确认 | — |
| [0x455800](0x455800.c) | \`FUN\_00455800\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x455888](0x455888.c) | \`FUN\_00455888\` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x455f30](0x455f30.c) | \`FUN\_00455f30\` | 功能未能确认；可见复制字符串、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x4567fc](0x4567fc.c) | \`FUN\_004567fc\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x456820](0x456820.c) | \`FUN\_00456820\` | 功能未能确认；函数体调用了 FUN\_004568b8。 | 未确认 | — |
| [0x456878](0x456878.c) | \`FUN\_00456878\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x4568b8](0x4568b8.c) | \`FUN\_004568b8\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x456978](0x456978.c) | \`FUN\_00456978\` | 功能未能确认；可见对 sscanf、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x456d7c](0x456d7c.c) | \`FUN\_00456d7c\` | 功能未能确认；可见对 strtoull 的调用。 | 未确认 | 子程序不返回 |
| [0x456df4](0x456df4.c) | \`FUN\_00456df4\` | 功能未能确认；可见对 gnu\_dev\_makedev 的调用。 | 未确认 | 子程序不返回 |
| [0x457488](0x457488.c) | \`FUN\_00457488\` | 功能未能确认；可见将 0xffffffffffffffff 写入 lVar1 偏移 0x88 处的操作。 | 未确认 | — |
| [0x4574e8](0x4574e8.c) | \`FUN\_004574e8\` | 功能未能确认。 | 未确认 | — |
| [0x457868](0x457868.c) | \`FUN\_00457868\` | 功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。 | 未确认 | — |
| [0x457964](0x457964.c) | \`FUN\_00457964\` | 功能未能确认。 | 未确认 | — |
| [0x457ce4](0x457ce4.c) | \`FUN\_00457ce4\` | 功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。 | 未确认 | — |
| [0x457de0](0x457de0.c) | \`FUN\_00457de0\` | 功能未能确认；检查 uVar13 与掩码 0x1f 按位与的结果是否为零。 | 未确认 | — |
| [0x45822c](0x45822c.c) | \`FUN\_0045822c\` | 功能未能确认。 | 未确认 | — |
| [0x458244](0x458244.c) | \`FUN\_00458244\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x4582b0](0x4582b0.c) | \`FUN\_004582b0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45835c](0x45835c.c) | \`FUN\_0045835c\` | 功能未能确认；函数体调用了 FUN\_004582b0、FUN\_004084a0。 | 未确认 | 子程序不返回 |
| [0x45837c](0x45837c.c) | \`FUN\_0045837c\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | 子程序不返回 |
| [0x4583f8](0x4583f8.c) | \`FUN\_004583f8\` | 功能未能确认；函数体调用了 FUN\_00484290、FUN\_00407d64。 | 未确认 | 子程序不返回 |
| [0x458454](0x458454.c) | \`FUN\_00458454\` | 功能未能确认；可见查找子串的操作。 | 未确认 | — |
| [0x458500](0x458500.c) | \`FUN\_00458500\` | 功能未能确认；可见对 strstr、symlink 的调用。 | 未确认 | 子程序不返回 |
| [0x4585b0](0x4585b0.c) | \`FUN\_004585b0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x458658](0x458658.c) | \`FUN\_00458658\` | 功能未能确认；通过 param\_1 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x4586bc](0x4586bc.c) | \`FUN\_004586bc\` | 功能未能确认；函数体调用了 FUN\_0040a420、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x4586ec](0x4586ec.c) | \`FUN\_004586ec\` | 功能未能确认；可见对 read、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x4588c8](0x4588c8.c) | \`FUN\_004588c8\` | 功能未能确认；函数体调用了 FUN\_00484eb4、FUN\_00486514。 | 未确认 | — |
| [0x4588fc](0x4588fc.c) | \`FUN\_004588fc\` | 功能未能确认；可见返回表达式 lVar1 != 6。 | 未确认 | — |
| [0x45891c](0x45891c.c) | \`FUN\_0045891c\` | 功能未能确认；函数体调用了 FUN\_004077fc、FUN\_00486514。 | 未确认 | 子程序不返回 |
| [0x458970](0x458970.c) | \`FUN\_00458970\` | 功能未能确认；可见对 write 的调用。 | 未确认 | 子程序不返回 |
| [0x458a50](0x458a50.c) | \`FUN\_00458a50\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 子程序不返回 |
| [0x458e74](0x458e74.c) | \`FUN\_00458e74\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x458f58](0x458f58.c) | \`FUN\_00458f58\` | 功能未能确认；可见对 vfork、setsid 的调用。 | 未确认 | — |
| [0x458f8c](0x458f8c.c) | \`FUN\_00458f8c\` | 功能未能确认；可见对 ioctl、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x459158](0x459158.c) | \`FUN\_00459158\` | 功能未能确认；可见对 isatty 的调用。 | 未确认 | — |
| [0x459190](0x459190.c) | \`FUN\_00459190\` | 功能未能确认；可见对 tcsetattr、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x4591b0](0x4591b0.c) | \`FUN\_004591b0\` | 功能未能确认；可见对 tcgetattr、memcpy 的调用。 | 未确认 | — |
| [0x4592ac](0x4592ac.c) | \`FUN\_004592ac\` | 功能未能确认；函数体调用了 FUN\_0047c67c、FUN\_00408ca4。 | 未确认 | — |
| [0x459314](0x459314.c) | \`FUN\_00459314\` | 功能未能确认；函数体调用了 FUN\_004077fc、FUN\_0047bcdc。 | 未确认 | 子程序不返回 |
| [0x4593bc](0x4593bc.c) | \`FUN\_004593bc\` | 功能未能确认；函数体调用了 FUN\_00486514、FUN\_00408f08。 | 未确认 | — |
| [0x459418](0x459418.c) | \`FUN\_00459418\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | 子程序不返回 |
| [0x4594cc](0x4594cc.c) | \`FUN\_004594cc\` | 功能未能确认；可见对 read、fputs\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x4596ac](0x4596ac.c) | \`FUN\_004596ac\` | 功能未能确认；函数体调用了 FUN\_00408f08、FUN\_00459978。 | 未确认 | — |
| [0x4596f8](0x4596f8.c) | \`FUN\_004596f8\` | 功能未能确认；可见对 chmod 的调用。 | 未确认 | 子程序不返回 |
| [0x4597d4](0x4597d4.c) | \`FUN\_004597d4\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x4598c0](0x4598c0.c) | \`FUN\_004598c0\` | 功能未能确认；通过 param\_3 + 2 处的函数指针间接调用。 | 未确认 | — |
| [0x459978](0x459978.c) | \`FUN\_00459978\` | 功能未能确认；检查 uVar1 与掩码 0x60 按位与的结果是否为零。 | 未确认 | — |
| [0x459a4c](0x459a4c.c) | \`FUN\_00459a4c\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 子程序不返回 |
| [0x459bbc](0x459bbc.c) | \`FUN\_00459bbc\` | 功能未能确认；检查 uVar2 与掩码 2 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x459d2c](0x459d2c.c) | \`FUN\_00459d2c\` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x459d3c](0x459d3c.c) | \`FUN\_00459d3c\` | 功能未能确认；可见对 strsep、qsort 的调用。 | 未确认 | 子程序不返回 |
| [0x45a17c](0x45a17c.c) | \`FUN\_0045a17c\` | 功能未能确认；可见对 putenv、strspn 的调用。 | 未确认 | 子程序不返回 |
| [0x45a490](0x45a490.c) | \`FUN\_0045a490\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x45a524](0x45a524.c) | \`FUN\_0045a524\` | 功能未能确认；函数体调用了 FUN\_00409954、FUN\_0040801c。 | 未确认 | — |
| [0x45a5b0](0x45a5b0.c) | \`FUN\_0045a5b0\` | 向文件流写入格式化内容 并返回调用结果。 | 已注释 | 全局起始猜测 |
| [0x45a5d4](0x45a5d4.c) | \`FUN\_0045a5d4\` | 功能未能确认；可见对 lseek64、memcpy 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x45abec](0x45abec.c) | \`FUN\_0045abec\` | 功能未能确认；可见对 getenv、setmntent 的调用。 | 未确认 | 子程序不返回 |
| [0x45af00](0x45af00.c) | \`FUN\_0045af00\` | 功能未能确认；可见对 dirname 的调用。 | 未确认 | — |
| [0x45af1c](0x45af1c.c) | \`FUN\_0045af1c\` | 功能未能确认；可见对 fileno\_unlocked、fchmod 的调用。 | 未确认 | 子程序不返回 |
| [0x45b0d0](0x45b0d0.c) | \`FUN\_0045b0d0\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x45b110](0x45b110.c) | \`FUN\_0045b110\` | 功能未能确认；可见对 readdir64、closedir 的调用。 | 未确认 | 全局起始猜测 |
| [0x45b2d8](0x45b2d8.c) | \`FUN\_0045b2d8\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x45b420](0x45b420.c) | \`FUN\_0045b420\` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 未确认 | — |
| [0x45b5c4](0x45b5c4.c) | \`FUN\_0045b5c4\` | 功能未能确认；可见对 clearenv、strchr 的调用。 | 未确认 | 子程序不返回 |
| [0x45b6b0](0x45b6b0.c) | \`FUN\_0045b6b0\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x45b6f4](0x45b6f4.c) | \`FUN\_0045b6f4\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x45b72c](0x45b72c.c) | \`FUN\_0045b72c\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x45b748](0x45b748.c) | \`FUN\_0045b748\` | 功能未能确认；函数体调用了 FUN\_00408b94、FUN\_00408bb4。 | 未确认 | — |
| [0x45b784](0x45b784.c) | \`FUN\_0045b784\` | 功能未能确认；可见对 regexec、regfree 的调用。 | 未确认 | — |
| [0x45b874](0x45b874.c) | \`FUN\_0045b874\` | 功能未能确认；可见对 strtoll 的调用。 | 未确认 | — |
| [0x45b8dc](0x45b8dc.c) | \`FUN\_0045b8dc\` | 功能未能确认；检查条件 param\_3 == 0x2b。 | 未确认 | 子程序不返回 |
| [0x45b97c](0x45b97c.c) | \`FUN\_0045b97c\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x45b9a4](0x45b9a4.c) | \`FUN\_0045b9a4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x45b9e8](0x45b9e8.c) | \`FUN\_0045b9e8\` | 功能未能确认；函数体调用了 FUN\_0045bf68、FUN\_0045b9a4。 | 未确认 | — |
| [0x45ba84](0x45ba84.c) | \`FUN\_0045ba84\` | 功能未能确认；函数体调用了 FUN\_0045b9e8、FUN\_0045b9a4。 | 未确认 | — |
| [0x45bb08](0x45bb08.c) | \`FUN\_0045bb08\` | 功能未能确认；可见对 strlen、strcspn 的调用。 | 未确认 | 子程序不返回 |
| [0x45bd70](0x45bd70.c) | \`FUN\_0045bd70\` | 功能未能确认；函数体调用了 FUN\_0045bb08、FUN\_0045b9a4。 | 未确认 | — |
| [0x45bdf0](0x45bdf0.c) | \`FUN\_0045bdf0\` | 功能未能确认；函数体调用了 FUN\_0045bd70、FUN\_0045b9a4。 | 未确认 | — |
| [0x45beb8](0x45beb8.c) | \`FUN\_0045beb8\` | 功能未能确认；函数体调用了 FUN\_0045bdf0、FUN\_0045b9a4。 | 未确认 | — |
| [0x45bf68](0x45bf68.c) | \`FUN\_0045bf68\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x45c134](0x45c134.c) | \`FUN\_0045c134\` | 功能未能确认；可见将 2 写入 DAT\_004bdd54 的操作。 | 未确认 | 子程序不返回 |
| [0x45c1bc](0x45c1bc.c) | \`FUN\_0045c1bc\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x45c2b4](0x45c2b4.c) | \`FUN\_0045c2b4\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 子程序不返回 |
| [0x45c308](0x45c308.c) | \`FUN\_0045c308\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x45c3ac](0x45c3ac.c) | \`FUN\_0045c3ac\` | 功能未能确认；检查 DAT\_004be484 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x45c404](0x45c404.c) | \`FUN\_0045c404\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x45c418](0x45c418.c) | \`FUN\_0045c418\` | 功能未能确认；可见对 getc\_unlocked、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x45c66c](0x45c66c.c) | \`FUN\_0045c66c\` | 功能未能确认；可见对 getopt、fputs\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x45c9cc](0x45c9cc.c) | \`FUN\_0045c9cc\` | 功能未能确认；可见对 gethostid 的调用。 | 未确认 | 子程序不返回 |
| [0x45c9f8](0x45c9f8.c) | \`FUN\_0045c9f8\` | 功能未能确认；可见对 getgroups、getgrouplist 的调用。 | 未确认 | — |
| [0x45ca70](0x45ca70.c) | \`FUN\_0045ca70\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x45cb14](0x45cb14.c) | \`FUN\_0045cb14\` | 功能未能确认；函数体调用了 FUN\_00479988、FUN\_0045ca70。 | 未确认 | — |
| [0x45cb40](0x45cb40.c) | \`FUN\_0045cb40\` | 功能未能确认；函数体调用了 FUN\_004799a8、FUN\_0045ca70。 | 未确认 | — |
| [0x45cb6c](0x45cb6c.c) | \`FUN\_0045cb6c\` | 功能未能确认；可见对 getegid、getgid 的调用。 | 未确认 | 子程序不返回 |
| [0x45cdc0](0x45cdc0.c) | \`FUN\_0045cdc0\` | 功能未能确认；可见对 getuid、getgid 的调用。 | 未确认 | 子程序不返回 |
| [0x45d06c](0x45d06c.c) | \`FUN\_0045d06c\` | 功能未能确认；可见对 link 的调用。 | 未确认 | 子程序不返回 |
| [0x45d0d0](0x45d0d0.c) | \`FUN\_0045d0d0\` | 功能未能确认；可见对 rename、unlink 的调用。 | 未确认 | 子程序不返回 |
| [0x45d328](0x45d328.c) | \`FUN\_0045d328\` | 功能未能确认；可见对 getlogin\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x45d368](0x45d368.c) | \`FUN\_0045d368\` | 功能未能确认；检查 DAT\_004be484 与掩码 0x3000 按位与的结果是否为零。 | 未确认 | — |
| [0x45d3c8](0x45d3c8.c) | \`FUN\_0045d3c8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x45d440](0x45d440.c) | \`FUN\_0045d440\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x45d458](0x45d458.c) | \`FUN\_0045d458\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x45d4f0](0x45d4f0.c) | \`FUN\_0045d4f0\` | 功能未能确认；可见对 gnu\_dev\_major、gnu\_dev\_minor 的调用。 | 未确认 | — |
| [0x45d614](0x45d614.c) | \`FUN\_0045d614\` | 功能未能确认；可见对 fputs\_unlocked、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x45d6a4](0x45d6a4.c) | \`FUN\_0045d6a4\` | 将调用转交给 qsort。 | 已注释 | — |
| [0x45d6b8](0x45d6b8.c) | \`FUN\_0045d6b8\` | 功能未能确认；可见对 strverscmp、strchrnul 的调用。 | 未确认 | — |
| [0x45d7ac](0x45d7ac.c) | \`FUN\_0045d7ac\` | 功能未能确认；可见对 ctime、strchr 的调用。 | 未确认 | — |
| [0x45dbf0](0x45dbf0.c) | \`FUN\_0045dbf0\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x45ddb4](0x45ddb4.c) | \`FUN\_0045ddb4\` | 功能未能确认；可见对 putchar\_unlocked、readdir64 的调用。 | 未确认 | — |
| [0x45e028](0x45e028.c) | \`FUN\_0045e028\` | 功能未能确认；可见对 time、isatty 的调用。 | 未确认 | — |
| [0x45e318](0x45e318.c) | \`FUN\_0045e318\` | 功能未能确认；可见对 close 的调用。 | 未确认 | 子程序不返回 |
| [0x45e4f4](0x45e4f4.c) | \`FUN\_0045e4f4\` | 功能未能确认；可见查找子串、比较两个字符串的操作。 | 未确认 | — |
| [0x45e720](0x45e720.c) | \`FUN\_0045e720\` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x45e7ec](0x45e7ec.c) | \`FUN\_0045e7ec\` | 功能未能确认；可见对 mkfifo 的调用。 | 未确认 | 子程序不返回 |
| [0x45e858](0x45e858.c) | \`FUN\_0045e858\` | 功能未能确认；可见对 strchr、gnu\_dev\_major 的调用。 | 未确认 | 子程序不返回 |
| [0x45e958](0x45e958.c) | \`FUN\_0045e958\` | 功能未能确认；可见对 getenv、mkstemp64 的调用。 | 未确认 | 子程序不返回 |
| [0x45ea38](0x45ea38.c) | \`FUN\_0045ea38\` | 功能未能确认；可见对 rename、unlink 的调用。 | 未确认 | — |
| [0x45ec7c](0x45ec7c.c) | \`FUN\_0045ec7c\` | 功能未能确认；可见对 getpriority、setpriority 的调用。 | 未确认 | 子程序不返回 |
| [0x45efa8](0x45efa8.c) | \`FUN\_0045efa8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x45efac](0x45efac.c) | \`FUN\_0045efac\` | 功能未能确认。 | 未确认 | — |
| [0x45f020](0x45f020.c) | \`FUN\_0045f020\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x45f0e8](0x45f0e8.c) | \`FUN\_0045f0e8\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f100](0x45f100.c) | \`FUN\_0045f100\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x45f144](0x45f144.c) | \`FUN\_0045f144\` | 功能未能确认；函数体调用了 FUN\_0045f0e8、FUN\_0045f100。 | 未确认 | — |
| [0x45f17c](0x45f17c.c) | \`FUN\_0045f17c\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f1b8](0x45f1b8.c) | \`FUN\_0045f1b8\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f24c](0x45f24c.c) | \`FUN\_0045f24c\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f294](0x45f294.c) | \`FUN\_0045f294\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f324](0x45f324.c) | \`FUN\_0045f324\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x45f3dc](0x45f3dc.c) | \`FUN\_0045f3dc\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x45f7c0](0x45f7c0.c) | \`FUN\_0045f7c0\` | 功能未能确认；函数体调用了 FUN\_0045f3dc、FUN\_00486e7c。 | 未确认 | — |
| [0x45f95c](0x45f95c.c) | \`FUN\_0045f95c\` | 功能未能确认；可见对 builtin\_strncpy、fputs\_unlocked 的调用。 | 未确认 | — |
| [0x45fa14](0x45fa14.c) | \`FUN\_0045fa14\` | 功能未能确认；可见对 setbuf 的调用。 | 未确认 | 全局起始猜测 |
| [0x45fa88](0x45fa88.c) | \`FUN\_0045fa88\` | 功能未能确认；可见对 ferror\_unlocked 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x45fb20](0x45fb20.c) | \`FUN\_0045fb20\` | 功能未能确认；可见对 fileno\_unlocked、fseeko64 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x45fc10](0x45fc10.c) | \`FUN\_0045fc10\` | 功能未能确认；可见从文件流读取数据的操作。 | 未确认 | 全局起始猜测 |
| [0x45fc8c](0x45fc8c.c) | \`FUN\_0045fc8c\` | 功能未能确认；可见对 memcmp、fputs\_unlocked 的调用。 | 未确认 | 全局起始猜测 |
| [0x4605e4](0x4605e4.c) | \`FUN\_004605e4\` | 功能未能确认；可见对 fputs\_unlocked、putc\_unlocked 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x4607e0](0x4607e0.c) | \`FUN\_004607e0\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x460848](0x460848.c) | \`FUN\_00460848\` | 功能未能确认；函数体调用了 FUN\_0040a4a8、FUN\_00408420。 | 未确认 | — |
| [0x460888](0x460888.c) | \`FUN\_00460888\` | 功能未能确认；函数体调用了 FUN\_0040a3a0。 | 未确认 | — |
| [0x4608a8](0x4608a8.c) | \`FUN\_004608a8\` | 功能未能确认；可见将 0 写入 \*DAT\_004be030 的操作。 | 未确认 | — |
| [0x460924](0x460924.c) | \`FUN\_00460924\` | 功能未能确认；可见查找子串、查找字符串中的字符的操作。 | 未确认 | — |
| [0x460b04](0x460b04.c) | \`FUN\_00460b04\` | 功能未能确认；函数体调用了 FUN\_0040a32c、FUN\_0040a3a0。 | 未确认 | — |
| [0x460b54](0x460b54.c) | \`FUN\_00460b54\` | 功能未能确认；可见对 strtod 的调用。 | 未确认 | — |
| [0x460b90](0x460b90.c) | \`FUN\_00460b90\` | 功能未能确认；可见对 fcntl、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x460f80](0x460f80.c) | \`FUN\_00460f80\` | 功能未能确认；可见对 getenv 的调用。 | 未确认 | — |
| [0x46108c](0x46108c.c) | \`FUN\_0046108c\` | 功能未能确认；可见将 0 写入 DAT\_004bdd40 的操作。 | 未确认 | 子程序不返回 |
| [0x46111c](0x46111c.c) | \`FUN\_0046111c\` | 功能未能确认；可见对 puts、free 的调用。 | 未确认 | 子程序不返回 |
| [0x461174](0x461174.c) | \`FUN\_00461174\` | 功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x461258](0x461258.c) | \`FUN\_00461258\` | 功能未能确认；可见对 rmdir、dirname 的调用。 | 未确认 | 子程序不返回 |
| [0x46134c](0x46134c.c) | \`FUN\_0046134c\` | 功能未能确认；可见对 strtod、strchrnul 的调用。 | 未确认 | 子程序不返回 |
| [0x46153c](0x46153c.c) | \`FUN\_0046153c\` | 功能未能确认；可见对 open64、chmod 的调用。 | 未确认 | 子程序不返回 |
| [0x4616c4](0x4616c4.c) | \`FUN\_004616c4\` | 功能未能确认；可见对 strchr、strspn 的调用。 | 未确认 | 子程序不返回 |
| [0x46182c](0x46182c.c) | \`FUN\_0046182c\` | 功能未能确认；可见对 strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x461878](0x461878.c) | \`FUN\_00461878\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x461b18](0x461b18.c) | \`FUN\_00461b18\` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x461de8](0x461de8.c) | \`FUN\_00461de8\` | 功能未能确认；可见对 strlen、qsort 的调用。 | 未确认 | 子程序不返回 |
| [0x4621f4](0x4621f4.c) | \`FUN\_004621f4\` | 功能未能确认；检查 pbVar3\[1\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x4625d0](0x4625d0.c) | \`FUN\_004625d0\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x462628](0x462628.c) | \`FUN\_00462628\` | 功能未能确认；可见对 vsnprintf、putchar\_unlocked 的调用。 | 未确认 | — |
| [0x462748](0x462748.c) | \`FUN\_00462748\` | 功能未能确认；函数体调用了 FUN\_00462628。 | 未确认 | — |
| [0x462768](0x462768.c) | \`FUN\_00462768\` | 功能未能确认；函数体调用了 FUN\_00407d98。 | 未确认 | — |
| [0x462798](0x462798.c) | \`FUN\_00462798\` | 功能未能确认；函数体调用了 FUN\_00407d98。 | 未确认 | — |
| [0x4627d0](0x4627d0.c) | \`FUN\_004627d0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x46289c](0x46289c.c) | \`FUN\_0046289c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x462924](0x462924.c) | \`FUN\_00462924\` | 功能未能确认；可见对 cfgetispeed、cfgetospeed 的调用。 | 未确认 | — |
| [0x4629b0](0x4629b0.c) | \`FUN\_004629b0\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x462ba0](0x462ba0.c) | \`FUN\_00462ba0\` | 功能未能确认；可见对 sscanf 的调用。 | 未确认 | — |
| [0x462c70](0x462c70.c) | \`FUN\_00462c70\` | 功能未能确认；可见对 cfsetispeed、cfsetospeed 的调用。 | 未确认 | — |
| [0x462cc8](0x462cc8.c) | \`FUN\_00462cc8\` | 功能未能确认；函数体调用了 FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x462cdc](0x462cdc.c) | \`FUN\_00462cdc\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x462d6c](0x462d6c.c) | \`FUN\_00462d6c\` | 功能未能确认；可见对 tcgetattr、tcsetattr 的调用。 | 未确认 | 子程序不返回 |
| [0x463288](0x463288.c) | \`FUN\_00463288\` | 功能未能确认；可见对 sync 的调用。 | 未确认 | — |
| [0x4632a4](0x4632a4.c) | \`FUN\_004632a4\` | 功能未能确认；函数体调用了 FUN\_00486528。 | 未确认 | — |
| [0x4632dc](0x4632dc.c) | \`FUN\_004632dc\` | 功能未能确认；可见对 dprintf、lseek64 的调用。 | 未确认 | 子程序不返回 |
| [0x4639b4](0x4639b4.c) | \`FUN\_004639b4\` | 功能未能确认；可见对 signal、setbuf 的调用。 | 未确认 | 子程序不返回 |
| [0x463b3c](0x463b3c.c) | \`FUN\_00463b3c\` | 功能未能确认；可见对 longjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x463b84](0x463b84.c) | \`FUN\_00463b84\` | 功能未能确认；可见对 strtoll 的调用。 | 未确认 | — |
| [0x463bf8](0x463bf8.c) | \`FUN\_00463bf8\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x463c58](0x463c58.c) | \`FUN\_00463c58\` | 功能未能确认；可见对 SBORROW8、strcmp 的调用。 | 未确认 | — |
| [0x463e2c](0x463e2c.c) | \`FUN\_00463e2c\` | 功能未能确认；可见对 isatty、geteuid 的调用。 | 未确认 | — |
| [0x4641c4](0x4641c4.c) | \`FUN\_004641c4\` | 功能未能确认；函数体调用了 FUN\_00463e2c、FUN\_00463bf8。 | 未确认 | — |
| [0x464244](0x464244.c) | \`FUN\_00464244\` | 功能未能确认；函数体调用了 FUN\_004641c4、FUN\_00463bf8。 | 未确认 | — |
| [0x4642c4](0x4642c4.c) | \`FUN\_004642c4\` | 功能未能确认；可见对 strcmp、\_setjmp 的调用。 | 未确认 | — |
| [0x4644cc](0x4644cc.c) | \`FUN\_004644cc\` | 功能未能确认；可见对 time、localtime\_r 的调用。 | 未确认 | 子程序不返回 |
| [0x464638](0x464638.c) | \`FUN\_00464638\` | 功能未能确认；可见对 memchr、memcpy 的调用。 | 未确认 | — |
| [0x4646b0](0x4646b0.c) | \`FUN\_004646b0\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | 子程序不返回 |
| [0x464a4c](0x464a4c.c) | \`FUN\_00464a4c\` | 功能未能确认；检查 uVar8 与掩码 3 按位与的结果是否为零。 | 未确认 | 子程序不返回 |
| [0x464c6c](0x464c6c.c) | \`FUN\_00464c6c\` | 功能未能确认；可见对 open64、ftruncate64 的调用。 | 未确认 | — |
| [0x464d70](0x464d70.c) | \`FUN\_00464d70\` | 功能未能确认；可见将 2 写入 DAT\_004bdd54 的操作。 | 未确认 | 子程序不返回 |
| [0x464f0c](0x464f0c.c) | \`FUN\_00464f0c\` | 功能未能确认；可见对 close、strncmp 的调用。 | 未确认 | 子程序不返回 |
| [0x4650e8](0x4650e8.c) | \`FUN\_004650e8\` | 功能未能确认；函数体调用了 FUN\_0047c67c、FUN\_00408cf4。 | 未确认 | — |
| [0x46511c](0x46511c.c) | \`FUN\_0046511c\` | 功能未能确认；可见对 usleep 的调用。 | 未确认 | 子程序不返回 |
| [0x465140](0x465140.c) | \`FUN\_00465140\` | 功能未能确认；可见比较两个字符串、向文件流写入数据的操作。 | 未确认 | 子程序不返回 |
| [0x4652d4](0x4652d4.c) | \`FUN\_004652d4\` | 功能未能确认；可见对 strchr、fileno\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x46544c](0x46544c.c) | \`FUN\_0046544c\` | 功能未能确认；可见对 fileno\_unlocked、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x465540](0x465540.c) | \`FUN\_00465540\` | 功能未能确认；可见对 umask、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x4656b0](0x4656b0.c) | \`FUN\_004656b0\` | 功能未能确认；可见对 getc\_unlocked、ferror\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x465ad8](0x465ad8.c) | \`FUN\_00465ad8\` | 功能未能确认；可见对 geteuid 的调用。 | 未确认 | 子程序不返回 |
| [0x465afc](0x465afc.c) | \`FUN\_00465afc\` | 功能未能确认；可见对 fputs\_unlocked、putchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x465b5c](0x465b5c.c) | \`FUN\_00465b5c\` | 功能未能确认；函数体调用了 FUN\_0040801c。 | 未确认 | — |
| [0x465bc8](0x465bc8.c) | \`FUN\_00465bc8\` | 将调用转交给 FUN\_00465b5c。 | 已注释 | — |
| [0x465bd4](0x465bd4.c) | \`FUN\_00465bd4\` | 功能未能确认；可见对 umask 的调用。 | 未确认 | — |
| [0x465cb4](0x465cb4.c) | \`FUN\_00465cb4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x465cdc](0x465cdc.c) | \`FUN\_00465cdc\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x465db4](0x465db4.c) | \`FUN\_00465db4\` | 功能未能确认；可见对 umask、qsort 的调用。 | 未确认 | 子程序不返回 |
| [0x465f38](0x465f38.c) | \`FUN\_00465f38\` | 功能未能确认；可见对 sprintf、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x466558](0x466558.c) | \`FUN\_00466558\` | 功能未能确认；可见对 getenv、strcpy 的调用。 | 未确认 | — |
| [0x466648](0x466648.c) | \`FUN\_00466648\` | 功能未能确认；函数体调用了 FUN\_004844f4。 | 未确认 | — |
| [0x46666c](0x46666c.c) | \`FUN\_0046666c\` | 功能未能确认；可见对 strncmp、sscanf 的调用。 | 未确认 | 子程序不返回 |
| [0x46684c](0x46684c.c) | \`FUN\_0046684c\` | 功能未能确认；函数体调用了 FUN\_004076d0、FUN\_0040801c。 | 未确认 | — |
| [0x466998](0x466998.c) | \`FUN\_00466998\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4669d4](0x4669d4.c) | \`FUN\_004669d4\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x466b6c](0x466b6c.c) | \`FUN\_00466b6c\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x466bd4](0x466bd4.c) | \`FUN\_00466bd4\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | — |
| [0x466c68](0x466c68.c) | \`FUN\_00466c68\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | — |
| [0x466d40](0x466d40.c) | \`FUN\_00466d40\` | 功能未能确认；可见对 putc\_unlocked、fputs\_unlocked 的调用。 | 未确认 | — |
| [0x466e3c](0x466e3c.c) | \`FUN\_00466e3c\` | 功能未能确认；函数体调用了 FUN\_00486e7c。 | 未确认 | — |
| [0x466e74](0x466e74.c) | \`FUN\_00466e74\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 全局起始猜测 |
| [0x466f44](0x466f44.c) | \`FUN\_00466f44\` | 功能未能确认；可见对 setmntent、getmntent\_r 的调用。 | 未确认 | — |
| [0x466fc0](0x466fc0.c) | \`FUN\_00466fc0\` | 功能未能确认；可见计算字符串长度、查找子串的操作。 | 未确认 | — |
| [0x467038](0x467038.c) | \`FUN\_00467038\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x467138](0x467138.c) | \`FUN\_00467138\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46724c](0x46724c.c) | \`FUN\_0046724c\` | 功能未能确认；可见对 kill 的调用。 | 未确认 | 全局起始猜测 |
| [0x4672b4](0x4672b4.c) | \`FUN\_004672b4\` | 功能未能确认；可见对 strcmp、strchr 的调用。 | 未确认 | 全局起始猜测 |
| [0x4674ec](0x4674ec.c) | \`FUN\_004674ec\` | 功能未能确认；可见对 waitpid 的调用。 | 未确认 | 全局起始猜测 |
| [0x467668](0x467668.c) | \`FUN\_00467668\` | 功能未能确认；函数体调用了 FUN\_004674ec。 | 未确认 | — |
| [0x4676a8](0x4676a8.c) | \`FUN\_004676a8\` | 功能未能确认；可见对 setbuf、strchr 的调用。 | 未确认 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x467eb0](0x467eb0.c) | \`FUN\_00467eb0\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x467f78](0x467f78.c) | \`FUN\_00467f78\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x468050](0x468050.c) | \`FUN\_00468050\` | 功能未能确认；函数体调用了 FUN\_0047c67c、FUN\_004076d0。 | 未确认 | — |
| [0x468120](0x468120.c) | \`FUN\_00468120\` | 功能未能确认。 | 未确认 | — |
| [0x468148](0x468148.c) | \`FUN\_00468148\` | 功能未能确认。 | 未确认 | — |
| [0x468190](0x468190.c) | \`FUN\_00468190\` | 功能未能确认。 | 未确认 | — |
| [0x4681b0](0x4681b0.c) | \`FUN\_004681b0\` | 功能未能确认。 | 未确认 | — |
| [0x4681c4](0x4681c4.c) | \`FUN\_004681c4\` | 功能未能确认。 | 未确认 | — |
| [0x4681fc](0x4681fc.c) | \`FUN\_004681fc\` | 功能未能确认；可见将 0x3d 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x46822c](0x46822c.c) | \`FUN\_0046822c\` | 功能未能确认；函数体调用了 FUN\_004681fc。 | 未确认 | — |
| [0x468264](0x468264.c) | \`FUN\_00468264\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x46828c](0x46828c.c) | \`FUN\_0046828c\` | 功能未能确认；可见将 0 写入 puVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x468350](0x468350.c) | \`FUN\_00468350\` | 功能未能确认；函数体调用了 FUN\_00408b70。 | 未确认 | — |
| [0x468380](0x468380.c) | \`FUN\_00468380\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4683bc](0x4683bc.c) | \`FUN\_004683bc\` | 功能未能确认；函数体调用了 FUN\_00408b70、FUN\_00468380。 | 未确认 | — |
| [0x468468](0x468468.c) | \`FUN\_00468468\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4684dc](0x4684dc.c) | \`FUN\_004684dc\` | 功能未能确认；函数体调用了 FUN\_00468264、FUN\_004684dc。 | 未确认 | — |
| [0x46856c](0x46856c.c) | \`FUN\_0046856c\` | 功能未能确认；可见对 regfree 的调用。 | 未确认 | — |
| [0x468604](0x468604.c) | \`FUN\_00468604\` | 功能未能确认；可见对 strtoull、strtod 的调用。 | 未确认 | — |
| [0x468698](0x468698.c) | \`FUN\_00468698\` | 功能未能确认；检查 uVar1 与掩码 0x101 按位与的结果是否为零。 | 未确认 | — |
| [0x468714](0x468714.c) | \`FUN\_00468714\` | 功能未能确认；函数体调用了 FUN\_00468698。 | 未确认 | — |
| [0x468760](0x468760.c) | \`FUN\_00468760\` | 功能未能确认；函数体调用了 FUN\_00468698。 | 未确认 | — |
| [0x468784](0x468784.c) | \`FUN\_00468784\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x4687e4](0x4687e4.c) | \`FUN\_004687e4\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x468920](0x468920.c) | \`FUN\_00468920\` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x4689c0](0x4689c0.c) | \`FUN\_004689c0\` | 功能未能确认；函数体调用了 FUN\_00481ff8。 | 未确认 | — |
| [0x468a20](0x468a20.c) | \`FUN\_00468a20\` | 功能未能确认；函数体调用了 FUN\_004689c0。 | 未确认 | — |
| [0x468a5c](0x468a5c.c) | \`FUN\_00468a5c\` | 功能未能确认；可见对 sscanf、mktime 的调用。 | 未确认 | — |
| [0x468adc](0x468adc.c) | \`FUN\_00468adc\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x468b00](0x468b00.c) | \`FUN\_00468b00\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、查找字符串中的字符的操作。 | 未确认 | — |
| [0x468be4](0x468be4.c) | \`FUN\_00468be4\` | 功能未能确认；函数体调用了 FUN\_00468be4、FUN\_00468b00。 | 未确认 | — |
| [0x468c6c](0x468c6c.c) | \`FUN\_00468c6c\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | — |
| [0x468f18](0x468f18.c) | \`FUN\_00468f18\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x468fdc](0x468fdc.c) | \`FUN\_00468fdc\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4691a0](0x4691a0.c) | \`FUN\_004691a0\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x4691d0](0x4691d0.c) | \`FUN\_004691d0\` | 功能未能确认；函数体调用了 FUN\_00408bb4、FUN\_004691a0。 | 未确认 | — |
| [0x469204](0x469204.c) | \`FUN\_00469204\` | 功能未能确认；函数体调用了 FUN\_004691d0。 | 未确认 | — |
| [0x469220](0x469220.c) | \`FUN\_00469220\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x4692d4](0x4692d4.c) | \`FUN\_004692d4\` | 功能未能确认；函数体调用了 FUN\_0046822c、FUN\_00408600。 | 未确认 | — |
| [0x469310](0x469310.c) | \`FUN\_00469310\` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 2 处的操作。 | 未确认 | — |
| [0x46934c](0x46934c.c) | \`FUN\_0046934c\` | 功能未能确认；函数体调用了 FUN\_00468698、FUN\_00469310。 | 未确认 | — |
| [0x46936c](0x46936c.c) | \`FUN\_0046936c\` | 功能未能确认；函数体调用了 FUN\_00468380、FUN\_00408bb4。 | 未确认 | — |
| [0x4693d0](0x4693d0.c) | \`FUN\_004693d0\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x4694b8](0x4694b8.c) | \`FUN\_004694b8\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x4698d8](0x4698d8.c) | \`FUN\_004698d8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x4699d0](0x4699d0.c) | \`FUN\_004699d0\` | 功能未能确认；可见对 fileno\_unlocked、strstr 的调用。 | 未确认 | — |
| [0x469cb8](0x469cb8.c) | \`FUN\_00469cb8\` | 功能未能确认；检查 uVar4 与掩码 0x3d0 按位与的结果是否为零。 | 未确认 | — |
| [0x46a038](0x46a038.c) | \`FUN\_0046a038\` | 功能未能确认；函数体调用了 FUN\_004694b8、FUN\_00469cb8。 | 未确认 | — |
| [0x46a050](0x46a050.c) | \`FUN\_0046a050\` | 功能未能确认；函数体调用了 FUN\_004684dc、FUN\_00469cb8。 | 未确认 | — |
| [0x46a088](0x46a088.c) | \`FUN\_0046a088\` | 功能未能确认；检查 uVar3 与掩码 0x7c38c425 按位与的结果是否为零。 | 未确认 | — |
| [0x46a348](0x46a348.c) | \`FUN\_0046a348\` | 功能未能确认；可见将 param\_1 写入 lVar6 偏移 8 处的操作。 | 未确认 | — |
| [0x46a3d4](0x46a3d4.c) | \`FUN\_0046a3d4\` | 功能未能确认；可见将 1 写入 lVar2 偏移 0x10 处的操作。 | 未确认 | — |
| [0x46a558](0x46a558.c) | \`FUN\_0046a558\` | 功能未能确认；可见对 popen、fputs\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x46b238](0x46b238.c) | \`FUN\_0046b238\` | 功能未能确认；可见对 pclose、exit 的调用。 | 未确认 | 子程序不返回 |
| [0x46b2c0](0x46b2c0.c) | \`FUN\_0046b2c0\` | 功能未能确认；可见对 regcomp 的调用。 | 未确认 | — |
| [0x46b378](0x46b378.c) | \`FUN\_0046b378\` | 功能未能确认；可见对 strlen、regexec 的调用。 | 未确认 | — |
| [0x46b618](0x46b618.c) | \`FUN\_0046b618\` | 功能未能确认；可见对 strlen、strstr 的调用。 | 未确认 | — |
| [0x46bb64](0x46bb64.c) | \`FUN\_0046bb64\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x46bd8c](0x46bd8c.c) | \`FUN\_0046bd8c\` | 功能未能确认；函数体调用了 FUN\_0046a558、FUN\_00468714。 | 未确认 | — |
| [0x46bda8](0x46bda8.c) | \`FUN\_0046bda8\` | 功能未能确认；可见对 strchr、fread 的调用。 | 未确认 | 子程序不返回 |
| [0x46c1a4](0x46c1a4.c) | \`FUN\_0046c1a4\` | 功能未能确认；可见对 getc\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x46c400](0x46c400.c) | \`FUN\_0046c400\` | 功能未能确认。 | 未确认 | — |
| [0x46c424](0x46c424.c) | \`FUN\_0046c424\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x46c484](0x46c484.c) | \`FUN\_0046c484\` | 功能未能确认；函数体调用了 FUN\_00486e7c、FUN\_00408bb4。 | 未确认 | — |
| [0x46c4fc](0x46c4fc.c) | \`FUN\_0046c4fc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46c598](0x46c598.c) | \`FUN\_0046c598\` | 功能未能确认；可见对 fseeko64 的调用。 | 未确认 | — |
| [0x46c5b8](0x46c5b8.c) | \`FUN\_0046c5b8\` | 功能未能确认；可见对 getc\_unlocked 的调用。 | 未确认 | — |
| [0x46c67c](0x46c67c.c) | \`FUN\_0046c67c\` | 功能未能确认；可见对 fseeko64、qsort 的调用。 | 未确认 | — |
| [0x46ce1c](0x46ce1c.c) | \`FUN\_0046ce1c\` | 功能未能确认；可见对 putchar\_unlocked、getc\_unlocked 的调用。 | 未确认 | — |
| [0x46cf30](0x46cf30.c) | \`FUN\_0046cf30\` | 功能未能确认；可见对 open64、lseek64 的调用。 | 未确认 | 子程序不返回 |
| [0x46d55c](0x46d55c.c) | \`FUN\_0046d55c\` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x46dbf8](0x46dbf8.c) | \`FUN\_0046dbf8\` | 功能未能确认；函数体调用了 FUN\_00408b4c。 | 未确认 | — |
| [0x46dc44](0x46dc44.c) | \`FUN\_0046dc44\` | 功能未能确认；可见对 dprintf 的调用。 | 未确认 | — |
| [0x46dcac](0x46dcac.c) | \`FUN\_0046dcac\` | 功能未能确认；可见对 strlen、rename 的调用。 | 未确认 | — |
| [0x46dd38](0x46dd38.c) | \`FUN\_0046dd38\` | 功能未能确认；函数体调用了 FUN\_0046dc44。 | 未确认 | — |
| [0x46dd70](0x46dd70.c) | \`FUN\_0046dd70\` | 功能未能确认；可见对 dprintf、close 的调用。 | 未确认 | — |
| [0x46ddfc](0x46ddfc.c) | \`FUN\_0046ddfc\` | 功能未能确认；可见对 strcmp、dprintf 的调用。 | 未确认 | 子程序不返回 |
| [0x46e668](0x46e668.c) | \`FUN\_0046e668\` | 功能未能确认；函数体调用了 FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x46e740](0x46e740.c) | \`FUN\_0046e740\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x46e804](0x46e804.c) | \`FUN\_0046e804\` | 功能未能确认；函数体调用了 FUN\_00408b4c、FUN\_0046e740。 | 未确认 | — |
| [0x46e870](0x46e870.c) | \`FUN\_0046e870\` | 功能未能确认；可见对 strtol 的调用。 | 未确认 | 子程序不返回 |
| [0x46e9a0](0x46e9a0.c) | \`FUN\_0046e9a0\` | 功能未能确认；函数体调用了 FUN\_004083a8、FUN\_0046e668。 | 未确认 | 子程序不返回 |
| [0x46ea38](0x46ea38.c) | \`FUN\_0046ea38\` | 功能未能确认；可见返回表达式 uVar7 &amp; 0xffffffff。 | 未确认 | 子程序不返回 |
| [0x46eaf0](0x46eaf0.c) | \`FUN\_0046eaf0\` | 功能未能确认；可见对 strlen、strspn 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x46f0cc](0x46f0cc.c) | \`FUN\_0046f0cc\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x46f118](0x46f118.c) | \`FUN\_0046f118\` | 功能未能确认；函数体调用了 FUN\_00408b70。 | 未确认 | 全局起始猜测 |
| [0x46f180](0x46f180.c) | \`FUN\_0046f180\` | 功能未能确认；可见对 putc\_unlocked、fputs\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x46f240](0x46f240.c) | \`FUN\_0046f240\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x46f29c](0x46f29c.c) | \`FUN\_0046f29c\` | 功能未能确认；可见对 getc\_unlocked、ungetc 的调用。 | 未确认 | 全局起始猜测 |
| [0x46f3b4](0x46f3b4.c) | \`FUN\_0046f3b4\` | 功能未能确认；可见对 regexec、strlen 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x46fd94](0x46fd94.c) | \`FUN\_0046fd94\` | 功能未能确认；可见对 strcmp、fchmod 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x47008c](0x47008c.c) | \`FUN\_0047008c\` | 功能未能确认。 | 未确认 | — |
| [0x4700d8](0x4700d8.c) | \`FUN\_004700d8\` | 功能未能确认；可见将 0x1a 写入 lVar1 偏移 0xc0 处的操作。 | 未确认 | — |
| [0x4700f0](0x4700f0.c) | \`FUN\_004700f0\` | 功能未能确认。 | 未确认 | — |
| [0x470134](0x470134.c) | \`FUN\_00470134\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47018c](0x47018c.c) | \`FUN\_0047018c\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x470224](0x470224.c) | \`FUN\_00470224\` | 功能未能确认；可见对 signal、siglongjmp 的调用。 | 未确认 | 子程序不返回 |
| [0x470250](0x470250.c) | \`FUN\_00470250\` | 功能未能确认；函数体调用了 FUN\_004089e0。 | 未确认 | — |
| [0x47027c](0x47027c.c) | \`FUN\_0047027c\` | 功能未能确认；可见将 0x1000 写入 lVar1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x4702c8](0x4702c8.c) | \`FUN\_004702c8\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x4702e0](0x4702e0.c) | \`FUN\_004702e0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x470354](0x470354.c) | \`FUN\_00470354\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x470458](0x470458.c) | \`FUN\_00470458\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x470600](0x470600.c) | \`FUN\_00470600\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x470700](0x470700.c) | \`FUN\_00470700\` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 未确认 | — |
| [0x4707bc](0x4707bc.c) | \`FUN\_004707bc\` | 功能未能确认；可见将 0x40 写入 lVar2 偏移 0x1640 处的操作。 | 未确认 | — |
| [0x470814](0x470814.c) | \`FUN\_00470814\` | 功能未能确认；函数体调用了 FUN\_004707bc。 | 未确认 | — |
| [0x470850](0x470850.c) | \`FUN\_00470850\` | 功能未能确认；函数体调用了 FUN\_004707bc。 | 未确认 | — |
| [0x47088c](0x47088c.c) | \`FUN\_0047088c\` | 功能未能确认；可见对 strcpy、vsprintf 的调用。 | 未确认 | — |
| [0x470948](0x470948.c) | \`FUN\_00470948\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x470a5c](0x470a5c.c) | \`FUN\_00470a5c\` | 功能未能确认；可见对 vsprintf 的调用。 | 未确认 | — |
| [0x470ae8](0x470ae8.c) | \`FUN\_00470ae8\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x470b98](0x470b98.c) | \`FUN\_00470b98\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x470cfc](0x470cfc.c) | \`FUN\_00470cfc\` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 未确认 | — |
| [0x470d80](0x470d80.c) | \`FUN\_00470d80\` | 功能未能确认；可见对 strncmp、strncasecmp 的调用。 | 未确认 | — |
| [0x470d9c](0x470d9c.c) | \`FUN\_00470d9c\` | 功能未能确认；可见对 open64、ftruncate64 的调用。 | 未确认 | — |
| [0x470e2c](0x470e2c.c) | \`FUN\_00470e2c\` | 功能未能确认；可见对 memrchr 的调用。 | 未确认 | — |
| [0x470e70](0x470e70.c) | \`FUN\_00470e70\` | 功能未能确认；函数体调用了 FUN\_00470e2c。 | 未确认 | — |
| [0x470ea4](0x470ea4.c) | \`FUN\_00470ea4\` | 功能未能确认；函数体调用了 FUN\_004707bc、FUN\_00470e70。 | 未确认 | — |
| [0x470ec8](0x470ec8.c) | \`FUN\_00470ec8\` | 功能未能确认；函数体调用了 FUN\_00470e2c。 | 未确认 | — |
| [0x470f3c](0x470f3c.c) | \`FUN\_00470f3c\` | 功能未能确认；函数体调用了 FUN\_004707bc、FUN\_00470e2c。 | 未确认 | — |
| [0x470f60](0x470f60.c) | \`FUN\_00470f60\` | 功能未能确认；可见对 memchr 的调用。 | 未确认 | — |
| [0x470fa8](0x470fa8.c) | \`FUN\_00470fa8\` | 功能未能确认；函数体调用了 FUN\_00470f60。 | 未确认 | — |
| [0x470fe0](0x470fe0.c) | \`FUN\_00470fe0\` | 功能未能确认；函数体调用了 FUN\_00470fa8。 | 未确认 | — |
| [0x471010](0x471010.c) | \`FUN\_00471010\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x4710f4](0x4710f4.c) | \`FUN\_004710f4\` | 功能未能确认；函数体调用了 FUN\_004707bc、FUN\_00470fa8。 | 未确认 | — |
| [0x471118](0x471118.c) | \`FUN\_00471118\` | 功能未能确认；函数体调用了 FUN\_00470f60。 | 未确认 | — |
| [0x47119c](0x47119c.c) | \`FUN\_0047119c\` | 功能未能确认；可见对 strchrnul、sscanf 的调用。 | 未确认 | — |
| [0x471314](0x471314.c) | \`FUN\_00471314\` | 功能未能确认；函数体调用了 FUN\_00470fa8、FUN\_00470f60。 | 未确认 | — |
| [0x471354](0x471354.c) | \`FUN\_00471354\` | 功能未能确认；函数体调用了 FUN\_004707bc、FUN\_00470e70。 | 未确认 | — |
| [0x4713d0](0x4713d0.c) | \`FUN\_004713d0\` | 功能未能确认；函数体调用了 FUN\_004707bc、FUN\_00470f60。 | 未确认 | — |
| [0x4713f4](0x4713f4.c) | \`FUN\_004713f4\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x471434](0x471434.c) | \`FUN\_00471434\` | 功能未能确认；函数体调用了 FUN\_00408efc、FUN\_00408914。 | 未确认 | — |
| [0x471450](0x471450.c) | \`FUN\_00471450\` | 调用 fputs\_unlocked 并返回其结果。 | 已注释 | — |
| [0x47145c](0x47145c.c) | \`FUN\_0047145c\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x4714c0](0x4714c0.c) | \`FUN\_004714c0\` | 功能未能确认；函数体调用了 FUN\_0047145c、FUN\_00471450。 | 未确认 | — |
| [0x4714ec](0x4714ec.c) | \`FUN\_004714ec\` | 功能未能确认；可见对 signal、kill 的调用。 | 未确认 | — |
| [0x471548](0x471548.c) | \`FUN\_00471548\` | 功能未能确认；函数体调用了 FUN\_00408efc、FUN\_00483d54。 | 未确认 | 子程序不返回 |
| [0x4715ac](0x4715ac.c) | \`FUN\_004715ac\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x90 处的操作。 | 未确认 | — |
| [0x47163c](0x47163c.c) | \`FUN\_0047163c\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x4717d0](0x4717d0.c) | \`FUN\_004717d0\` | 功能未能确认；可见将 0 写入 lVar3 偏移 0x50 处的操作。 | 未确认 | — |
| [0x471968](0x471968.c) | \`FUN\_00471968\` | 功能未能确认；可见对 memmove、memchr 的调用。 | 未确认 | — |
| [0x471cb4](0x471cb4.c) | \`FUN\_00471cb4\` | 功能未能确认；可见对 strcpy、strlen 的调用。 | 未确认 | — |
| [0x471d9c](0x471d9c.c) | \`FUN\_00471d9c\` | 功能未能确认；函数体调用了 FUN\_0047145c、FUN\_00471450。 | 未确认 | — |
| [0x471ddc](0x471ddc.c) | \`FUN\_00471ddc\` | 功能未能确认；函数体调用了 FUN\_00471450、FUN\_004715ac。 | 未确认 | — |
| [0x471e24](0x471e24.c) | \`FUN\_00471e24\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 未确认 | — |
| [0x471fe4](0x471fe4.c) | \`FUN\_00471fe4\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x47303c](0x47303c.c) | \`FUN\_0047303c\` | 功能未能确认；可见对 signal 的调用。 | 未确认 | — |
| [0x473090](0x473090.c) | \`FUN\_00473090\` | 功能未能确认；函数体调用了 FUN\_00471450、FUN\_00471d9c。 | 未确认 | — |
| [0x4730e4](0x4730e4.c) | \`FUN\_004730e4\` | 功能未能确认；函数体调用了 FUN\_00473090。 | 未确认 | — |
| [0x473138](0x473138.c) | \`FUN\_00473138\` | 功能未能确认；可见对 strchr、strspn 的调用。 | 未确认 | — |
| [0x473388](0x473388.c) | \`FUN\_00473388\` | 功能未能确认；可见将 0x2800 写入 puVar1 偏移 3 处的操作。 | 未确认 | — |
| [0x473444](0x473444.c) | \`FUN\_00473444\` | 功能未能确认；可见对 strcpy、strlen 的调用。 | 未确认 | — |
| [0x4740a4](0x4740a4.c) | \`FUN\_004740a4\` | 功能未能确认；可见对 strchr、strcpy 的调用。 | 未确认 | — |
| [0x4755e0](0x4755e0.c) | \`FUN\_004755e0\` | 功能未能确认；可见对 strchr、strchrnul 的调用。 | 未确认 | — |
| [0x475878](0x475878.c) | \`FUN\_00475878\` | 功能未能确认；可见对 signal、\_\_sigsetjmp 的调用。 | 未确认 | — |
| [0x475b50](0x475b50.c) | \`FUN\_00475b50\` | 功能未能确认；可见对 getpid、getenv 的调用。 | 未确认 | 子程序不返回 |
| [0x475cd0](0x475cd0.c) | \`FUN\_00475cd0\` | 功能未能确认；可见返回表达式 uVar2 ^ 1。 | 未确认 | — |
| [0x475e4c](0x475e4c.c) | \`FUN\_00475e4c\` | 功能未能确认。 | 未确认 | — |
| [0x475e68](0x475e68.c) | \`FUN\_00475e68\` | 功能未能确认；可见对 puts 的调用。 | 未确认 | 全局起始猜测 |
| [0x475f68](0x475f68.c) | \`FUN\_00475f68\` | 功能未能确认；可见对 puts 的调用。 | 未确认 | — |
| [0x475f7c](0x475f7c.c) | \`FUN\_00475f7c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x475ff4](0x475ff4.c) | \`FUN\_00475ff4\` | 功能未能确认；可见对 time、SBORROW8 的调用。 | 未确认 | — |
| [0x476074](0x476074.c) | \`FUN\_00476074\` | 功能未能确认；可见对 time、SBORROW8 的调用。 | 未确认 | — |
| [0x476100](0x476100.c) | \`FUN\_00476100\` | 功能未能确认；可见对 regexec 的调用。 | 未确认 | — |
| [0x47614c](0x47614c.c) | \`FUN\_0047614c\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x476180](0x476180.c) | \`FUN\_00476180\` | 功能未能确认；可见对 fnmatch 的调用。 | 未确认 | — |
| [0x476234](0x476234.c) | \`FUN\_00476234\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x476434](0x476434.c) | \`FUN\_00476434\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x476458](0x476458.c) | \`FUN\_00476458\` | 功能未能确认；可见将 param\_1 写入 lVar7 偏移 0x10 处的操作。 | 未确认 | 子程序不返回 |
| [0x476b04](0x476b04.c) | \`FUN\_00476b04\` | 功能未能确认；可见对 strspn 的调用。 | 未确认 | 全局起始猜测 |
| [0x476d50](0x476d50.c) | \`FUN\_00476d50\` | 功能未能确认；可见将 param\_2 写入 DAT\_004be090 的操作。 | 未确认 | 全局起始猜测 |
| [0x476e30](0x476e30.c) | \`FUN\_00476e30\` | 功能未能确认；可见对 regexec、strstr 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x4773b0](0x4773b0.c) | \`FUN\_004773b0\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | 全局起始猜测 |
| [0x477478](0x477478.c) | \`FUN\_00477478\` | 功能未能确认；可见将 2 写入 DAT\_004bdd54 的操作。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x47783c](0x47783c.c) | \`FUN\_0047783c\` | 功能未能确认；检查 DAT\_004be090 与掩码 0xff 按位与的结果是否为零。 | 未确认 | — |
| [0x477898](0x477898.c) | \`FUN\_00477898\` | 功能未能确认；可见对 getchar\_unlocked 的调用。 | 未确认 | — |
| [0x477990](0x477990.c) | \`FUN\_00477990\` | 功能未能确认；可见对 strlen、getchar\_unlocked 的调用。 | 未确认 | — |
| [0x477a14](0x477a14.c) | \`FUN\_00477a14\` | 功能未能确认；可见对 strlen、getchar\_unlocked 的调用。 | 未确认 | 子程序不返回 |
| [0x477b9c](0x477b9c.c) | \`FUN\_00477b9c\` | 功能未能确认；可见将 0x7b 写入 DAT\_004be09c 的操作。 | 未确认 | 全局起始猜测 |
| [0x477ff4](0x477ff4.c) | \`FUN\_00477ff4\` | 功能未能确认；可见对 access、fopen64 的调用。 | 未确认 | — |
| [0x478744](0x478744.c) | \`FUN\_00478744\` | 功能未能确认；可见对 tcgetattr、builtin\_memcpy 的调用。 | 未确认 | — |
| [0x4787b8](0x4787b8.c) | \`FUN\_004787b8\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x478870](0x478870.c) | \`FUN\_00478870\` | 功能未能确认；可见对 sleep、vfork 的调用。 | 未确认 | 子程序不返回 |
| [0x4788a8](0x4788a8.c) | \`FUN\_004788a8\` | 功能未能确认；函数体调用了 FUN\_00409b6c、FUN\_00409b44。 | 未确认 | — |
| [0x4788c8](0x4788c8.c) | \`FUN\_004788c8\` | 功能未能确认；可见将 0 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x478914](0x478914.c) | \`FUN\_00478914\` | 功能未能确认；可见对 signal、sleep 的调用。 | 未确认 | — |
| [0x47898c](0x47898c.c) | \`FUN\_0047898c\` | 功能未能确认；可见对 vsnprintf、openlog 的调用。 | 未确认 | — |
| [0x478a94](0x478a94.c) | \`FUN\_00478a94\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x478c60](0x478c60.c) | \`FUN\_00478c60\` | 功能未能确认；可见对 close、dup2 的调用。 | 未确认 | — |
| [0x478cc8](0x478cc8.c) | \`FUN\_00478cc8\` | 功能未能确认；可见对 strlen、strpbrk 的调用。 | 未确认 | — |
| [0x478e24](0x478e24.c) | \`FUN\_00478e24\` | 功能未能确认；可见对 vfork、fork 的调用。 | 未确认 | 子程序不返回 |
| [0x478f2c](0x478f2c.c) | \`FUN\_00478f2c\` | 功能未能确认；可见对 wait、kill 的调用。 | 未确认 | — |
| [0x478fdc](0x478fdc.c) | \`FUN\_00478fdc\` | 功能未能确认；可见对 kill、sync 的调用。 | 未确认 | — |
| [0x479054](0x479054.c) | \`FUN\_00479054\` | 功能未能确认；可见对 kill、reboot 的调用。 | 未确认 | 子程序不返回 |
| [0x479208](0x479208.c) | \`FUN\_00479208\` | 功能未能确认；可见对 strcmp、kill 的调用。 | 未确认 | 子程序不返回 |
| [0x47952c](0x47952c.c) | \`FUN\_0047952c\` | 功能未能确认；可见对 getc\_unlocked 的调用。 | 未确认 | — |
| [0x47958c](0x47958c.c) | \`FUN\_0047958c\` | 将调用转交给 FUN\_0047952c。 | 已注释 | — |
| [0x479598](0x479598.c) | \`FUN\_00479598\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4795e8](0x4795e8.c) | \`FUN\_004795e8\` | 功能未能确认；可见对 tcflush、fputs\_unlocked 的调用。 | 未确认 | — |
| [0x479770](0x479770.c) | \`FUN\_00479770\` | 将调用转交给 FUN\_004795e8。 | 已注释 | — |
| [0x479780](0x479780.c) | \`FUN\_00479780\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x4797f4](0x4797f4.c) | \`FUN\_004797f4\` | 功能未能确认；可见对 time、sleep 的调用。 | 未确认 | — |
| [0x479838](0x479838.c) | \`FUN\_00479838\` | 功能未能确认；可见对 getgroups 的调用。 | 未确认 | 子程序不返回 |
| [0x4798e0](0x4798e0.c) | \`FUN\_004798e0\` | 功能未能确认；可见对 getsockname 的调用。 | 未确认 | — |
| [0x4798fc](0x4798fc.c) | \`FUN\_004798fc\` | 功能未能确认；可见对 getpwnam 的调用。 | 未确认 | 子程序不返回 |
| [0x479924](0x479924.c) | \`FUN\_00479924\` | 功能未能确认；可见对 getgrnam 的调用。 | 未确认 | 子程序不返回 |
| [0x47994c](0x47994c.c) | \`FUN\_0047994c\` | 功能未能确认；可见对 getpwuid 的调用。 | 未确认 | 子程序不返回 |
| [0x479974](0x479974.c) | \`FUN\_00479974\` | 功能未能确认；函数体调用了 FUN\_0047994c。 | 未确认 | — |
| [0x479988](0x479988.c) | \`FUN\_00479988\` | 功能未能确认；可见对 getpwuid 的调用。 | 未确认 | — |
| [0x4799a8](0x4799a8.c) | \`FUN\_004799a8\` | 功能未能确认；可见对 getgrgid 的调用。 | 未确认 | — |
| [0x4799c8](0x4799c8.c) | \`FUN\_004799c8\` | 功能未能确认；函数体调用了 FUN\_00479988、FUN\_004085d8。 | 未确认 | — |
| [0x4799ec](0x4799ec.c) | \`FUN\_004799ec\` | 功能未能确认；函数体调用了 FUN\_004799a8、FUN\_004085d8。 | 未确认 | — |
| [0x479a10](0x479a10.c) | \`FUN\_00479a10\` | 功能未能确认；函数体调用了 FUN\_004798fc。 | 未确认 | — |
| [0x479a24](0x479a24.c) | \`FUN\_00479a24\` | 功能未能确认；函数体调用了 FUN\_00479924。 | 未确认 | — |
| [0x479a38](0x479a38.c) | \`FUN\_00479a38\` | 功能未能确认；函数体调用了 FUN\_0040a32c。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x479a90](0x479a90.c) | \`FUN\_00479a90\` | 将调用转交给 qsort。 | 已注释 | — |
| [0x479aa4](0x479aa4.c) | \`FUN\_00479aa4\` | 功能未能确认；可见对 sscanf、strcasecmp 的调用。 | 未确认 | 子程序不返回 |
| [0x479b28](0x479b28.c) | \`FUN\_00479b28\` | 功能未能确认；检查条件 param\_2 &lt; 0x26。 | 未确认 | — |
| [0x479b60](0x479b60.c) | \`FUN\_00479b60\` | 功能未能确认；可见对 capget 的调用。 | 未确认 | 子程序不返回 |
| [0x479c18](0x479c18.c) | \`FUN\_00479c18\` | 功能未能确认；可见对 initgroups、endgrent 的调用。 | 未确认 | 子程序不返回 |
| [0x479c90](0x479c90.c) | \`FUN\_00479c90\` | 功能未能确认；函数体调用了 FUN\_00407fcc。 | 未确认 | — |
| [0x479cac](0x479cac.c) | \`FUN\_00479cac\` | 功能未能确认；函数体调用了 FUN\_00407ec4。 | 未确认 | — |
| [0x479ce0](0x479ce0.c) | \`FUN\_00479ce0\` | 功能未能确认；可见对 unlink 的调用。 | 未确认 | — |
| [0x479d64](0x479d64.c) | \`FUN\_00479d64\` | 功能未能确认；可见对 umask、mkdir 的调用。 | 未确认 | — |
| [0x47a378](0x47a378.c) | \`FUN\_0047a378\` | 功能未能确认；可见对 getspnam\_r 的调用。 | 未确认 | 移除不可达块 |
| [0x47a3f4](0x47a3f4.c) | \`FUN\_0047a3f4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x47a458](0x47a458.c) | \`FUN\_0047a458\` | 功能未能确认；函数体调用了 FUN\_0047a378、FUN\_004795e8。 | 未确认 | — |
| [0x47a4cc](0x47a4cc.c) | \`FUN\_0047a4cc\` | 将调用转交给 FUN\_0047a458。 | 已注释 | — |
| [0x47a4dc](0x47a4dc.c) | \`FUN\_0047a4dc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x47a568](0x47a568.c) | \`FUN\_0047a568\` | 将调用转交给 FUN\_0047a4dc。 | 已注释 | — |
| [0x47a574](0x47a574.c) | \`FUN\_0047a574\` | 将 FUN\_0047a568() 写入 DAT\_004be468。 | 已注释 | — |
| [0x47a58c](0x47a58c.c) | \`FUN\_0047a58c\` | 功能未能确认。 | 未确认 | — |
| [0x47a5b4](0x47a5b4.c) | \`FUN\_0047a5b4\` | 功能未能确认。 | 未确认 | — |
| [0x47a5dc](0x47a5dc.c) | \`FUN\_0047a5dc\` | 功能未能确认；可见对 open64、fcntl 的调用。 | 未确认 | — |
| [0x47a644](0x47a644.c) | \`FUN\_0047a644\` | 功能未能确认；可见对 strchr、atoi 的调用。 | 未确认 | 子程序不返回 |
| [0x47aac8](0x47aac8.c) | \`FUN\_0047aac8\` | 功能未能确认；可见对 freopen64、fseeko64 的调用。 | 未确认 | — |
| [0x47ac04](0x47ac04.c) | \`FUN\_0047ac04\` | 功能未能确认；可见对 strchr、atoi 的调用。 | 未确认 | — |
| [0x47ad7c](0x47ad7c.c) | \`FUN\_0047ad7c\` | 功能未能确认；可见将 0x2ffffffff 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x47ada4](0x47ada4.c) | \`FUN\_0047ada4\` | 功能未能确认；可见对 fread、ferror\_unlocked 的调用。 | 未确认 | — |
| [0x47b3a8](0x47b3a8.c) | \`FUN\_0047b3a8\` | 功能未能确认；可见对 atoi 的调用。 | 未确认 | 子程序不返回 |
| [0x47b570](0x47b570.c) | \`FUN\_0047b570\` | 功能未能确认。 | 未确认 | — |
| [0x47b5b8](0x47b5b8.c) | \`FUN\_0047b5b8\` | 功能未能确认；可见对 access 的调用。 | 未确认 | — |
| [0x47b5fc](0x47b5fc.c) | \`FUN\_0047b5fc\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x47b69c](0x47b69c.c) | \`FUN\_0047b69c\` | 功能未能确认；可见对 execvp 的调用。 | 未确认 | 子程序不返回 |
| [0x47b6e0](0x47b6e0.c) | \`FUN\_0047b6e0\` | 功能未能确认；可见对 ferror\_unlocked、fclose 的调用。 | 未确认 | — |
| [0x47b734](0x47b734.c) | \`FUN\_0047b734\` | 功能未能确认；可见刷新流缓冲区的操作。 | 未确认 | 子程序不返回 |
| [0x47b760](0x47b760.c) | \`FUN\_0047b760\` | 功能未能确认；可见对 strlen、getc\_unlocked 的调用。 | 未确认 | — |
| [0x47b890](0x47b890.c) | \`FUN\_0047b890\` | 将调用转交给 FUN\_0047b760。 | 已注释 | — |
| [0x47b8b0](0x47b8b0.c) | \`FUN\_0047b8b0\` | 功能未能确认；函数体调用了 FUN\_0047b760。 | 未确认 | — |
| [0x47b8d8](0x47b8d8.c) | \`FUN\_0047b8d8\` | 功能未能确认；可见对 setmntent、getmntent 的调用。 | 未确认 | — |
| [0x47ba04](0x47ba04.c) | \`FUN\_0047ba04\` | 功能未能确认；可见在给定长度内比较字符串、比较两个字符串的操作。 | 未确认 | — |
| [0x47bb14](0x47bb14.c) | \`FUN\_0047bb14\` | 功能未能确认。 | 未确认 | — |
| [0x47bb64](0x47bb64.c) | \`FUN\_0047bb64\` | 功能未能确认；可见对 strlen、opendir 的调用。 | 未确认 | — |
| [0x47bc80](0x47bc80.c) | \`FUN\_0047bc80\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x47bcdc](0x47bcdc.c) | \`FUN\_0047bcdc\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | 子程序不返回 |
| [0x47bdd0](0x47bdd0.c) | \`FUN\_0047bdd0\` | 功能未能确认；函数体调用了 FUN\_00409454。 | 未确认 | — |
| [0x47be14](0x47be14.c) | \`FUN\_0047be14\` | 功能未能确认；可见对 getc\_unlocked 的调用。 | 未确认 | — |
| [0x47bec8](0x47bec8.c) | \`FUN\_0047bec8\` | 功能未能确认；函数体调用了 FUN\_0047be14。 | 未确认 | — |
| [0x47bedc](0x47bedc.c) | \`FUN\_0047bedc\` | 功能未能确认；函数体调用了 FUN\_0047be14。 | 未确认 | — |
| [0x47bf10](0x47bf10.c) | \`FUN\_0047bf10\` | 功能未能确认；可见对 getenv、getuid 的调用。 | 未确认 | — |
| [0x47bf5c](0x47bf5c.c) | \`FUN\_0047bf5c\` | 功能未能确认；可见对 lseek64 的调用。 | 未确认 | 子程序不返回 |
| [0x47c020](0x47c020.c) | \`FUN\_0047c020\` | 功能未能确认；可见对 strlen、strcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x47c67c](0x47c67c.c) | \`FUN\_0047c67c\` | 功能未能确认；函数体调用了 FUN\_0047c020。 | 未确认 | — |
| [0x47c6f8](0x47c6f8.c) | \`FUN\_0047c6f8\` | 将调用转交给 FUN\_0047c020，不传入参数。 | 已注释 | — |
| [0x47c770](0x47c770.c) | \`FUN\_0047c770\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x47c7c4](0x47c7c4.c) | \`FUN\_0047c7c4\` | 功能未能确认；可见对 open64、grantpt 的调用。 | 未确认 | 子程序不返回 |
| [0x47cb7c](0x47cb7c.c) | \`FUN\_0047cb7c\` | 功能未能确认。 | 未确认 | — |
| [0x47cd28](0x47cd28.c) | \`FUN\_0047cd28\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x47cdac](0x47cdac.c) | \`FUN\_0047cdac\` | 功能未能确认。 | 未确认 | — |
| [0x47cf2c](0x47cf2c.c) | \`FUN\_0047cf2c\` | 功能未能确认。 | 未确认 | — |
| [0x47d0ac](0x47d0ac.c) | \`FUN\_0047d0ac\` | 功能未能确认。 | 未确认 | — |
| [0x47d228](0x47d228.c) | \`FUN\_0047d228\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x47d260](0x47d260.c) | \`FUN\_0047d260\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x47d2f0](0x47d2f0.c) | \`FUN\_0047d2f0\` | 功能未能确认；函数体调用了 FUN\_0047cd28。 | 未确认 | — |
| [0x47d320](0x47d320.c) | \`FUN\_0047d320\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x47d364](0x47d364.c) | \`FUN\_0047d364\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x47d394](0x47d394.c) | \`FUN\_0047d394\` | 功能未能确认。 | 未确认 | — |
| [0x47d3cc](0x47d3cc.c) | \`FUN\_0047d3cc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x47d478](0x47d478.c) | \`FUN\_0047d478\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x47d4f4](0x47d4f4.c) | \`FUN\_0047d4f4\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x47d5c0](0x47d5c0.c) | \`FUN\_0047d5c0\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x47d5e4](0x47d5e4.c) | \`FUN\_0047d5e4\` | 功能未能确认；函数体调用了 FUN\_0047cb7c。 | 未确认 | — |
| [0x47d670](0x47d670.c) | \`FUN\_0047d670\` | 功能未能确认；函数体调用了 FUN\_0047cb7c。 | 未确认 | — |
| [0x47d6d0](0x47d6d0.c) | \`FUN\_0047d6d0\` | 功能未能确认；可见对 \_\_h\_errno\_location、hstrerror 的调用。 | 未确认 | 子程序不返回 |
| [0x47d758](0x47d758.c) | \`FUN\_0047d758\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x47d828](0x47d828.c) | \`FUN\_0047d828\` | 功能未能确认；检查条件 param\_1 &lt; 100000。 | 未确认 | — |
| [0x47d9a0](0x47d9a0.c) | \`FUN\_0047d9a0\` | 功能未能确认；可见返回表达式 param\_2 + 4。 | 未确认 | — |
| [0x47dac0](0x47dac0.c) | \`FUN\_0047dac0\` | 功能未能确认；检查条件 \*param\_1 == 0x3a。 | 未确认 | — |
| [0x47db68](0x47db68.c) | \`FUN\_0047db68\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x47dba4](0x47dba4.c) | \`FUN\_0047dba4\` | 功能未能确认；可见对 strcmp、inet\_aton 的调用。 | 未确认 | — |
| [0x47dc30](0x47dc30.c) | \`FUN\_0047dc30\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x47dd54](0x47dd54.c) | \`FUN\_0047dd54\` | 功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。 | 未确认 | — |
| [0x47dde4](0x47dde4.c) | \`FUN\_0047dde4\` | 功能未能确认；可见将 0x61 写入 \*DAT\_004be030 的操作。 | 未确认 | — |
| [0x47de5c](0x47de5c.c) | \`FUN\_0047de5c\` | 功能未能确认。 | 未确认 | — |
| [0x47ded0](0x47ded0.c) | \`FUN\_0047ded0\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x47df7c](0x47df7c.c) | \`FUN\_0047df7c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47dfdc](0x47dfdc.c) | \`FUN\_0047dfdc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x47e01c](0x47e01c.c) | \`FUN\_0047e01c\` | 功能未能确认。 | 未确认 | — |
| [0x47e050](0x47e050.c) | \`FUN\_0047e050\` | 功能未能确认。 | 未确认 | — |
| [0x47e08c](0x47e08c.c) | \`FUN\_0047e08c\` | 功能未能确认。 | 未确认 | — |
| [0x47e0b4](0x47e0b4.c) | \`FUN\_0047e0b4\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x47e3b8](0x47e3b8.c) | \`FUN\_0047e3b8\` | 调用 putchar\_unlocked 并返回其结果。 | 已注释 | — |
| [0x47e3c0](0x47e3c0.c) | \`FUN\_0047e3c0\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x47e488](0x47e488.c) | \`FUN\_0047e488\` | 功能未能确认；函数体调用了 FUN\_0047e3c0。 | 未确认 | — |
| [0x47e508](0x47e508.c) | \`FUN\_0047e508\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47e560](0x47e560.c) | \`FUN\_0047e560\` | 功能未能确认；函数体调用了 FUN\_0047e3b8、FUN\_0047e508。 | 未确认 | — |
| [0x47e5b8](0x47e5b8.c) | \`FUN\_0047e5b8\` | 功能未能确认；函数体调用了 FUN\_0047e3b8、FUN\_0047e508。 | 未确认 | — |
| [0x47e608](0x47e608.c) | \`FUN\_0047e608\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0x50 处的操作。 | 未确认 | — |
| [0x47e64c](0x47e64c.c) | \`FUN\_0047e64c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x47e68c](0x47e68c.c) | \`FUN\_0047e68c\` | 功能未能确认；可见关闭文件流、计算字符串长度的操作。 | 未确认 | — |
| [0x47e7cc](0x47e7cc.c) | \`FUN\_0047e7cc\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x47e898](0x47e898.c) | \`FUN\_0047e898\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x47e920](0x47e920.c) | \`FUN\_0047e920\` | 功能未能确认；可见对 fputs\_unlocked 的调用。 | 未确认 | — |
| [0x47e968](0x47e968.c) | \`FUN\_0047e968\` | 功能未能确认；可见对 strtoul、geteuid 的调用。 | 未确认 | — |
| [0x47ecdc](0x47ecdc.c) | \`FUN\_0047ecdc\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x47ed4c](0x47ed4c.c) | \`FUN\_0047ed4c\` | 功能未能确认；函数体调用了 FUN\_0047ecdc。 | 未确认 | — |
| [0x47ed68](0x47ed68.c) | \`FUN\_0047ed68\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x47ee5c](0x47ee5c.c) | \`FUN\_0047ee5c\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x47eedc](0x47eedc.c) | \`FUN\_0047eedc\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x47efbc](0x47efbc.c) | \`FUN\_0047efbc\` | 功能未能确认；函数体调用了 FUN\_0047ed4c。 | 未确认 | — |
| [0x47f038](0x47f038.c) | \`FUN\_0047f038\` | 功能未能确认；可见对 strchrnul 的调用。 | 未确认 | — |
| [0x47f0b0](0x47f0b0.c) | \`FUN\_0047f0b0\` | 功能未能确认；函数体调用了 FUN\_0047ecdc。 | 未确认 | — |
| [0x47f0d8](0x47f0d8.c) | \`FUN\_0047f0d8\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x47f10c](0x47f10c.c) | \`FUN\_0047f10c\` | 功能未能确认；可见对 putchar\_unlocked 的调用。 | 未确认 | — |
| [0x47f164](0x47f164.c) | \`FUN\_0047f164\` | 功能未能确认；函数体调用了 FUN\_004088f8、FUN\_0047f10c。 | 未确认 | — |
| [0x47f1f4](0x47f1f4.c) | \`FUN\_0047f1f4\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x47f2ac](0x47f2ac.c) | \`FUN\_0047f2ac\` | 功能未能确认；函数体调用了 FUN\_0047e3c0、FUN\_0047f1f4。 | 未确认 | — |
| [0x47f2d8](0x47f2d8.c) | \`FUN\_0047f2d8\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x47f300](0x47f300.c) | \`FUN\_0047f300\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x47f388](0x47f388.c) | \`FUN\_0047f388\` | 功能未能确认；可见对 strrchr、getenv 的调用。 | 未确认 | — |
| [0x47f664](0x47f664.c) | \`FUN\_0047f664\` | 功能未能确认；可见将 0 写入 lVar1 偏移 100 处的操作。 | 未确认 | — |
| [0x47f6a8](0x47f6a8.c) | \`FUN\_0047f6a8\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x47fa94](0x47fa94.c) | \`FUN\_0047fa94\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x47fabc](0x47fabc.c) | \`FUN\_0047fabc\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x47faf4](0x47faf4.c) | \`FUN\_0047faf4\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x47fb10](0x47fb10.c) | \`FUN\_0047fb10\` | 功能未能确认；可见对 fgets\_unlocked、strlen 的调用。 | 未确认 | — |
| [0x4809a0](0x4809a0.c) | \`FUN\_004809a0\` | 功能未能确认；函数体调用了 FUN\_00408b4c。 | 未确认 | — |
| [0x4809d0](0x4809d0.c) | \`FUN\_004809d0\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x480a0c](0x480a0c.c) | \`FUN\_00480a0c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x480a3c](0x480a3c.c) | \`FUN\_00480a3c\` | 功能未能确认。 | 未确认 | — |
| [0x480a64](0x480a64.c) | \`FUN\_00480a64\` | 功能未能确认；函数体调用了 FUN\_00480a0c。 | 未确认 | — |
| [0x480aa0](0x480aa0.c) | \`FUN\_00480aa0\` | 功能未能确认。 | 未确认 | — |
| [0x480ac4](0x480ac4.c) | \`FUN\_00480ac4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x480b00](0x480b00.c) | \`FUN\_00480b00\` | 功能未能确认；可见对 time、uname 的调用。 | 未确认 | 类型传播不收敛 |
| [0x480ca0](0x480ca0.c) | \`FUN\_00480ca0\` | 功能未能确认；可见对 fputs\_unlocked 的调用。 | 未确认 | — |
| [0x480ce0](0x480ce0.c) | \`FUN\_00480ce0\` | 功能未能确认；可见对 getuid、geteuid 的调用。 | 未确认 | — |
| [0x480d40](0x480d40.c) | \`FUN\_00480d40\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | — |
| [0x480da8](0x480da8.c) | \`FUN\_00480da8\` | 功能未能确认；可见对 open64、ioctl 的调用。 | 未确认 | — |
| [0x480df0](0x480df0.c) | \`FUN\_00480df0\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x48107c](0x48107c.c) | \`FUN\_0048107c\` | 功能未能确认；可见对 umask、mkdir 的调用。 | 未确认 | — |
| [0x48122c](0x48122c.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 将调用转发给外部函数 gnu\_dev\_makedev。 | 外部符号 | 调用约定未知 |
| [0x481230](0x481230.c) | \`FUN\_00481230\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x4812c0](0x4812c0.c) | \`FUN\_004812c0\` | 功能未能确认。 | 未确认 | — |
| [0x481368](0x481368.c) | \`FUN\_00481368\` | 功能未能确认。 | 未确认 | — |
| [0x481380](0x481380.c) | \`FUN\_00481380\` | 功能未能确认；可见对 strcasestr 的调用。 | 未确认 | — |
| [0x4813c8](0x4813c8.c) | \`FUN\_004813c8\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x48144c](0x48144c.c) | \`FUN\_0048144c\` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 未确认 | — |
| [0x48162c](0x48162c.c) | \`FUN\_0048162c\` | 功能未能确认；函数体调用了 FUN\_00408b94。 | 未确认 | — |
| [0x481658](0x481658.c) | \`FUN\_00481658\` | 将调用转交给 FUN\_0048162c。 | 已注释 | — |
| [0x481664](0x481664.c) | \`FUN\_00481664\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x481698](0x481698.c) | \`FUN\_00481698\` | 功能未能确认；可见对 getline、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x481960](0x481960.c) | \`FUN\_00481960\` | 功能未能确认；可见对 strtoul、umask 的调用。 | 未确认 | — |
| [0x481b98](0x481b98.c) | \`FUN\_00481b98\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x481c80](0x481c80.c) | \`FUN\_00481c80\` | 功能未能确认；函数体调用了 FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x481c88](0x481c88.c) | \`FUN\_00481c88\` | 功能未能确认；可见对 open64、getpid 的调用。 | 未确认 | — |
| [0x481d20](0x481d20.c) | \`FUN\_00481d20\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x481dbc](0x481dbc.c) | \`FUN\_00481dbc\` | 将调用转交给 FUN\_00481d20。 | 已注释 | — |
| [0x481dd0](0x481dd0.c) | \`FUN\_00481dd0\` | 功能未能确认；可见对 fputs\_unlocked、fclose 的调用。 | 未确认 | — |
| [0x481e84](0x481e84.c) | \`FUN\_00481e84\` | 功能未能确认；可见对 fputs\_unlocked、putc\_unlocked 的调用。 | 未确认 | — |
| [0x481f00](0x481f00.c) | \`FUN\_00481f00\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x481f68](0x481f68.c) | \`FUN\_00481f68\` | 功能未能确认；函数体调用了 FUN\_00408bb4、FUN\_00479598。 | 未确认 | — |
| [0x481ff8](0x481ff8.c) | \`FUN\_00481ff8\` | 功能未能确认；可见返回表达式 uVar5 &amp; 0xff。 | 未确认 | — |
| [0x4820bc](0x4820bc.c) | \`FUN\_004820bc\` | 功能未能确认；函数体调用了 FUN\_00481ff8。 | 未确认 | — |
| [0x482114](0x482114.c) | \`FUN\_00482114\` | 功能未能确认；可见返回表达式 lVar1 + 4。 | 未确认 | — |
| [0x4821b8](0x4821b8.c) | \`FUN\_004821b8\` | 功能未能确认；可见对 open64、read 的调用。 | 未确认 | — |
| [0x482210](0x482210.c) | \`FUN\_00482210\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x482254](0x482254.c) | \`FUN\_00482254\` | 将调用转交给 FUN\_00482114。 | 已注释 | — |
| [0x48226c](0x48226c.c) | \`FUN\_0048226c\` | 将调用转交给 FUN\_00482114。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x482284](0x482284.c) | \`FUN\_00482284\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x4822b0](0x4822b0.c) | \`FUN\_004822b0\` | 功能未能确认；可见对 getpagesize、readdir64 的调用。 | 未确认 | — |
| [0x4825a0](0x4825a0.c) | \`FUN\_004825a0\` | 功能未能确认；可见对 sprintf、snprintf 的调用。 | 未确认 | — |
| [0x482714](0x482714.c) | \`FUN\_00482714\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x482734](0x482734.c) | \`FUN\_00482734\` | 功能未能确认；可见对 isatty、fputs\_unlocked 的调用。 | 未确认 | — |
| [0x482998](0x482998.c) | \`FUN\_00482998\` | 功能未能确认；检查 param\_1 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x4829dc](0x4829dc.c) | \`FUN\_004829dc\` | 功能未能确认；函数体调用了 FUN\_00482998。 | 未确认 | — |
| [0x482a1c](0x482a1c.c) | \`FUN\_00482a1c\` | 功能未能确认；检查条件 param\_1 &lt; 0x7b。 | 未确认 | — |
| [0x482a6c](0x482a6c.c) | \`FUN\_00482a6c\` | 功能未能确认；函数体调用了 FUN\_00482998。 | 未确认 | — |
| [0x482ab0](0x482ab0.c) | \`FUN\_00482ab0\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x482d2c](0x482d2c.c) | \`FUN\_00482d2c\` | 功能未能确认；可见对 strlen、strncmp 的调用。 | 未确认 | — |
| [0x4832cc](0x4832cc.c) | \`FUN\_004832cc\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x4837b4](0x4837b4.c) | \`FUN\_004837b4\` | 功能未能确认；可见对 getpid 的调用。 | 未确认 | — |
| [0x483830](0x483830.c) | \`FUN\_00483830\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x4838c8](0x4838c8.c) | \`FUN\_004838c8\` | 功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。 | 未确认 | — |
| [0x483d54](0x483d54.c) | \`FUN\_00483d54\` | 功能未能确认；可见对 memmove、strtoul 的调用。 | 未确认 | — |
| [0x484000](0x484000.c) | \`FUN\_00484000\` | 功能未能确认；函数体调用了 FUN\_004099b4、FUN\_00484b44。 | 未确认 | — |
| [0x484070](0x484070.c) | \`FUN\_00484070\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x484158](0x484158.c) | \`FUN\_00484158\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x484248](0x484248.c) | \`FUN\_00484248\` | 功能未能确认；可见对 open64、close 的调用。 | 未确认 | — |
| [0x484290](0x484290.c) | \`FUN\_00484290\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | 子程序不返回 |
| [0x4842c0](0x4842c0.c) | \`FUN\_004842c0\` | 功能未能确认；函数体调用了 FUN\_00484290。 | 未确认 | — |
| [0x4842dc](0x4842dc.c) | \`FUN\_004842dc\` | 功能未能确认；函数体调用了 FUN\_00484248、FUN\_004080b8。 | 未确认 | 子程序不返回 |
| [0x484304](0x484304.c) | \`FUN\_00484304\` | 直接返回常量 1。 | 已注释 | — |
| [0x48430c](0x48430c.c) | \`FUN\_0048430c\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x4844f4](0x4844f4.c) | \`FUN\_004844f4\` | 功能未能确认；可见对 access、isatty 的调用。 | 未确认 | — |
| [0x484734](0x484734.c) | \`FUN\_00484734\` | 功能未能确认；可见计算字符串长度、查找子串的操作。 | 未确认 | — |
| [0x484788](0x484788.c) | \`FUN\_00484788\` | 功能未能确认；可见计算字符串长度、查找子串的操作。 | 未确认 | — |
| [0x484858](0x484858.c) | \`FUN\_00484858\` | 功能未能确认；可见对 fgets\_unlocked、fclose 的调用。 | 未确认 | — |
| [0x4848cc](0x4848cc.c) | \`FUN\_004848cc\` | 功能未能确认；可见对 open64、usleep 的调用。 | 未确认 | — |
| [0x484998](0x484998.c) | \`FUN\_00484998\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x4849dc](0x4849dc.c) | \`FUN\_004849dc\` | 功能未能确认；可见对 getenv、putenv 的调用。 | 未确认 | — |
| [0x484a4c](0x484a4c.c) | \`FUN\_00484a4c\` | 功能未能确认；可见对 execv 的调用。 | 未确认 | 子程序不返回 |
| [0x484b08](0x484b08.c) | \`FUN\_00484b08\` | 功能未能确认；可见对 uname 的调用。 | 未确认 | — |
| [0x484b44](0x484b44.c) | \`FUN\_00484b44\` | 功能未能确认；可见对 poll 的调用。 | 未确认 | — |
| [0x484bb8](0x484bb8.c) | \`FUN\_00484bb8\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x484bcc](0x484bcc.c) | \`FUN\_00484bcc\` | 功能未能确认。 | 未确认 | — |
| [0x484bec](0x484bec.c) | \`FUN\_00484bec\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x484c80](0x484c80.c) | \`FUN\_00484c80\` | 功能未能确认；可见对 chdir、getenv 的调用。 | 未确认 | — |
| [0x484dac](0x484dac.c) | \`FUN\_00484dac\` | 功能未能确认。 | 未确认 | — |
| [0x484e58](0x484e58.c) | \`FUN\_00484e58\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x484eb4](0x484eb4.c) | \`FUN\_00484eb4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 子程序不返回 |
| [0x484ef4](0x484ef4.c) | \`FUN\_00484ef4\` | 功能未能确认。 | 未确认 | — |
| [0x484f18](0x484f18.c) | \`FUN\_00484f18\` | 功能未能确认。 | 未确认 | — |
| [0x484f40](0x484f40.c) | \`FUN\_00484f40\` | 功能未能确认；函数体调用了 FUN\_00407d64。 | 未确认 | — |
| [0x484f64](0x484f64.c) | \`FUN\_00484f64\` | 功能未能确认；检查 uVar2 与掩码 0x8000 按位与的结果是否为零。 | 未确认 | — |
| [0x484fb4](0x484fb4.c) | \`FUN\_00484fb4\` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffffff。 | 未确认 | — |
| [0x484ffc](0x484ffc.c) | \`FUN\_00484ffc\` | 功能未能确认。 | 未确认 | — |
| [0x48502c](0x48502c.c) | \`FUN\_0048502c\` | 功能未能确认；可见对 sysconf 的调用。 | 未确认 | — |
| [0x48504c](0x48504c.c) | \`FUN\_0048504c\` | 将调用转交给 sysconf。 | 已注释 | — |
| [0x485060](0x485060.c) | \`FUN\_00485060\` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4850e4](0x4850e4.c) | \`FUN\_004850e4\` | 功能未能确认；可见对 strncasecmp、strcasecmp 的调用。 | 未确认 | — |
| [0x485284](0x485284.c) | \`FUN\_00485284\` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 未确认 | — |
| [0x4852b8](0x4852b8.c) | \`FUN\_004852b8\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x485320](0x485320.c) | \`FUN\_00485320\` | 功能未能确认；可见对 sscanf 的调用。 | 未确认 | 子程序不返回 |
| [0x48535c](0x48535c.c) | \`FUN\_0048535c\` | 功能未能确认；可见对 sprintf、strchrnul 的调用。 | 未确认 | 子程序不返回 |
| [0x4853fc](0x4853fc.c) | \`FUN\_004853fc\` | 功能未能确认；函数体调用了 FUN\_00486770。 | 未确认 | — |
| [0x485424](0x485424.c) | \`FUN\_00485424\` | 功能未能确认；可见对 sendmsg、sendto 的调用。 | 未确认 | — |
| [0x4854f0](0x4854f0.c) | \`FUN\_004854f0\` | 功能未能确认；可见对 recvmsg、\_\_cmsg\_nxthdr 的调用。 | 未确认 | — |
| [0x4855cc](0x4855cc.c) | \`FUN\_004855cc\` | 功能未能确认；可见对 strstr、strlen 的调用。 | 未确认 | — |
| [0x485994](0x485994.c) | \`FUN\_00485994\` | 功能未能确认；可见对 access、open64 的调用。 | 未确认 | — |
| [0x4859d4](0x4859d4.c) | \`FUN\_004859d4\` | 功能未能确认；可见对 time、strlen 的调用。 | 未确认 | — |
| [0x485ad8](0x485ad8.c) | \`FUN\_00485ad8\` | 功能未能确认；可见对 setutxent、getutxent 的调用。 | 未确认 | — |
| [0x485c10](0x485c10.c) | \`FUN\_00485c10\` | 将调用转交给 FUN\_00485ad8。 | 已注释 | — |
| [0x485c24](0x485c24.c) | \`FUN\_00485c24\` | 功能未能确认。 | 未确认 | — |
| [0x485cc8](0x485cc8.c) | \`FUN\_00485cc8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | — |
| [0x485dc8](0x485dc8.c) | \`FUN\_00485dc8\` | 功能未能确认；可见对 strcmp、fwrite 的调用。 | 未确认 | 子程序不返回 |
| [0x485ed4](0x485ed4.c) | \`FUN\_00485ed4\` | 功能未能确认；可见对 vfork、execvp 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x485f50](0x485f50.c) | \`FUN\_00485f50\` | 功能未能确认；函数体调用了 FUN\_00485ed4、FUN\_00408a74。 | 未确认 | — |
| [0x485f60](0x485f60.c) | \`FUN\_00485f60\` | 功能未能确认；可见对 close、open64 的调用。 | 未确认 | 子程序不返回 |
| [0x486050](0x486050.c) | \`FUN\_00486050\` | 将调用转交给 FUN\_00485f60。 | 已注释 | — |
| [0x486058](0x486058.c) | \`FUN\_00486058\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x48606c](0x48606c.c) | \`FUN\_0048606c\` | 功能未能确认；可见对 fdopen 的调用。 | 未确认 | — |
| [0x4860a0](0x4860a0.c) | \`FUN\_004860a0\` | 功能未能确认；可见对 fopen64 的调用。 | 未确认 | — |
| [0x4860d0](0x4860d0.c) | \`FUN\_004860d0\` | 将调用转交给 fopen64。 | 已注释 | — |
| [0x4860dc](0x4860dc.c) | \`FUN\_004860dc\` | 将调用转交给 FUN\_00408c54。 | 已注释 | — |
| [0x4860e8](0x4860e8.c) | \`FUN\_004860e8\` | 将调用转交给 fopen64。 | 已注释 | — |
| [0x4860f4](0x4860f4.c) | \`FUN\_004860f4\` | 将调用转交给 FUN\_00408c54。 | 已注释 | — |
| [0x486100](0x486100.c) | \`FUN\_00486100\` | 将调用转交给 FUN\_0048606c。 | 已注释 | — |
| [0x486108](0x486108.c) | \`FUN\_00486108\` | 将调用转交给 FUN\_0048606c。 | 已注释 | — |
| [0x486114](0x486114.c) | \`FUN\_00486114\` | 功能未能确认；函数体调用了 FUN\_004860a0。 | 未确认 | — |
| [0x486154](0x486154.c) | \`FUN\_00486154\` | 功能未能确认；函数体调用了 FUN\_00486114、FUN\_004084a0。 | 未确认 | 子程序不返回 |
| [0x48616c](0x48616c.c) | \`FUN\_0048616c\` | 功能未能确认；函数体调用了 FUN\_00408ce4。 | 未确认 | — |
| [0x4861a0](0x4861a0.c) | \`FUN\_004861a0\` | 功能未能确认；函数体调用了 FUN\_0048616c、FUN\_004084a0。 | 未确认 | 子程序不返回 |
| [0x4861b8](0x4861b8.c) | \`FUN\_004861b8\` | 功能未能确认；可见对 strtoull、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x4862bc](0x4862bc.c) | \`FUN\_004862bc\` | 将调用转交给 FUN\_004861b8，不传入参数。 | 已注释 | — |
| [0x4862c4](0x4862c4.c) | \`FUN\_004862c4\` | 将调用转交给 FUN\_004861b8。 | 已注释 | — |
| [0x4862d4](0x4862d4.c) | \`FUN\_004862d4\` | 将调用转交给 FUN\_004861b8。 | 已注释 | — |
| [0x4862e4](0x4862e4.c) | \`FUN\_004862e4\` | 将调用转交给 FUN\_004861b8。 | 已注释 | — |
| [0x4862f8](0x4862f8.c) | \`FUN\_004862f8\` | 将调用转交给 FUN\_004861b8。 | 已注释 | — |
| [0x48630c](0x48630c.c) | \`FUN\_0048630c\` | 将调用转交给 FUN\_004861b8。 | 已注释 | — |
| [0x486320](0x486320.c) | \`FUN\_00486320\` | 将调用转交给 FUN\_0048630c。 | 已注释 | — |
| [0x486328](0x486328.c) | \`FUN\_00486328\` | 功能未能确认；函数体调用了 FUN\_004861b8、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x4863b8](0x4863b8.c) | \`FUN\_004863b8\` | 将调用转交给 FUN\_00486328。 | 已注释 | — |
| [0x4863cc](0x4863cc.c) | \`FUN\_004863cc\` | 功能未能确认；可见对 strtoul、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x4864ec](0x4864ec.c) | \`FUN\_004864ec\` | 将调用转交给 FUN\_004863cc，不传入参数。 | 已注释 | — |
| [0x4864f4](0x4864f4.c) | \`FUN\_004864f4\` | 将调用转交给 FUN\_004863cc。 | 已注释 | — |
| [0x486504](0x486504.c) | \`FUN\_00486504\` | 将调用转交给 FUN\_004863cc。 | 已注释 | — |
| [0x486514](0x486514.c) | \`FUN\_00486514\` | 将调用转交给 FUN\_004863cc。 | 已注释 | — |
| [0x486528](0x486528.c) | \`FUN\_00486528\` | 将调用转交给 FUN\_004863cc。 | 已注释 | — |
| [0x48653c](0x48653c.c) | \`FUN\_0048653c\` | 将调用转交给 FUN\_00486528。 | 已注释 | — |
| [0x486544](0x486544.c) | \`FUN\_00486544\` | 功能未能确认；函数体调用了 FUN\_004863cc、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x4865d4](0x4865d4.c) | \`FUN\_004865d4\` | 将调用转交给 FUN\_00486544。 | 已注释 | — |
| [0x4865e8](0x4865e8.c) | \`FUN\_004865e8\` | 将调用转交给 FUN\_00486544。 | 已注释 | — |
| [0x4865fc](0x4865fc.c) | \`FUN\_004865fc\` | 将调用转交给 FUN\_00486514。 | 已注释 | — |
| [0x486608](0x486608.c) | \`FUN\_00486608\` | 将调用转交给 FUN\_00486514。 | 已注释 | — |
| [0x486620](0x486620.c) | \`FUN\_00486620\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4866ac](0x4866ac.c) | \`FUN\_004866ac\` | 功能未能确认；可见对 getnameinfo、strchr 的调用。 | 未确认 | — |
| [0x486750](0x486750.c) | \`FUN\_00486750\` | 功能未能确认；可见对 setsockopt 的调用。 | 未确认 | — |
| [0x486770](0x486770.c) | \`FUN\_00486770\` | 将调用转交给 FUN\_00486750，不传入参数。 | 已注释 | — |
| [0x486778](0x486778.c) | \`FUN\_00486778\` | 将调用转交给 FUN\_00486750。 | 已注释 | — |
| [0x486788](0x486788.c) | \`FUN\_00486788\` | 将调用转交给 FUN\_00486778。 | 已注释 | — |
| [0x486790](0x486790.c) | \`FUN\_00486790\` | 将调用转交给 FUN\_00486788。 | 已注释 | — |
| [0x486798](0x486798.c) | \`FUN\_00486798\` | 将调用转交给 FUN\_00486788。 | 已注释 | — |
| [0x4867a0](0x4867a0.c) | \`FUN\_004867a0\` | 将调用转交给 FUN\_00486788。 | 已注释 | — |
| [0x4867a8](0x4867a8.c) | \`FUN\_004867a8\` | 功能未能确认；可见对 setsockopt 的调用。 | 未确认 | — |
| [0x486800](0x486800.c) | \`FUN\_00486800\` | 将调用转交给 FUN\_00486620。 | 已注释 | — |
| [0x48680c](0x48680c.c) | \`FUN\_0048680c\` | 功能未能确认；可见对 connect、inet\_ntoa 的调用。 | 未确认 | 子程序不返回 |
| [0x486860](0x486860.c) | \`FUN\_00486860\` | 功能未能确认；可见对 getservbyname 的调用。 | 未确认 | — |
| [0x4868e8](0x4868e8.c) | \`FUN\_004868e8\` | 功能未能确认。 | 未确认 | — |
| [0x486908](0x486908.c) | \`FUN\_00486908\` | 功能未能确认；可见对 strchr、strrchr 的调用。 | 未确认 | 子程序不返回 |
| [0x486b98](0x486b98.c) | \`FUN\_00486b98\` | 将调用转交给 FUN\_00486908，不传入参数。 | 已注释 | — |
| [0x486ba0](0x486ba0.c) | \`FUN\_00486ba0\` | 将调用转交给 FUN\_00486908，不传入参数。 | 已注释 | — |
| [0x486ba8](0x486ba8.c) | \`FUN\_00486ba8\` | 将调用转交给 FUN\_00486908。 | 已注释 | — |
| [0x486bb4](0x486bb4.c) | \`FUN\_00486bb4\` | 将调用转交给 FUN\_00486908。 | 已注释 | — |
| [0x486bc0](0x486bc0.c) | \`FUN\_00486bc0\` | 将调用转交给 FUN\_00486908。 | 已注释 | — |
| [0x486bcc](0x486bcc.c) | \`FUN\_00486bcc\` | 功能未能确认；可见对 socket 的调用。 | 未确认 | — |
| [0x486d0c](0x486d0c.c) | \`FUN\_00486d0c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x486d14](0x486d14.c) | \`FUN\_00486d14\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x486d68](0x486d68.c) | \`FUN\_00486d68\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x486da8](0x486da8.c) | \`FUN\_00486da8\` | 将调用转交给 FUN\_004866ac。 | 已注释 | — |
| [0x486db0](0x486db0.c) | \`FUN\_00486db0\` | 将调用转交给 FUN\_004866ac。 | 已注释 | — |
| [0x486db8](0x486db8.c) | \`FUN\_00486db8\` | 将调用转交给 FUN\_004866ac。 | 已注释 | — |
| [0x486dc0](0x486dc0.c) | \`FUN\_00486dc0\` | 功能未能确认；可见对 getcwd、strlen 的调用。 | 未确认 | — |
| [0x486e54](0x486e54.c) | \`FUN\_00486e54\` | 功能未能确认；可见对 gethostbyname 的调用。 | 未确认 | — |
| [0x486e7c](0x486e7c.c) | \`FUN\_00486e7c\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x486ee4](0x486ee4.c) | \`FUN\_00486ee4\` | 功能未能确认；可见对 regcomp、regerror 的调用。 | 未确认 | — |
| [0x486f50](0x486f50.c) | \`FUN\_00486f50\` | 功能未能确认；函数体调用了 FUN\_00486ee4、FUN\_004083a8。 | 未确认 | 子程序不返回 |
| [0x486f7c](0x486f7c.c) | \`FUN\_00486f7c\` | 将调用转交给 FUN\_0040801c。 | 已注释 | — |
| [0x486f84](0x486f84.c) | \`FUN\_00486f84\` | 功能未能确认；可见对 strchr、getpwuid 的调用。 | 未确认 | — |
| [0x4870b8](0x4870b8.c) | \`FUN\_004870b8\` | 功能未能确认；可见查找字符串中的字符的操作。 | 未确认 | 子程序不返回 |
| [0x48715c](0x48715c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4bf000](0x4bf000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf008](0x4bf008.c) | \`&lt;EXTERNAL&gt;::freopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf010](0x4bf010.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf018](0x4bf018.c) | \`&lt;EXTERNAL&gt;::personality\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf020](0x4bf020.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf028](0x4bf028.c) | \`&lt;EXTERNAL&gt;::tcflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf030](0x4bf030.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf038](0x4bf038.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf040](0x4bf040.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf048](0x4bf048.c) | \`&lt;EXTERNAL&gt;::getcwd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf050](0x4bf050.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf058](0x4bf058.c) | \`&lt;EXTERNAL&gt;::pututxline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf060](0x4bf060.c) | \`&lt;EXTERNAL&gt;::removexattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf068](0x4bf068.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf070](0x4bf070.c) | \`&lt;EXTERNAL&gt;::strtok\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf078](0x4bf078.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf080](0x4bf080.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf088](0x4bf088.c) | \`&lt;EXTERNAL&gt;::getpeername\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf090](0x4bf090.c) | \`&lt;EXTERNAL&gt;::getsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf098](0x4bf098.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0a0](0x4bf0a0.c) | \`&lt;EXTERNAL&gt;::atoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0a8](0x4bf0a8.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0b0](0x4bf0b0.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0b8](0x4bf0b8.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0c0](0x4bf0c0.c) | \`&lt;EXTERNAL&gt;::raise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0c8](0x4bf0c8.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0d0](0x4bf0d0.c) | \`&lt;EXTERNAL&gt;::\_\_h\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0d8](0x4bf0d8.c) | \`&lt;EXTERNAL&gt;::mount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0e0](0x4bf0e0.c) | \`&lt;EXTERNAL&gt;::fchdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0e8](0x4bf0e8.c) | \`&lt;EXTERNAL&gt;::tcsetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0f0](0x4bf0f0.c) | \`&lt;EXTERNAL&gt;::execle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf0f8](0x4bf0f8.c) | \`&lt;EXTERNAL&gt;::execl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf100](0x4bf100.c) | \`&lt;EXTERNAL&gt;::\_\_cmsg\_nxthdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf108](0x4bf108.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf118](0x4bf118.c) | \`&lt;EXTERNAL&gt;::getegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf120](0x4bf120.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf128](0x4bf128.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf130](0x4bf130.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf138](0x4bf138.c) | \`&lt;EXTERNAL&gt;::sigprocmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf140](0x4bf140.c) | \`&lt;EXTERNAL&gt;::strnlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf148](0x4bf148.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf150](0x4bf150.c) | \`&lt;EXTERNAL&gt;::cfgetospeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf158](0x4bf158.c) | \`&lt;EXTERNAL&gt;::geteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf160](0x4bf160.c) | \`&lt;EXTERNAL&gt;::getchar\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf168](0x4bf168.c) | \`&lt;EXTERNAL&gt;::setbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf170](0x4bf170.c) | \`&lt;EXTERNAL&gt;::semctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf178](0x4bf178.c) | \`&lt;EXTERNAL&gt;::swapoff\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf180](0x4bf180.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf188](0x4bf188.c) | \`&lt;EXTERNAL&gt;::\_\_xmknod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf190](0x4bf190.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf198](0x4bf198.c) | \`&lt;EXTERNAL&gt;::setutxent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1a0](0x4bf1a0.c) | \`&lt;EXTERNAL&gt;::sendfile64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1a8](0x4bf1a8.c) | \`&lt;EXTERNAL&gt;::getresuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1b0](0x4bf1b0.c) | \`&lt;EXTERNAL&gt;::ether\_hostton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1b8](0x4bf1b8.c) | \`&lt;EXTERNAL&gt;::getrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1c0](0x4bf1c0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1c8](0x4bf1c8.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1d0](0x4bf1d0.c) | \`&lt;EXTERNAL&gt;::scanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1d8](0x4bf1d8.c) | \`&lt;EXTERNAL&gt;::ns\_initparse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1e0](0x4bf1e0.c) | \`&lt;EXTERNAL&gt;::sigsuspend\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1e8](0x4bf1e8.c) | \`&lt;EXTERNAL&gt;::ttyname\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1f0](0x4bf1f0.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf1f8](0x4bf1f8.c) | \`&lt;EXTERNAL&gt;::sigtimedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf200](0x4bf200.c) | \`&lt;EXTERNAL&gt;::setenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf208](0x4bf208.c) | \`&lt;EXTERNAL&gt;::semget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf210](0x4bf210.c) | \`&lt;EXTERNAL&gt;::readlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf218](0x4bf218.c) | \`&lt;EXTERNAL&gt;::getgrnam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf220](0x4bf220.c) | \`&lt;EXTERNAL&gt;::fgets\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf228](0x4bf228.c) | \`&lt;EXTERNAL&gt;::ferror\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf230](0x4bf230.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf238](0x4bf238.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf240](0x4bf240.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf248](0x4bf248.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf250](0x4bf250.c) | \`&lt;EXTERNAL&gt;::reboot\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf258](0x4bf258.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf260](0x4bf260.c) | \`&lt;EXTERNAL&gt;::closelog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf268](0x4bf268.c) | \`&lt;EXTERNAL&gt;::pivot\_root\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf270](0x4bf270.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf278](0x4bf278.c) | \`&lt;EXTERNAL&gt;::ctime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf280](0x4bf280.c) | \`&lt;EXTERNAL&gt;::mktemp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf288](0x4bf288.c) | \`&lt;EXTERNAL&gt;::inet\_ntoa\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf290](0x4bf290.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf298](0x4bf298.c) | \`&lt;EXTERNAL&gt;::kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2a0](0x4bf2a0.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2a8](0x4bf2a8.c) | \`&lt;EXTERNAL&gt;::tcgetsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2b0](0x4bf2b0.c) | \`&lt;EXTERNAL&gt;::sched\_setscheduler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2b8](0x4bf2b8.c) | \`&lt;EXTERNAL&gt;::strptime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2c0](0x4bf2c0.c) | \`&lt;EXTERNAL&gt;::endgrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2c8](0x4bf2c8.c) | \`&lt;EXTERNAL&gt;::getopt\_long\_only\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf2d0](0x4bf2d0.c) | \`&lt;EXTERNAL&gt;::mkfifo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2d8](0x4bf2d8.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2e0](0x4bf2e0.c) | \`&lt;EXTERNAL&gt;::pread64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2e8](0x4bf2e8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2f0](0x4bf2f0.c) | \`&lt;EXTERNAL&gt;::cfsetospeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf2f8](0x4bf2f8.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_makedev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf300](0x4bf300.c) | \`&lt;EXTERNAL&gt;::tcgetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf308](0x4bf308.c) | \`&lt;EXTERNAL&gt;::umount2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf310](0x4bf310.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf318](0x4bf318.c) | \`&lt;EXTERNAL&gt;::capset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf320](0x4bf320.c) | \`&lt;EXTERNAL&gt;::putc\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf328](0x4bf328.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf330](0x4bf330.c) | \`&lt;EXTERNAL&gt;::msgctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf338](0x4bf338.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf340](0x4bf340.c) | \`&lt;EXTERNAL&gt;::klogctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf348](0x4bf348.c) | \`&lt;EXTERNAL&gt;::ftruncate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf350](0x4bf350.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf358](0x4bf358.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf360](0x4bf360.c) | \`&lt;EXTERNAL&gt;::wait3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf368](0x4bf368.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf370](0x4bf370.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf378](0x4bf378.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf380](0x4bf380.c) | \`&lt;EXTERNAL&gt;::ns\_get32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf388](0x4bf388.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf390](0x4bf390.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf398](0x4bf398.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3a0](0x4bf3a0.c) | \`&lt;EXTERNAL&gt;::chmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3a8](0x4bf3a8.c) | \`&lt;EXTERNAL&gt;::mkstemp64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3b0](0x4bf3b0.c) | \`&lt;EXTERNAL&gt;::getspnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf3b8](0x4bf3b8.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3c0](0x4bf3c0.c) | \`&lt;EXTERNAL&gt;::tzset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3c8](0x4bf3c8.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3d0](0x4bf3d0.c) | \`&lt;EXTERNAL&gt;::getppid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3d8](0x4bf3d8.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3e0](0x4bf3e0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3e8](0x4bf3e8.c) | \`&lt;EXTERNAL&gt;::recvfrom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3f0](0x4bf3f0.c) | \`&lt;EXTERNAL&gt;::fileno\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf3f8](0x4bf3f8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf400](0x4bf400.c) | \`&lt;EXTERNAL&gt;::setxattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf408](0x4bf408.c) | \`&lt;EXTERNAL&gt;::strverscmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf410](0x4bf410.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf418](0x4bf418.c) | \`&lt;EXTERNAL&gt;::flock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf420](0x4bf420.c) | \`&lt;EXTERNAL&gt;::lremovexattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf428](0x4bf428.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf430](0x4bf430.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf438](0x4bf438.c) | \`&lt;EXTERNAL&gt;::tcdrain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf440](0x4bf440.c) | \`&lt;EXTERNAL&gt;::strpbrk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf448](0x4bf448.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf450](0x4bf450.c) | \`&lt;EXTERNAL&gt;::getpwnam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf458](0x4bf458.c) | \`&lt;EXTERNAL&gt;::getopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf460](0x4bf460.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf468](0x4bf468.c) | \`&lt;EXTERNAL&gt;::vfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf470](0x4bf470.c) | \`&lt;EXTERNAL&gt;::getgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf478](0x4bf478.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf480](0x4bf480.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf488](0x4bf488.c) | \`&lt;EXTERNAL&gt;::fchmod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf490](0x4bf490.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf498](0x4bf498.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4a0](0x4bf4a0.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4a8](0x4bf4a8.c) | \`&lt;EXTERNAL&gt;::atof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4b0](0x4bf4b0.c) | \`&lt;EXTERNAL&gt;::putchar\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4b8](0x4bf4b8.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4c0](0x4bf4c0.c) | \`&lt;EXTERNAL&gt;::lsetxattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4c8](0x4bf4c8.c) | \`&lt;EXTERNAL&gt;::unlockpt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4d0](0x4bf4d0.c) | \`&lt;EXTERNAL&gt;::setmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf4d8](0x4bf4d8.c) | \`&lt;EXTERNAL&gt;::endmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf4e0](0x4bf4e0.c) | \`&lt;EXTERNAL&gt;::dprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4e8](0x4bf4e8.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4f0](0x4bf4f0.c) | \`&lt;EXTERNAL&gt;::execv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf4f8](0x4bf4f8.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf500](0x4bf500.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf508](0x4bf508.c) | \`&lt;EXTERNAL&gt;::getpagesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf510](0x4bf510.c) | \`&lt;EXTERNAL&gt;::putenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf518](0x4bf518.c) | \`&lt;EXTERNAL&gt;::updwtmpx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf520](0x4bf520.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf528](0x4bf528.c) | \`&lt;EXTERNAL&gt;::rand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf530](0x4bf530.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf538](0x4bf538.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf540](0x4bf540.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf548](0x4bf548.c) | \`&lt;EXTERNAL&gt;::getc\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf550](0x4bf550.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf558](0x4bf558.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf560](0x4bf560.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf568](0x4bf568.c) | \`&lt;EXTERNAL&gt;::ns\_parserr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf570](0x4bf570.c) | \`&lt;EXTERNAL&gt;::statfs64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf578](0x4bf578.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf580](0x4bf580.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf588](0x4bf588.c) | \`&lt;EXTERNAL&gt;::tcgetpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf590](0x4bf590.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf598](0x4bf598.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf5a0](0x4bf5a0.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5a8](0x4bf5a8.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5b0](0x4bf5b0.c) | \`&lt;EXTERNAL&gt;::mkdtemp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5b8](0x4bf5b8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5c0](0x4bf5c0.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5c8](0x4bf5c8.c) | \`&lt;EXTERNAL&gt;::sched\_getaffinity\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5d0](0x4bf5d0.c) | \`&lt;EXTERNAL&gt;::setegid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5d8](0x4bf5d8.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5e0](0x4bf5e0.c) | \`&lt;EXTERNAL&gt;::gethostid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5e8](0x4bf5e8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5f0](0x4bf5f0.c) | \`&lt;EXTERNAL&gt;::getservbyport\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf5f8](0x4bf5f8.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_major\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf600](0x4bf600.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf608](0x4bf608.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf610](0x4bf610.c) | \`&lt;EXTERNAL&gt;::strsep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf618](0x4bf618.c) | \`&lt;EXTERNAL&gt;::getopt\_long\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf620](0x4bf620.c) | \`&lt;EXTERNAL&gt;::execvp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf628](0x4bf628.c) | \`&lt;EXTERNAL&gt;::getpriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf630](0x4bf630.c) | \`&lt;EXTERNAL&gt;::msgget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf638](0x4bf638.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf640](0x4bf640.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf648](0x4bf648.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf650](0x4bf650.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf658](0x4bf658.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf660](0x4bf660.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf668](0x4bf668.c) | \`&lt;EXTERNAL&gt;::lchown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf670](0x4bf670.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf678](0x4bf678.c) | \`&lt;EXTERNAL&gt;::posix\_fallocate64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf680](0x4bf680.c) | \`&lt;EXTERNAL&gt;::sched\_yield\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf688](0x4bf688.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf690](0x4bf690.c) | \`&lt;EXTERNAL&gt;::setpgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf698](0x4bf698.c) | \`&lt;EXTERNAL&gt;::utmpxname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6a0](0x4bf6a0.c) | \`&lt;EXTERNAL&gt;::getline\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6a8](0x4bf6a8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6b0](0x4bf6b0.c) | \`&lt;EXTERNAL&gt;::cfsetspeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6b8](0x4bf6b8.c) | \`&lt;EXTERNAL&gt;::hstrerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6c0](0x4bf6c0.c) | \`&lt;EXTERNAL&gt;::statvfs64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6c8](0x4bf6c8.c) | \`&lt;EXTERNAL&gt;::chdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6d0](0x4bf6d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6d8](0x4bf6d8.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6e0](0x4bf6e0.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6e8](0x4bf6e8.c) | \`&lt;EXTERNAL&gt;::sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6f0](0x4bf6f0.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf6f8](0x4bf6f8.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf700](0x4bf700.c) | \`&lt;EXTERNAL&gt;::endutxent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf708](0x4bf708.c) | \`&lt;EXTERNAL&gt;::sched\_getscheduler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf710](0x4bf710.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf718](0x4bf718.c) | \`&lt;EXTERNAL&gt;::shmget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf720](0x4bf720.c) | \`&lt;EXTERNAL&gt;::getpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf728](0x4bf728.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf730](0x4bf730.c) | \`&lt;EXTERNAL&gt;::symlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf738](0x4bf738.c) | \`&lt;EXTERNAL&gt;::getgrouplist\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf740](0x4bf740.c) | \`&lt;EXTERNAL&gt;::ns\_get16\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf748](0x4bf748.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf750](0x4bf750.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf758](0x4bf758.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf760](0x4bf760.c) | \`&lt;EXTERNAL&gt;::siglongjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf768](0x4bf768.c) | \`&lt;EXTERNAL&gt;::sethostname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf770](0x4bf770.c) | \`&lt;EXTERNAL&gt;::hasmntopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf778](0x4bf778.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf780](0x4bf780.c) | \`&lt;EXTERNAL&gt;::strspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf788](0x4bf788.c) | \`&lt;EXTERNAL&gt;::killpg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf790](0x4bf790.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf798](0x4bf798.c) | \`&lt;EXTERNAL&gt;::feof\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7a0](0x4bf7a0.c) | \`&lt;EXTERNAL&gt;::seteuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7a8](0x4bf7a8.c) | \`&lt;EXTERNAL&gt;::strtoull\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7b0](0x4bf7b0.c) | \`&lt;EXTERNAL&gt;::mallopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf7b8](0x4bf7b8.c) | \`&lt;EXTERNAL&gt;::getusershell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7c0](0x4bf7c0.c) | \`&lt;EXTERNAL&gt;::execve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7c8](0x4bf7c8.c) | \`&lt;EXTERNAL&gt;::setpgrp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7d0](0x4bf7d0.c) | \`&lt;EXTERNAL&gt;::memrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7d8](0x4bf7d8.c) | \`&lt;EXTERNAL&gt;::tcsendbreak\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7e0](0x4bf7e0.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7e8](0x4bf7e8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7f0](0x4bf7f0.c) | \`&lt;EXTERNAL&gt;::fnmatch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf7f8](0x4bf7f8.c) | \`&lt;EXTERNAL&gt;::dirname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf800](0x4bf800.c) | \`&lt;EXTERNAL&gt;::times\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf808](0x4bf808.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf810](0x4bf810.c) | \`&lt;EXTERNAL&gt;::sched\_getparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf818](0x4bf818.c) | \`&lt;EXTERNAL&gt;::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf820](0x4bf820.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf828](0x4bf828.c) | \`&lt;EXTERNAL&gt;::clearerr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf830](0x4bf830.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf838](0x4bf838.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf840](0x4bf840.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf848](0x4bf848.c) | \`&lt;EXTERNAL&gt;::gnu\_dev\_minor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf850](0x4bf850.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf858](0x4bf858.c) | \`&lt;EXTERNAL&gt;::chroot\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf860](0x4bf860.c) | \`&lt;EXTERNAL&gt;::swapon\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf868](0x4bf868.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf870](0x4bf870.c) | \`&lt;EXTERNAL&gt;::vsprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf878](0x4bf878.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf880](0x4bf880.c) | \`&lt;EXTERNAL&gt;::mlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf888](0x4bf888.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf890](0x4bf890.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf898](0x4bf898.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8a0](0x4bf8a0.c) | \`&lt;EXTERNAL&gt;::tcsetattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8a8](0x4bf8a8.c) | \`&lt;EXTERNAL&gt;::getresgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8b0](0x4bf8b0.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8b8](0x4bf8b8.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8c0](0x4bf8c0.c) | \`&lt;EXTERNAL&gt;::getpwent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8c8](0x4bf8c8.c) | \`&lt;EXTERNAL&gt;::cfgetispeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8d0](0x4bf8d0.c) | \`&lt;EXTERNAL&gt;::ptsname\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8d8](0x4bf8d8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8e0](0x4bf8e0.c) | \`&lt;EXTERNAL&gt;::getmntent\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf8e8](0x4bf8e8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8f0](0x4bf8f0.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf8f8](0x4bf8f8.c) | \`&lt;EXTERNAL&gt;::cfmakeraw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf900](0x4bf900.c) | \`&lt;EXTERNAL&gt;::utimes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf908](0x4bf908.c) | \`&lt;EXTERNAL&gt;::srand\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf910](0x4bf910.c) | \`&lt;EXTERNAL&gt;::\_\_res\_mkquery\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf918](0x4bf918.c) | \`&lt;EXTERNAL&gt;::inet\_aton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf920](0x4bf920.c) | \`&lt;EXTERNAL&gt;::setsid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf928](0x4bf928.c) | \`&lt;EXTERNAL&gt;::if\_nametoindex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf930](0x4bf930.c) | \`&lt;EXTERNAL&gt;::strchrnul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf938](0x4bf938.c) | \`&lt;EXTERNAL&gt;::munlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf940](0x4bf940.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf948](0x4bf948.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf950](0x4bf950.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf958](0x4bf958.c) | \`&lt;EXTERNAL&gt;::link\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf960](0x4bf960.c) | \`&lt;EXTERNAL&gt;::realpath\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf968](0x4bf968.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf970](0x4bf970.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf978](0x4bf978.c) | \`&lt;EXTERNAL&gt;::cfsetispeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf980](0x4bf980.c) | \`&lt;EXTERNAL&gt;::fputs\_unlocked\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf988](0x4bf988.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf990](0x4bf990.c) | \`&lt;EXTERNAL&gt;::stime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf998](0x4bf998.c) | \`&lt;EXTERNAL&gt;::longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9a0](0x4bf9a0.c) | \`&lt;EXTERNAL&gt;::sigdelset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9a8](0x4bf9a8.c) | \`&lt;EXTERNAL&gt;::getmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf9b0](0x4bf9b0.c) | \`&lt;EXTERNAL&gt;::regfree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9b8](0x4bf9b8.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9c0](0x4bf9c0.c) | \`&lt;EXTERNAL&gt;::regcomp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9c8](0x4bf9c8.c) | \`&lt;EXTERNAL&gt;::capget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4bf9d0](0x4bf9d0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9d8](0x4bf9d8.c) | \`&lt;EXTERNAL&gt;::strsignal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9e0](0x4bf9e0.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9e8](0x4bf9e8.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bf9f8](0x4bf9f8.c) | \`&lt;EXTERNAL&gt;::clearenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa00](0x4bfa00.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa08](0x4bfa08.c) | \`&lt;EXTERNAL&gt;::strcspn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa10](0x4bfa10.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa18](0x4bfa18.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa20](0x4bfa20.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa28](0x4bfa28.c) | \`&lt;EXTERNAL&gt;::grantpt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa30](0x4bfa30.c) | \`&lt;EXTERNAL&gt;::execlp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa38](0x4bfa38.c) | \`&lt;EXTERNAL&gt;::regerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa40](0x4bfa40.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa48](0x4bfa48.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa50](0x4bfa50.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa58](0x4bfa58.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa60](0x4bfa60.c) | \`&lt;EXTERNAL&gt;::setpriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa68](0x4bfa68.c) | \`&lt;EXTERNAL&gt;::getgrgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa70](0x4bfa70.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa78](0x4bfa78.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa80](0x4bfa80.c) | \`&lt;EXTERNAL&gt;::getutxent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa88](0x4bfa88.c) | \`&lt;EXTERNAL&gt;::getlogin\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa90](0x4bfa90.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfa98](0x4bfa98.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfaa0](0x4bfaa0.c) | \`&lt;EXTERNAL&gt;::ns\_name\_uncompress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfaa8](0x4bfaa8.c) | \`&lt;EXTERNAL&gt;::getservbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfab0](0x4bfab0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfab8](0x4bfab8.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfac0](0x4bfac0.c) | \`&lt;EXTERNAL&gt;::ether\_aton\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfac8](0x4bfac8.c) | \`&lt;EXTERNAL&gt;::fchown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfad0](0x4bfad0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfad8](0x4bfad8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfae0](0x4bfae0.c) | \`&lt;EXTERNAL&gt;::strcasestr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfae8](0x4bfae8.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfaf0](0x4bfaf0.c) | \`&lt;EXTERNAL&gt;::gethostbyname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4bfaf8](0x4bfaf8.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
