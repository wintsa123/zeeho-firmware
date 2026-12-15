<!-- index_readmes.py -->

# libsdk_egl.so · AArch64 · 18d6a001d0c4 函数索引

[上级组件](../README.md)

正文 18 · 未确认 76 · 截断正文 65 · 无正文 1 · 外部符号 128 · 控制流预警 93

地址分段：[0x101be0–0x116208](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101be0](0x101be0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101c00](0x101c00.c) | \`FUN\_00101c00\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::glDrawArrays\` | 将调用转发给外部函数 glDrawArrays。 | 外部符号 | — |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x101c50](0x101c50.c) | \`&lt;EXTERNAL&gt;::glEnableVertexAttribArray\` | 将调用转发给外部函数 glEnableVertexAttribArray。 | 外部符号 | — |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::glClear\` | 将调用转发给外部函数 glClear。 | 外部符号 | — |
| [0x101c80](0x101c80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::glGetShaderInfoLog\` | 将调用转发给外部函数 glGetShaderInfoLog。 | 外部符号 | — |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::eglCreateWindowSurface\` | 将调用转发给外部函数 eglCreateWindowSurface。 | 外部符号 | — |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x101cf0](0x101cf0.c) | \`&lt;EXTERNAL&gt;::eglDestroySyncKHR\` | 将调用转发给外部函数 eglDestroySyncKHR。 | 外部符号 | — |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::glGetUniformLocation\` | 将调用转发给外部函数 glGetUniformLocation。 | 外部符号 | — |
| [0x101d10](0x101d10.c) | \`setupTexture\` | 调用 setupTexture 并返回其结果。 | 已注释 | — |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::glGetError\` | 将调用转发给外部函数 glGetError。 | 外部符号 | — |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`&lt;EXTERNAL&gt;::eglCreateContext\` | 将调用转发给外部函数 eglCreateContext。 | 外部符号 | — |
| [0x101d50](0x101d50.c) | \`&lt;EXTERNAL&gt;::glGetProgramInfoLog\` | 将调用转发给外部函数 glGetProgramInfoLog。 | 外部符号 | — |
| [0x101d60](0x101d60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101d70](0x101d70.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101d80](0x101d80.c) | \`&lt;EXTERNAL&gt;::glGetProgramiv\` | 将调用转发给外部函数 glGetProgramiv。 | 外部符号 | — |
| [0x101d90](0x101d90.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x101da0](0x101da0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101db0](0x101db0.c) | \`&lt;EXTERNAL&gt;::eglMakeCurrent\` | 将调用转发给外部函数 eglMakeCurrent。 | 外部符号 | — |
| [0x101dc0](0x101dc0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x101dd0](0x101dd0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x101de0](0x101de0.c) | \`&lt;EXTERNAL&gt;::glCompileShader\` | 将调用转发给外部函数 glCompileShader。 | 外部符号 | — |
| [0x101df0](0x101df0.c) | \`&lt;EXTERNAL&gt;::eglDestroySurface\` | 将调用转发给外部函数 eglDestroySurface。 | 外部符号 | — |
| [0x101e00](0x101e00.c) | \`&lt;EXTERNAL&gt;::glCreateShader\` | 将调用转发给外部函数 glCreateShader。 | 外部符号 | — |
| [0x101e10](0x101e10.c) | \`&lt;EXTERNAL&gt;::eglGetDisplay\` | 将调用转发给外部函数 eglGetDisplay。 | 外部符号 | — |
| [0x101e20](0x101e20.c) | \`&lt;EXTERNAL&gt;::eglChooseConfig\` | 将调用转发给外部函数 eglChooseConfig。 | 外部符号 | — |
| [0x101e30](0x101e30.c) | \`&lt;EXTERNAL&gt;::glDeleteShader\` | 将调用转发给外部函数 glDeleteShader。 | 外部符号 | — |
| [0x101e40](0x101e40.c) | \`&lt;EXTERNAL&gt;::eglCreateSyncKHR\` | 将调用转发给外部函数 eglCreateSyncKHR。 | 外部符号 | — |
| [0x101e50](0x101e50.c) | \`&lt;EXTERNAL&gt;::eglClientWaitSyncKHR\` | 将调用转发给外部函数 eglClientWaitSyncKHR。 | 外部符号 | — |
| [0x101e60](0x101e60.c) | \`&lt;EXTERNAL&gt;::eglInitialize\` | 将调用转发给外部函数 eglInitialize。 | 外部符号 | — |
| [0x101e70](0x101e70.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x101e80](0x101e80.c) | \`&lt;EXTERNAL&gt;::glBindTexture\` | 将调用转发给外部函数 glBindTexture。 | 外部符号 | — |
| [0x101e90](0x101e90.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x101ea0](0x101ea0.c) | \`&lt;EXTERNAL&gt;::glUseProgram\` | 将调用转发给外部函数 glUseProgram。 | 外部符号 | — |
| [0x101eb0](0x101eb0.c) | \`&lt;EXTERNAL&gt;::eglQueryString\` | 将调用转发给外部函数 eglQueryString。 | 外部符号 | — |
| [0x101ec0](0x101ec0.c) | \`&lt;EXTERNAL&gt;::glGenTextures\` | 将调用转发给外部函数 glGenTextures。 | 外部符号 | — |
| [0x101ed0](0x101ed0.c) | \`&lt;EXTERNAL&gt;::glUniform1i\` | 将调用转发给外部函数 glUniform1i。 | 外部符号 | — |
| [0x101ee0](0x101ee0.c) | \`&lt;EXTERNAL&gt;::glClearColor\` | 将调用转发给外部函数 glClearColor。 | 外部符号 | — |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 将调用转发给外部函数 pthread\_cancel。 | 外部符号 | 调用约定未知 |
| [0x101f00](0x101f00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101f10](0x101f10.c) | \`&lt;EXTERNAL&gt;::glEGLImageTargetTexture2DOES\` | 将调用转发给外部函数 glEGLImageTargetTexture2DOES。 | 外部符号 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::eglQuerySurface\` | 将调用转发给外部函数 eglQuerySurface。 | 外部符号 | — |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::eglSwapBuffers\` | 将调用转发给外部函数 eglSwapBuffers。 | 外部符号 | — |
| [0x101f40](0x101f40.c) | \`&lt;EXTERNAL&gt;::glAttachShader\` | 将调用转发给外部函数 glAttachShader。 | 外部符号 | — |
| [0x101f50](0x101f50.c) | \`&lt;EXTERNAL&gt;::eglGetError\` | 将调用转发给外部函数 eglGetError。 | 外部符号 | — |
| [0x101f60](0x101f60.c) | \`&lt;EXTERNAL&gt;::glCreateProgram\` | 将调用转发给外部函数 glCreateProgram。 | 外部符号 | — |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::glVertexAttribPointer\` | 将调用转发给外部函数 glVertexAttribPointer。 | 外部符号 | — |
| [0x101f80](0x101f80.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::eglTerminate\` | 将调用转发给外部函数 eglTerminate。 | 外部符号 | — |
| [0x101fa0](0x101fa0.c) | \`&lt;EXTERNAL&gt;::eglCreateImageKHR\` | 将调用转发给外部函数 eglCreateImageKHR。 | 外部符号 | — |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::glBindAttribLocation\` | 将调用转发给外部函数 glBindAttribLocation。 | 外部符号 | — |
| [0x101fc0](0x101fc0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101fd0](0x101fd0.c) | \`&lt;EXTERNAL&gt;::glGetShaderiv\` | 将调用转发给外部函数 glGetShaderiv。 | 外部符号 | — |
| [0x101fe0](0x101fe0.c) | \`&lt;EXTERNAL&gt;::glLinkProgram\` | 将调用转发给外部函数 glLinkProgram。 | 外部符号 | — |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::glShaderSource\` | 将调用转发给外部函数 glShaderSource。 | 外部符号 | — |
| [0x102000](0x102000.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102020](0x102020.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102038](0x102038.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102068](0x102068.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1020a0](0x1020a0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1020e8](0x1020e8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1020ec](0x1020ec.c) | \`search\_sync\` | 功能未能确认。 | 未确认 | — |
| [0x1021bc](0x1021bc.c) | \`setupTexture\` | 功能未能确认；可见对 eglCreateImageKHR、glGetError 的调用。 | 未确认 | — |
| [0x1025e4](0x1025e4.c) | \`info\_aframe\` | 功能未能确认；可见对 search\_sync、gettimeofday 的调用。 | 未确认 | — |
| [0x1027ec](0x1027ec.c) | \`search\_dmafd\` | 功能未能确认。 | 未确认 | — |
| [0x1028e8](0x1028e8.c) | \`SetupDmafd\` | 功能未能确认；可见对 eglCreateImageKHR、glGetError 的调用。 | 未确认 | — |
| [0x102ca8](0x102ca8.c) | \`DmafdConnect\` | 功能未能确认；可见对 search\_dmafd、SetupDmafd 的调用。 | 未确认 | — |
| [0x102e10](0x102e10.c) | \`texture\_main\` | 功能未能确认；可见对 eglGetDisplay、fwrite 的调用。 | 未确认 | 全局起始猜测 |
| [0x1039c4](0x1039c4.c) | \`create\_textture\` | 创建 textture。 | 已注释 | — |
| [0x103a20](0x103a20.c) | \`glRelease\` | 功能未能确认；可见对 glClearColor、glClear 的调用。 | 未确认 | 调用约定未知 |
| [0x103a74](0x103a74.c) | \`gldestory\` | 功能未能确认；可见对 fwrite、pthread\_cancel 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x103b2c](0x103b2c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::glDrawArrays\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::glEnableVertexAttribArray\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::glClear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::glGetShaderInfoLog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::eglCreateWindowSurface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::eglDestroySyncKHR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::glGetUniformLocation\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::glGetError\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116088](0x116088.c) | \`&lt;EXTERNAL&gt;::eglCreateContext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::glGetProgramInfoLog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a8](0x1160a8.c) | \`&lt;EXTERNAL&gt;::glGetProgramiv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160b8](0x1160b8.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160c0](0x1160c0.c) | \`&lt;EXTERNAL&gt;::eglMakeCurrent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160c8](0x1160c8.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160d8](0x1160d8.c) | \`&lt;EXTERNAL&gt;::glCompileShader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160e0](0x1160e0.c) | \`&lt;EXTERNAL&gt;::eglDestroySurface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160e8](0x1160e8.c) | \`&lt;EXTERNAL&gt;::glCreateShader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f0](0x1160f0.c) | \`&lt;EXTERNAL&gt;::eglGetDisplay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f8](0x1160f8.c) | \`&lt;EXTERNAL&gt;::eglChooseConfig\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116100](0x116100.c) | \`&lt;EXTERNAL&gt;::glDeleteShader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116108](0x116108.c) | \`&lt;EXTERNAL&gt;::eglCreateSyncKHR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116110](0x116110.c) | \`&lt;EXTERNAL&gt;::eglClientWaitSyncKHR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116118](0x116118.c) | \`&lt;EXTERNAL&gt;::eglInitialize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116120](0x116120.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116128](0x116128.c) | \`&lt;EXTERNAL&gt;::glBindTexture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116130](0x116130.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116138](0x116138.c) | \`&lt;EXTERNAL&gt;::glUseProgram\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116140](0x116140.c) | \`&lt;EXTERNAL&gt;::eglQueryString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116148](0x116148.c) | \`&lt;EXTERNAL&gt;::glGenTextures\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116150](0x116150.c) | \`&lt;EXTERNAL&gt;::glUniform1i\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116158](0x116158.c) | \`&lt;EXTERNAL&gt;::glClearColor\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116160](0x116160.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116168](0x116168.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116170](0x116170.c) | \`&lt;EXTERNAL&gt;::glEGLImageTargetTexture2DOES\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116178](0x116178.c) | \`&lt;EXTERNAL&gt;::eglQuerySurface\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116180](0x116180.c) | \`&lt;EXTERNAL&gt;::eglSwapBuffers\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116188](0x116188.c) | \`&lt;EXTERNAL&gt;::glAttachShader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116190](0x116190.c) | \`&lt;EXTERNAL&gt;::eglGetError\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116198](0x116198.c) | \`&lt;EXTERNAL&gt;::glCreateProgram\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161a0](0x1161a0.c) | \`&lt;EXTERNAL&gt;::glVertexAttribPointer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161a8](0x1161a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161b0](0x1161b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1161b8](0x1161b8.c) | \`&lt;EXTERNAL&gt;::eglTerminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161c0](0x1161c0.c) | \`&lt;EXTERNAL&gt;::eglCreateImageKHR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161c8](0x1161c8.c) | \`&lt;EXTERNAL&gt;::glBindAttribLocation\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161d0](0x1161d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161e0](0x1161e0.c) | \`&lt;EXTERNAL&gt;::glGetShaderiv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161e8](0x1161e8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161f0](0x1161f0.c) | \`&lt;EXTERNAL&gt;::glLinkProgram\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1161f8](0x1161f8.c) | \`&lt;EXTERNAL&gt;::glShaderSource\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116200](0x116200.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116208](0x116208.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
