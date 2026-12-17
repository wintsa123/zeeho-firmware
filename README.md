仅供学习，不做任何买卖。

# AE5i-25

当前修改版 **WS.2.58**，原厂软件基线 **SW.1.01.15**。包头、版本分区及仪表系统信息均使用原厂软件版本，WS 版本用于修改版标识和投屏回执。

## 版本与更改功能

| 版本 | 更改功能 |
| --- | --- |
| WS.2.58 | H.264 采集配置明确下发 60 FPS，目标码率 6,291,456 bit/s，由 App 设置与失败回退决定实际编码档位。 |
| WS.2.57 | 投屏期间屏蔽自定义按键的本地动作与提示音，包括原始速度显示切换、开座桶及原厂自定义功能，同时取消进入投屏前待触发的双击和长按计时。 |
| WS.2.56 | 投屏目标码率由 2,097,152 bit/s（约 2.10 Mbps）提高到 6,291,456 bit/s（约 6.29 Mbps），原版与全屏模式均生效。 |
| WS.2.55 | 新增原版与全屏投屏协商、投屏上下栏隐藏、DashTheme04 仪表主题上下栏隐藏、投屏按键转发及返回键行为调整。 |

- App 投屏页可选择“原版投屏”或“全屏投屏”，默认原版。握手新增 `displayMode`，取值为 `original` 或 `fullscreen`，省略时使用原版。
- 原版投屏保持 1024 × 488、纵向偏移 52。全屏投屏使用 1024 × 600、纵向偏移 0，并隐藏投屏上下栏。
- DashTheme04 仪表主题隐藏上下栏。
- 固件转发三组投屏按键的按下与松开事件。配套 Android App 的 CarLife 已接入按键映射与短按返回、长按退出，普通投屏的手机端操作映射待接入。
- 投屏普通短按返回保持投屏，长按返回退出投屏。来电状态下保留原有电话隐藏分支。
- 投屏期间自定义按键继续转发给 App，同时屏蔽仪表本地单击、双击、长按及原厂自定义功能。退出投屏后恢复本地自定义按键。
- 沿用自定义车辆与电池菜单、实时功率显示及能耗显示范围修正。

配套 App 为 `zeeho-dashboard-next`。右上角设置保存显示模式、帧率与画质。普通投屏默认原版，CarLife 默认优先全屏并在拒绝或握手失败时回退原版。默认优先 60 FPS，启动或编码失败后重试 30 FPS。原版模式兼容旧固件握手，全屏模式要求固件支持。iOS CarPlay 当前提供本机接收预览，仪表输出与按键链路待接入。

## 构建与验证

WS.2.58 增量构建入口为 `tools/ae5i-display/build-mirror.py`，依赖已归档 WS.2.54 基线及 ARM/Qt 构建环境。基线 SHA-256 为 `d2422ba17b6840bcf58560c7c477f26f3d41c9512c61b7ff0a5c557806f80e35`，运行参数见脚本 `--help`。

已通过真实 ARM SDK 的 QEMU 握手与尺寸/码率测试、H.264 60 FPS 配置指令回归、固件结构校验、ARM/MCU/GD32 回归及离线台架菜单验证。实车投屏、实体按键、实际帧率和 6.29 Mbps 链路稳定性待验证。

## 原厂固件分析索引

正文 359,732 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 3,197 · 控制流预警 6,399 · 已判定 2,381 · 待运行验证 4,018

AE5i · SW.1.01.15 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`

从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。

| 目录 | 职责或入口线索 | 正文 | 未确认 | 截断正文 | 无正文 | 内嵌载荷候选 | 控制流预警 | 已判定 | 待运行验证 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [`notes/`](notes/) | 手写笔记与一次性分析脚本（不在生成器覆盖范围内） | — | — | — | — | — | — | — | — |
| [`notes/tools/`](notes/tools/) | 手写笔记与一次性分析脚本（不在生成器覆盖范围内） | — | — | — | — | — | — | — | — |
| [archives](archives/README.md) | 静态库成员 | 33 | 0 | 0 | 0 | 0 | 33 | 20 | 13 |
| [elf](elf/README.md) | 应用、系统库和驱动 | 324805 | 0 | 0 | 0 | 3197 | 4078 | 541 | 3537 |
| [firmware](firmware/README.md) | 主固件 | 31789 | 0 | 0 | 0 | 0 | 502 | 34 | 468 |
| [wireless](wireless/README.md) | 无线载荷 | 3105 | 0 | 0 | 0 | 0 | 1786 | 1786 | 0 |

用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。

[Agent 索引与查询方法](AGENT_README.md) · [端口与接口清单](PORTS_AND_INTERFACES.md) · [生成与校验工具](index_readmes.py)

[组件与摘要清单](decompile-manifest.json) · [逐项诊断](function-diagnostics.tsv) · [入口复查](entry-review.tsv)

[主固件入口复核](firmware/recovery.md) · [蓝牙内嵌载荷](elf/embedded-review.md) · [Realtek 无线载荷](wireless/realtek/realtek-review.md)

[ELF 截断复核](elf/recovery.md) · [libnl 归档](archives/libnl-review.md) · [AIC 蓝牙与闪存驱动](wireless/aicbt/aicbt-review.md)

基线 `7e2cfc87037` 的 165 个无正文地址中，29 个恢复、136 个证实误识别。397 份截断正文中，209 份补全、188 处证实误识别。以上统计只覆盖原有索引，未验证实机行为。

## 未完成项

- **功能注释**。还有 0 份正文的职责待确认，应结合原始指令、调用方和数据结构补注。

- **控制流**。6,399 条控制流预警已全部静态判定：1,959 条 resolved、422 条 misidentified，合计已判定 2,381 条；4,018 条 conditional 的证据已写入索引（未解析 0 条、部分解析 0 条，当前均为 0）。静态可定向的都已在索引中定向，包括 .rel.plt 指向本件具名函数的 PLT 槽、.rel.dyn 的 RELATIVE 槽、静态跳转表与归档成员重定位符号；剩余 conditional 的目标来自运行时对象字段、调用方传入寄存器或栈内容，只在真机上才能确定。控制流和功能注释可能落在同一个入口，数量不相加。

- **代码归属与验证**。3,197 处内嵌载荷候选已按静态证据归属完成，逐项 `reviewed`、`analysis_evidence`、`embedded_image` 和 `embedded_address` 齐全，见对应组件索引和[蓝牙内嵌载荷](elf/embedded-review.md)；候选身份是避免把内嵌载荷当作独立宿主函数的结构性标记，不是“待确认”。剩余工作只是实机装载与运行时验证。无正文和截断计数仅覆盖已索引入口，未发现的入口、间接调用的运行时目标及真机行为仍需验证。

逐项复核可按组件 SHA-256 前缀和地址查找。误识别地址及判定依据保留在组件页和诊断表中。

`resolved` 1,959 · `conditional` 4,018 · `partial` 0 · `unresolved` 0 · `misidentified` 422

已判定包括 resolved（目标及行为有证据）与 misidentified（证实误识别）。待运行验证包括 conditional（静态证据已记录，目标依赖运行条件）、partial（部分恢复）、unresolved（证据不足，含未标状态）。原始预警文本保留在正文中。

[本轮复核结果](review.md) · [电量链路](battery-review.md) · [逐入口复查](entry-review.tsv)

更新正文、组件索引、复查记录和总清单的摘要与计数后，在仓库根运行 `python3 index_readmes.py` 更新变化的页面，再运行 `python3 index_readmes.py --check`。

## 历史分析记录

下文保留基线 `04a09b08142` 的分析方法、示例及当时统计。当前数量见页首。

<!-- index_readmes.py -->

# AE5i 原厂 SW.1.01.15 反编译

输入：`images/GEMINI_PACK..BIN`，SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`。这里只统计原厂包；不含修改版固件的分析结果。原厂包名是输入标识，不要求仓库包含该 BIN。

- [组件与摘要清单](decompile-manifest.json) · [逐项诊断](function-diagnostics.tsv)
- [应用、系统库和驱动](elf/) · [静态库成员](archives/) · [AIC](wireless/aicbt/) · [Realtek](wireless/realtek/)
- [U-Boot](firmware/uboot/decompile-index.json) · [eCos](firmware/ecos/decompile-index.json) · [Linux](firmware/linux/decompile-index.json) · [GD32](firmware/gd32/decompile-index.json) · [FLASH_DRIVER](firmware/flash-driver/decompile-index.json)

## 怎样查找函数

按原路径搜索总清单的 `source_paths`，打开 `index_file`，按地址或符号查 `functions`。每个 `relative_path` 相对于组件目录，文件名为十六进制入口地址。`external-symbols.json` 只列无本地实现的外部符号。`target_sha256` 标识原件或成员；`input_sha256` 标识实际导入的分析输入，重新封装、切片或解码后两者可以不同。总清单和诊断表的当前路径相对于本目录；`source_paths` 和 `mapping` 下的源路径标识原厂解包内容，不是仓库链接。此分支不附带解包文件。

| 复查入口 | 示例 |
| --- | --- |
| 启动与仪表 | [Launcher 主函数](elf/742cb7fe2dd7f94e__Launcher/functions/0x14c90.c) · [车速](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xede88.c) · [按键设置](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x10e870.c) |
| 车辆与电池 | [车辆里程](elf/a61f742ae43a2b13__libvehiclesignalmodule.so/functions/0x3fe48.c) · [续航单位](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xeddf4.c) · [动力电池报文](elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4796c.c) |
| 连接与 MCU | [蓝牙配对](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x108220.c) · [投屏显示](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x25aa4.c) · [GD32 复位](firmware/gd32/functions/0x80112dc.c) |

## 去重后的结果

451 条 ELF 路径对应 440 个不同 SHA-256，加上 5 个主固件、10 个静态库成员和 9 个无线组件，共 **464 个组件**。下表各行以组件内唯一地址计数；截断正文是已写文件的子集。

| 组件 | 已写正文 | 其中截断 | 无有效正文 | 外部符号 | 误识别 |
| --- | ---: | ---: | ---: | ---: | ---: |
| ELF | 324,830 | 232 | 117 | 38,034 | 6 |
| 主固件 | 31,192 | 62 | 24 | 0 | 8 |
| 静态库 | 31 | 2 | 0 | 0 | 99 |
| AIC | 454 | 0 | 0 | 0 | 0 |
| Realtek | 2,124 | 104 | 24 | 0 | 0 |
| 合计 | 358,631 | 400 | 165 | 38,034 | 113 |

全部 **358,631** 份正文有简体中文功能注释（100%），其中 **161,523** 份明确标注“功能未能确认”。包含 **3,398** 个只读区候选（`candidate`，其中 203 个截断），可能属于嵌入载荷；扣除候选，剩 **355,233** 份非候选正文，仍可能有控制流警告。注释根据符号、字符串、调用关系和正文推断；`reviewed` 标记重点复核样本，不表示全部经人工确认。

索引的 `entries` 包含全部 396,943 条记录。`functions` 计数与 `written` 都指已写正文；`failed` 指没有可用正文的 165 项，其中 164 项仅有停止占位，另 1 项是反编译器失败。`truncated` 共 564 项，是 400 份含 `halt_baddata()` 或 `halt_unimplemented()` 的正文与 164 个无有效正文的截断项之和，不能与 `failed` 直接相加。`flow_warnings` 统计 6,236 份曾报告控制流或入口边界疑点的正文，保留已解释的间接跳转。索引中的 `flow_review` 记录本轮识别的指令重叠、跳转表未恢复、间接跳转按调用或返回表示、坏指令警告等。多项警告按函数合并，和截断项可能重叠。虚方法转发也会触发间接跳转提示。

## 原件复查

- 对照 440 个 ELF 摘要，在 431 个非 ET_REL 文件中核对可执行节已定义的 STT_FUNC 符号。按组件、装载地址和 Thumb 标志归一后，138,049 个不同入口均能找到正文。此项不涵盖无符号代码，也不保证每份正文完整。
- [libGbtsTask.so](elf/0b91e9d5c91d2773__libGbtsTask.so/decompile-index.json) 按原始符号指定 Thumb 入口，新增 10 份正文，另恢复 6 份旧截断正文。`fresh_entries` 仍记录首次导出数。4 个与新入口重叠的旧函数保留原文并标注边界疑点。
- 复核 310 个短函数，其中 234 个原始符号长度为 2 字节，指令为 Thumb `BX LR`，仅说明该实现直接返回。其余 76 项只描述伪代码可见的返回语句。
- 无正文的 165 项中，117 项位于 `.rodata`。另外 48 项已独立重试解码，诊断表的 `reason` 记录各入口证据。Linux 的 3 个具名入口在 CSDB 处停止，另 3 个位于内核正文和初始化代码范围外。eCos 与 Realtek 的指令模式、调用边界或参数布局仍需复核。未将强制解码得到的字符串和常量表当作有效实现。
- [gocsdk 的通话记录取消请求](elf/37a84ae70d966a04__gocsdk/functions/0x2417c.c) 按符号最低位改用 Thumb 后恢复正文。对照已定义函数符号，纳入核对的 138,049 个入口未再发现模式不一致。
- GD32 重新核对不返回调用和栈返回边界，独立导出 [备份记录读取](firmware/gd32/functions/0x8048fd2.c) 和 [应用校验](firmware/gd32/functions/0x80496a4.c)，当时合计 1,476 份正文。旧版把这些代码合并进了相邻的复位调用函数。`0x8049392` 的末尾指令从栈中恢复 PC，重导后不再产生跳转表警告。两个读取例程的返回类型按指令和调用方推断。

## 入口与间接跳转复查

相对 `3bc25910454`，GD32 新增 **1,201** 份正文，从 1,476 份增至 **2,677** 份。按每个新增入口的一项证据统计，457 项来自表或常量池中的 Thumb 指针，741 项来自已解码的直接 BL，3 项来自 B 或 B.W 转发。使用 Ghidra 独立导出并用原始字节核对引用，证据与范围写在组件索引和诊断表中。入口数包含空回调、转发和共享代码段。6 份新增正文保留移除不可达块的警告。另有 10 份原正文重新导出，首任务启动例程的错误尾段按指令手工剔除。未改变首次分析的 `fresh_entries`。

- [GD32 回调与跳转表](firmware/gd32/callbacks.md) 可按任务、周期、按键、车辆信号、CAN、RS485 和产测编号查到实际入口。信号属性与诊断日志名不一致时，按物理表、读写地址和上下游共同核对。
- 仪表核对了 55 个主题调用方涉及的 102 个虚表偏移。按 [主题选择](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xbbc44.c) 的对象类型区分普通、升级及密码视图。[车速刷新](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xf7730.c) 由 `+0x194` 转到对应的 `updateViewSpeed`。[第二副头盔连接状态](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xf7c9a.c) 与第一副使用相同槽位，[电量](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xf7c90.c) 则单独转发。以上均为静态调用关系。
- [投屏激活](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x2ea6c.c) 创建 `ECCallBack`，核对了这条路径的 28 个监听回调和 [Qt 分派](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x301cc.c) 的 6 个虚方法分支。[镜像状态](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x26af4.c) 经 `+0x14` 进入 [状态处理](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x2f24c.c)，[视频参数变化](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x26afc.c) 经 `+0x18` 落到基类实现。
- 共补充 104 项 `flow_review`。其中 17 项仪表主题调用、8 项投屏监听尾跳已列出对应实现。另 78 项 Qt 槽分派已核对成员函数指针的调用方式，具体目标取决于连接时保存的值。1 项投屏关闭流程确认了管理器顺序，外部 SDK 方法实现仍待核实。原始警告保留以供对照。

## 业务注释复查

以 `c7fa7ccc1bd` 为起点，GD32 原有 1,222 条未确认注释全部补充了证据。其中 1,152 条已能说明主要操作，70 条保留未确认标志。另有 28 条新增入口的业务功能仍待确认。核对了向量表的 30 个不同处理入口。表中计时和地址来自当前映射，业务字段以日志、读写位置及调用方交叉推断。部分无符号函数只能确认局部操作。

101 个 Qt 分派函数的 3,137 个 `case` 已补充行级说明。元方法编号仅在对应类和调用类型内有效，不能当成总线消息编号。部分分支只识别到目标方法、参数传递或虚表偏移。`reviewed` 是选定入口的重点复核标记，自动提取的调用和日志线索不代表已逐条确认所有业务语义。

| 复核主题 | 代码入口 | 核查重点 |
| --- | --- | --- |
| GD32 电池及续航 | [电池数据处理](firmware/gd32/functions/0x8041988.c) · [电量通知](firmware/gd32/functions/0x802b2c8.c) · [剩余里程](firmware/gd32/functions/0x802b128.c) | 计时、无效值、按配置选择估算路径及信号提交 |
| 车辆信号与仪表 | [属性持久化](elf/a61f742ae43a2b13__libvehiclesignalmodule.so/functions/0x2db8c.c) · [原始车速缓存](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x100af0.c) · [车速刷新](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xf7730.c) | 属性键、单位换算与主题对象间接调用 |
| Qt 分派 | [MCU 通信](elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x63d44.c) · [仪表主控件](elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x17f118.c) · [蓝牙](elf/1f61614e8cbbfd39__libbluetoothmodule.so/functions/0x449c4.c) | 核对调用方与分支目标，区分方法分派和类型查询 |
| 投屏与升级 | [连接状态](elf/ea9a04b782eae5c3__libeasyconnectmodule.so/functions/0x2eec4.c) · [升级进度](elf/beb2dd53c05d497a__libotamodule.so/functions/0x16f9c.c) | 镜像资源释放与定时器模拟进度，显示进度不能证明校验成功 |
| 启动 | [Linux 初始化](firmware/linux/functions/0xc07de6e6.c) · [Launcher 后台启动](elf/742cb7fe2dd7f94e__Launcher/functions/0x15c2c.c) | 内核初始化顺序与应用层服务就绪回调 |

## 旧版异常逐项对照

历史基线：`f16936b46c241d3fcb02391d39fa68552c0e0eba` 的 `firmware-decompiled/`。`legacy_outputs` 和 `legacy_path` 只用于在该提交中追溯文件，不是当前链接。原有 475 个输出路径合计 400,270 条记录，含重复二进制。以下按旧路径和入口地址计数，不与上表直接相减。

| 旧状态 | 恢复正文且无显式截断 | 部分恢复 | 仍有截断正文 | 外部符号 | 误识别 | 无有效正文 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| 失败 80 | 3 | 50 | 24 | 0 | 2 | 1 |
| 截断 39,603 | 94 | 2 | 376 | 38,947 | 20 | 164 |

诊断表共 41,059 行数据，除上述 39,683 项，还记录新增、误识别及回退。`recovered` 只说明已得到正文且未发现上述截断或待复核的控制流问题，不保证参数或类型正确。`partial` 表示控制流、重定位或替代分析仍有限制。`truncated` 表示有正文但显式截断。`failed`、`external`、`misidentified` 不生成函数文件。`component_dir` 指向当前组件。eCos `0x2e4c0d8` 的指令和字符串指向音频响度设置，但未能可靠导出正文。

新旧入口按摘要和地址对照。正文来源 `fresh`（索引缺省）为新工程，`relaxed` 为提高坏指令阈值重试，`independent` 为独立导入复查，`thumb` 为校正模式，`section` 为静态库节入口，`raw` 为 eCos 裸载荷复核，`angr` 为替代反编译。35 个 `legacy` 入口的新结果缺失或退化，保留相同原件摘要及入口下更完整的历史正文。`comparison` 在去重后区分新增、相同、变化、回退等情况，正文比较忽略行尾空白、文件头和新增的行级中文说明。

## 分析边界

- 重新提取 18 个非空分区、3 个 SquashFS 及 17 个 PART 成员，核对原始摘要。U-Boot 使用厂商 `0x5a` 封装，标准 uImage CRC 计算值与存储值不符，与历史清单一致，未验证厂商算法。
- 使用 Ghidra 12.2 全新分析，REA 交叉检查 Launcher；`bfifo.so`、`libasan.so.5.0.0` 的两个入口使用 angr 9.2.213 部分恢复。Linux 以 `0xc0408000` 映射，恢复 19,758 条 kallsyms；ARM/Thumb 模式部分依据指令推断。eCos 以 `0x02d00040` 映射为 NDS32。GD32 使用复位向量，FLASH_DRIVER 使用推断入口。
- 静态库成员缺少重定位信息，指向调用指令自身的 Thumb BL 不当作独立函数。AIC 使用补丁表或指令推断；Realtek 使用 MIPS16 回调指针及栈序言推断。原始二进制加载器的 `image_base` 可为零，实际分段地址见总清单 `mapping.blocks`。
- 仅做静态分析，未执行目标、修改可执行固件或刷写实车。伪代码不能直接作为原始源码编译；符号、函数边界、参数、间接跳转和注释均可能有误。
