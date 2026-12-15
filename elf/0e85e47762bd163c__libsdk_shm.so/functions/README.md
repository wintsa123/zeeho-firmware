<!-- index_readmes.py -->

# libsdk_shm.so · AArch64 · 0e85e47762bd 函数索引

[上级组件](../README.md)

正文 16 · 未确认 21 · 截断正文 16 · 无正文 1 · 外部符号 28 · 控制流预警 27

地址分段：[0x100c30–0x113080](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100c30](0x100c30.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x100c50](0x100c50.c) | \`FUN\_00100c50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100c70](0x100c70.c) | \`CShareMem::destroyMemory\` | CShareMem：销毁 Memory。 | 已注释 | — |
| [0x100c80](0x100c80.c) | \`&lt;EXTERNAL&gt;::shmget\` | 将调用转发给外部函数 shmget。 | 外部符号 | 调用约定未知 |
| [0x100c90](0x100c90.c) | \`&lt;EXTERNAL&gt;::shmat\` | 将调用转发给外部函数 shmat。 | 外部符号 | 调用约定未知 |
| [0x100ca0](0x100ca0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100cb0](0x100cb0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x100cc0](0x100cc0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x100cd0](0x100cd0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x100ce0](0x100ce0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x100cf0](0x100cf0.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 将调用转发给外部函数 shmdt。 | 外部符号 | 调用约定未知 |
| [0x100d00](0x100d00.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x100d10](0x100d10.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 将调用转发给外部函数 shmctl。 | 外部符号 | 调用约定未知 |
| [0x100d20](0x100d20.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x100d30](0x100d30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100d40](0x100d40.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100d58](0x100d58.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100d88](0x100d88.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100dc0](0x100dc0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x100e08](0x100e08.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100e0c](0x100e0c.c) | \`CShareMem::CShareMem\` | 构造 CShareMem 对象。 | 已注释 | — |
| [0x100e70](0x100e70.c) | \`CShareMem::\~CShareMem\` | 析构 CShareMem 对象。 | 已注释 | — |
| [0x100ea0](0x100ea0.c) | \`CShareMem::createMemory\` | CShareMem：创建 Memory。 | 已注释 | — |
| [0x100f3c](0x100f3c.c) | \`CShareMem::destroyMemory\` | CShareMem：销毁 Memory。 | 已注释 | — |
| [0x100ff0](0x100ff0.c) | \`CShareMem::attachMemory\` | 功能未能确认；可见对 shmget、shmat 的调用。 | 未确认 | — |
| [0x10108c](0x10108c.c) | \`CShareMem::detachMemory\` | 功能未能确认；可见对 shmdt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x101164](0x101164.c) | \`\_\_static\_initialization\_and\_destruction\_0\` | 功能未能确认；可见对 std::ios\_base::Init::Init 的调用。 | 未确认 | — |
| [0x1011c4](0x1011c4.c) | \`\_GLOBAL\_\_sub\_I\_CShareMem.cpp\` | 将调用转交给 \_\_static\_initialization\_and\_destruction\_0。 | 已注释 | 调用约定未知 |
| [0x1011e0](0x1011e0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x113000](0x113000.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113008](0x113008.c) | \`&lt;EXTERNAL&gt;::shmget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113010](0x113010.c) | \`&lt;EXTERNAL&gt;::shmat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113018](0x113018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113020](0x113020.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113028](0x113028.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113030](0x113030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113040](0x113040.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113048](0x113048.c) | \`&lt;EXTERNAL&gt;::shmdt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113050](0x113050.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113058](0x113058.c) | \`&lt;EXTERNAL&gt;::shmctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x113060](0x113060.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113068](0x113068.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113070](0x113070.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113078](0x113078.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x113080](0x113080.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
