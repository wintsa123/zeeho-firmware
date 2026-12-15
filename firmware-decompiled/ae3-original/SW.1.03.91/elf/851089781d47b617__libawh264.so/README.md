<!-- index_readmes.py -->

# libawh264.so · AArch64 · 851089781d47

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 271 · 未确认 207 · 截断正文 28 · 无正文 1 · 外部符号 54 · 控制流预警 95

- 分类：共享库
- 目录：\`851089781d47b617__libawh264.so/functions/\`，共 326 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/851089781d47b617__libawh264.so\`

## 建议阅读顺序

> 本目录共 326 个函数，建议先读下列入口。

- [0x103d28](functions/0x103d28.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103d80](functions/0x103d80.c) \`H264RequestOneFrameStream\` — 调用 H264RequestOneFrameStream 并返回其结果。
- [0x103db0](functions/0x103db0.c) \`H264ProcessDecodeFrameBuffer\` — 将调用转交给 H264ProcessDecodeFrameBuffer。
- [0x103dc0](functions/0x103dc0.c) \`H264GetUeGolombSw\` — 调用 H264GetUeGolombSw 并返回其结果。
- [0x103dd0](functions/0x103dd0.c) \`H264FillDefaultRefList\` — 调用 H264FillDefaultRefList 并返回其结果。
- [0x103de0](functions/0x103de0.c) \`sw_SearchStartcode\` — 调用 sw_SearchStartcode 并返回其结果。
- [0x103df0](functions/0x103df0.c) \`H264PrintRegister\` — 将调用转交给 H264PrintRegister。
- [0x103e00](functions/0x103e00.c) \`H264CongigureWeightTableRegisters\` — 将调用转交给 H264CongigureWeightTableRegisters。

## 调用线索

- [0x103d28](functions/0x103d28.c) → \`call_weak_fn\`
- [0x104500](functions/0x104500.c) → \`deregister_tm_clones\`
- [0x10457c](functions/0x10457c.c) → \`H264PrintRegister\`
- [0x104efc](functions/0x104efc.c) → \`H264InitFuncCtrlRegister\`
- [0x104f3c](functions/0x104f3c.c) → \`H264CheckBsDmaBusy\`
- [0x104fe0](functions/0x104fe0.c) → \`H264EnableIntr\`
- [0x10503c](functions/0x10503c.c) → \`H264GetbitOffset\`
- [0x1050ac](functions/0x1050ac.c) → \`H264ConfigureBitstreamRegister\`、\`H264CheckBsDmaBusy\`
- [0x1052b8](functions/0x1052b8.c) → \`H264ConfigureEptbDetect\`、\`H264CheckBsDmaBusy\`
- [0x1053f4](functions/0x1053f4.c) → \`H264ConfigureReconMvcolBufRegister\`
- [0x10576c](functions/0x10576c.c) → \`H264ConfigureFrameInfoRegister\`、\`CdcVeGetGroupRegAddr\`
- [0x105fd4](functions/0x105fd4.c) → \`H264CalCulateRefFrameRegisterValue\`
- [0x106180](functions/0x106180.c) → \`H264ConfigureRefFrameRegister\`
- [0x106448](functions/0x106448.c) → \`H264ConfigureRefListRegister\`、\`H264CalCulateRefFrameRegisterValue\`、\`H264ConfigureRefFrameRegister\`
- [0x106a5c](functions/0x106a5c.c) → \`H264ConvertScalingMatrices\`
- [0x106c98](functions/0x106c98.c) → \`H264ConfigureQuantMatrixRegister\`、\`H264ConvertScalingMatrices\`
- [0x10717c](functions/0x10717c.c) → \`H264ConfigureScaleRotateRegister\`、\`CdcVeGetGroupRegAddr\`
- [0x10763c](functions/0x10763c.c) → \`H264ConfigTopLeveLRegisters\`、\`CdcVeGetGroupRegAddr\`
- [0x107758](functions/0x107758.c) → \`H264ConfigVbvRegisters\`、\`H264GetBitCountSw\`
- [0x10799c](functions/0x10799c.c) → \`H264ConfigureSliceRegister\`、\`H264ConfigTopLeveLRegisters\`、\`H264ConfigureQuantMatrixRegister\`、\`H264ConfigureReconMvcolBufRegister\`、\`H264ConfigureFrameInfoRegister\`、\`H264ConfigureRefListRegister\`

## 待复核

- 未确认功能：207 个；正文截断：28 个；控制流预警：95 个。
- [0x103d40](functions/0x103d40.c) — 未确认
- [0x103d60](functions/0x103d60.c) — 未确认
- [0x103d70](functions/0x103d70.c) — 调用约定未知
- [0x103d90](functions/0x103d90.c) — 调用约定未知
- [0x103eb0](functions/0x103eb0.c) — 调用约定未知
- [0x103f60](functions/0x103f60.c) — 调用约定未知
- [0x104040](functions/0x104040.c) — 调用约定未知
- [0x1040c0](functions/0x1040c0.c) — 未确认
- [0x104160](functions/0x104160.c) — 调用约定未知/子程序不返回
- [0x104330](functions/0x104330.c) — 调用约定未知
- [0x104420](functions/0x104420.c) — 调用约定未知
- [0x104480](functions/0x104480.c) — 移除不可达块
- [0x104498](functions/0x104498.c) — 移除不可达块
- [0x1044c8](functions/0x1044c8.c) — 移除不可达块
- [0x104500](functions/0x104500.c) — 未确认
