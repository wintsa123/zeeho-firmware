<!-- index_readmes.py -->

# sunxi_hci.ko · AArch64 · 2fb021fc941b 函数索引

[上级组件](../README.md)

正文 27 · 未确认 59 · 截断正文 37 · 无正文 0 · 外部符号 37 · 控制流预警 37

地址分段：[0x100000–0x106120](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100000](0x100000.c) | \`usb\_phyx\_write\` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x100070](0x100070.c) | \`sunxi\_hci\_set\_siddq\` | 功能未能确认；可见对 \_mcount、DataSynchronizationBarrier 的调用。 | 未确认 | — |
| [0x1000c8](0x1000c8.c) | \`sunxi\_hci\_set\_wakeup\_ctrl\` | 功能未能确认；可见对 \_mcount、DataSynchronizationBarrier 的调用。 | 未确认 | — |
| [0x100120](0x100120.c) | \`sunxi\_hci\_set\_rc\_clk\` | 功能未能确认；可见对 \_mcount、DataSynchronizationBarrier 的调用。 | 未确认 | — |
| [0x100178](0x100178.c) | \`sunxi\_hci\_set\_standby\_irq\` | 功能未能确认；可见对 \_mcount、DataSynchronizationBarrier 的调用。 | 未确认 | — |
| [0x1001d0](0x1001d0.c) | \`sunxi\_hci\_clean\_standby\_irq\` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x100218](0x100218.c) | \`FUN\_00100218\` | 功能未能确认；可见对 \_mcount、DataSynchronizationBarrier 的调用。 | 未确认 | — |
| [0x10032c](0x10032c.c) | \`FUN\_0010032c\` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x100330](0x100330.c) | \`usb\_phyx\_read\` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x1003a0](0x1003a0.c) | \`FUN\_001003a0\` | 功能未能确认；可见对 \_mcount、regulator\_enable 的调用。 | 未确认 | — |
| [0x100520](0x100520.c) | \`sunxi\_resume\_set\_vbus\` | 功能未能确认；可见对 \_mcount、mutex\_lock 的调用。 | 未确认 | — |
| [0x1005c8](0x1005c8.c) | \`sunxi\_suspend\_set\_vbus\` | 功能未能确认；可见对 \_mcount、mutex\_lock 的调用。 | 未确认 | — |
| [0x100690](0x100690.c) | \`FUN\_00100690\` | 功能未能确认；可见对 \_mcount、mutex\_lock 的调用。 | 未确认 | — |
| [0x1007b8](0x1007b8.c) | \`FUN\_001007b8\` | 功能未能确认；可见对 \_mcount、mutex\_lock 的调用。 | 未确认 | — |
| [0x100890](0x100890.c) | \`exit\_sunxi\_hci\` | 功能未能确认；可见对 \_mcount、regulator\_put 的调用。 | 未确认 | — |
| [0x100980](0x100980.c) | \`FUN\_00100980\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x100a88](0x100a88.c) | \`sunxi\_set\_host\_hisc\_rdy\` | 功能未能确认；可见对 \_mcount、gpio\_to\_desc 的调用。 | 未确认 | — |
| [0x100ac8](0x100ac8.c) | \`sunxi\_set\_host\_vbus\` | 功能未能确认；可见对 \_mcount、regulator\_disable 的调用。 | 未确认 | — |
| [0x100b38](0x100b38.c) | \`FUN\_00100b38\` | 功能未能确认；可见对 \_mcount、mutex\_lock 的调用。 | 未确认 | — |
| [0x100da0](0x100da0.c) | \`usb\_phy\_csr\_add\` | 功能未能确认；可见对 \_mcount 的调用。 | 未确认 | — |
| [0x100dcc](0x100dcc.c) | \`FUN\_00100dcc\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x100dd0](0x100dd0.c) | \`usb\_phy\_csr\_read\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x100e68](0x100e68.c) | \`usb\_phyx\_tp\_read\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x100fb0](0x100fb0.c) | \`usb\_phy\_csr\_write\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x101048](0x101048.c) | \`usb\_phyx\_tp\_write\` | 功能未能确认；可见对 \_mcount、printk 的调用。 | 未确认 | — |
| [0x101228](0x101228.c) | \`sunxi\_get\_hci\_num\` | 功能未能确认；可见对 \_mcount、of\_property\_read\_variable\_u32\_array 的调用。 | 未确认 | — |
| [0x1012a8](0x1012a8.c) | \`init\_sunxi\_hci\` | 初始化 sunxi\_hci。 | 已注释 | — |
| [0x106000](0x106000.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x106008](0x106008.c) | \`&lt;EXTERNAL&gt;::regulator\_enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106010](0x106010.c) | \`&lt;EXTERNAL&gt;::of\_property\_read\_variable\_u32\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106018](0x106018.c) | \`&lt;EXTERNAL&gt;::regulator\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106020](0x106020.c) | \`&lt;EXTERNAL&gt;::platform\_get\_irq\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106028](0x106028.c) | \`&lt;EXTERNAL&gt;::of\_address\_to\_resource\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106030](0x106030.c) | \`&lt;EXTERNAL&gt;::regulator\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106038](0x106038.c) | \`&lt;EXTERNAL&gt;::gpio\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106040](0x106040.c) | \`&lt;EXTERNAL&gt;::of\_find\_node\_by\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106048](0x106048.c) | \`&lt;EXTERNAL&gt;::\_raw\_spin\_lock\_irqsave\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106050](0x106050.c) | \`&lt;EXTERNAL&gt;::of\_clk\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106058](0x106058.c) | \`&lt;EXTERNAL&gt;::of\_get\_named\_gpio\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106060](0x106060.c) | \`&lt;EXTERNAL&gt;::clk\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106068](0x106068.c) | \`&lt;EXTERNAL&gt;::device\_init\_wakeup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106070](0x106070.c) | \`&lt;EXTERNAL&gt;::gpiod\_direction\_output\_raw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106078](0x106078.c) | \`&lt;EXTERNAL&gt;::dev\_pm\_set\_wake\_irq\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106080](0x106080.c) | \`&lt;EXTERNAL&gt;::mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106088](0x106088.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x106090](0x106090.c) | \`&lt;EXTERNAL&gt;::of\_property\_read\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106098](0x106098.c) | \`&lt;EXTERNAL&gt;::of\_find\_property\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060a0](0x1060a0.c) | \`&lt;EXTERNAL&gt;::of\_iomap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060a8](0x1060a8.c) | \`&lt;EXTERNAL&gt;::printk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060b0](0x1060b0.c) | \`&lt;EXTERNAL&gt;::\_raw\_spin\_unlock\_irqrestore\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060b8](0x1060b8.c) | \`&lt;EXTERNAL&gt;::dev\_err\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060c0](0x1060c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1060c8](0x1060c8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1060d0](0x1060d0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1060d8](0x1060d8.c) | \`&lt;EXTERNAL&gt;::mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060e0](0x1060e0.c) | \`&lt;EXTERNAL&gt;::\_\_const\_udelay\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060e8](0x1060e8.c) | \`&lt;EXTERNAL&gt;::gpio\_to\_desc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060f0](0x1060f0.c) | \`&lt;EXTERNAL&gt;::gpio\_request\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1060f8](0x1060f8.c) | \`&lt;EXTERNAL&gt;::clk\_disable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106100](0x106100.c) | \`&lt;EXTERNAL&gt;::regulator\_disable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106108](0x106108.c) | \`&lt;EXTERNAL&gt;::clk\_enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106110](0x106110.c) | \`&lt;EXTERNAL&gt;::\_mcount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106118](0x106118.c) | \`&lt;EXTERNAL&gt;::msleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x106120](0x106120.c) | \`&lt;EXTERNAL&gt;::clk\_unprepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
