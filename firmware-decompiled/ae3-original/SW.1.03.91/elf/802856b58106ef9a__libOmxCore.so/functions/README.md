<!-- index_readmes.py -->

# libOmxCore.so · AArch64 · 802856b58106 函数索引

[上级组件](../README.md)

正文 47 · 未确认 45 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 49

地址分段：[0x101690–0x116070](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101690](0x101690.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1016b0](0x1016b0.c) | \`FUN\_001016b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1016d0](0x1016d0.c) | \`AwOmxComponentDeinit\` | 调用 AwOmxComponentDeinit 并返回其结果。 | 已注释 | — |
| [0x1016e0](0x1016e0.c) | \`AwOmxComponentInit\` | 调用 AwOmxComponentInit 并返回其结果。 | 已注释 | — |
| [0x1016f0](0x1016f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101700](0x101700.c) | \`AwOmxComponentSetCallbacks\` | 调用 AwOmxComponentSetCallbacks 并返回其结果。 | 已注释 | — |
| [0x101710](0x101710.c) | \`AwOmxComponentDestrory\` | 将调用转交给 AwOmxComponentDestrory。 | 已注释 | — |
| [0x101720](0x101720.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x101730](0x101730.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x101740](0x101740.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x101750](0x101750.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x101760](0x101760.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101770](0x101770.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x101780](0x101780.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x101790](0x101790.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1017a0](0x1017a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1017b0](0x1017b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1017c0](0x1017c0.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1017d8](0x1017d8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101808](0x101808.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101840](0x101840.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x101888](0x101888.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10188c](0x10188c.c) | \`AwOmxComponentDestrory\` | 功能未能确认。 | 未确认 | — |
| [0x1018cc](0x1018cc.c) | \`AwOmxComponentInit\` | 功能未能确认；可见对 AwOmxComponentDestrory 的调用。 | 未确认 | 全局起始猜测 |
| [0x101980](0x101980.c) | \`AwOmxComponentDeinit\` | 功能未能确认；可见对 AwOmxComponentDestrory 的调用。 | 未确认 | 全局起始猜测 |
| [0x101a80](0x101a80.c) | \`AwOmxComponentGetVersion\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101b48](0x101b48.c) | \`AwOmxComponentSendCommand\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101c08](0x101c08.c) | \`AwOmxComponentGetParameter\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101cc0](0x101cc0.c) | \`AwOmxComponentSetParameter\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101d78](0x101d78.c) | \`AwOmxComponentGetConfig\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101e20](0x101e20.c) | \`AwOmxComponentSetConfig\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101ec8](0x101ec8.c) | \`AwOmxComponentGetExtensionIndex\` | 功能未能确认。 | 未确认 | — |
| [0x101f24](0x101f24.c) | \`AwOmxComponentGetState\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x101fc4](0x101fc4.c) | \`AwOmxComponentTunnelRequest\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102030](0x102030.c) | \`AwOmxComponentUseBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1020f0](0x1020f0.c) | \`AwOmxComponentAllocateBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1021c0](0x1021c0.c) | \`AwOmxComponentFreeBuffer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102280](0x102280.c) | \`AwOmxComponentEmptyThisBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x1022d4](0x1022d4.c) | \`AwOmxComponentFillThisBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x102328](0x102328.c) | \`AwOmxComponentSetCallbacks\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1023e8](0x1023e8.c) | \`AwOmxComponentUseEGLImage\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1024b8](0x1024b8.c) | \`AwOmxComponentRoleEnum\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x102578](0x102578.c) | \`strlcpy\_local\` | 功能未能确认。 | 未确认 | — |
| [0x102630](0x102630.c) | \`getComponentIndex\` | 读取 ComponentIndex。 | 已注释 | — |
| [0x1026d4](0x1026d4.c) | \`loadComponentLib\` | 加载 ComponentLib。 | 已注释 | 全局起始猜测 |
| [0x102948](0x102948.c) | \`setComponentHandle\` | 设置 ComponentHandle。 | 已注释 | 全局起始猜测 |
| [0x102ac8](0x102ac8.c) | \`checkLibUnload\` | 检查 LibUnload。 | 已注释 | 全局起始猜测 |
| [0x102cf4](0x102cf4.c) | \`isCompHandleExists\` | 判断是否为 CompHandleExists。 | 已注释 | — |
| [0x102de4](0x102de4.c) | \`clearCompHandle\` | 清除 CompHandle。 | 已注释 | — |
| [0x102ee8](0x102ee8.c) | \`OMX\_Init\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102f3c](0x102f3c.c) | \`OMX\_Deinit\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x102f44](0x102f44.c) | \`OMX\_GetHandle\` | 功能未能确认；可见对 getComponentIndex、loadComponentLib 的调用。 | 未确认 | 全局起始猜测 |
| [0x103204](0x103204.c) | \`OMX\_FreeHandle\` | 功能未能确认；可见对 isCompHandleExists、AwOmxComponentDeinit 的调用。 | 未确认 | 全局起始猜测 |
| [0x1032fc](0x1032fc.c) | \`OMX\_SetupTunnel\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x103364](0x103364.c) | \`OMX\_GetContentPipe\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1033c4](0x1033c4.c) | \`OMX\_ComponentNameEnum\` | 功能未能确认；可见对 strlcpy\_local 的调用。 | 未确认 | 全局起始猜测 |
| [0x1034a4](0x1034a4.c) | \`OMX\_GetComponentsOfRole\` | 功能未能确认；可见对 strcmp、strlcpy\_local 的调用。 | 未确认 | — |
| [0x103750](0x103750.c) | \`OMX\_GetRolesOfComponent\` | 功能未能确认；可见对 strcmp、strlcpy\_local 的调用。 | 未确认 | 全局起始猜测 |
| [0x103aac](0x103aac.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116058](0x116058.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
