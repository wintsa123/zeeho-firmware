<!-- index_readmes.py -->

# libvideoengine.so · AArch64 · 17d2434ed331

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 44 · 未确认 67 · 截断正文 33 · 无正文 1 · 外部符号 64 · 控制流预警 72

- 分类：共享库
- 目录：\`17d2434ed3310ec1__libvideoengine.so/functions/\`，共 109 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/17d2434ed3310ec1__libvideoengine.so\`

## 建议阅读顺序

> 本目录共 109 个函数，建议先读下列入口。

- [0x101398](functions/0x101398.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1014d0](functions/0x1014d0.c) \`AddVDPluginSingle\` — 将调用转交给 AddVDPluginSingle。
- [0x101530](functions/0x101530.c) \`RotateHw1663\` — 调用 RotateHw1663 并返回其结果。
- [0x1015e0](functions/0x1015e0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1015f8](functions/0x1015f8.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101628](functions/0x101628.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1016a8](functions/0x1016a8.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x101c70](functions/0x101c70.c) \`enableVe\` — 启用 Ve。

## 调用线索

- [0x101398](functions/0x101398.c) → \`call_weak_fn\`
- [0x101660](functions/0x101660.c) → \`deregister_tm_clones\`
- [0x10184c](functions/0x10184c.c) → \`enableVe\`
- [0x101878](functions/0x101878.c) → \`disableVe\`
- [0x101918](functions/0x101918.c) → \`__DecoderListAdd\`
- [0x10194c](functions/0x10194c.c) → \`DecoderListAdd\`
- [0x101c70](functions/0x101c70.c) → \`CdcVeLock\`、\`CdcVeEnableVe\`
- [0x101cd0](functions/0x101cd0.c) → \`CdcVeDisableVe\`、\`CdcVeUnLock\`
- [0x101f9c](functions/0x101f9c.c) → \`CdcVeInit\`、\`CdcVeGetIcVeVersion\`、\`CdcVeGetChipId\`、\`CdcVeRelease\`、\`CreateSpecificDecoder\`、\`CdcVeLock\`
- [0x102c44](functions/0x102c44.c) → \`enableVe\`、\`SbmDestroy\`、\`disableVe\`、\`CdcVeRelease\`
- [0x102ea4](functions/0x102ea4.c) → \`enableVe\`、\`CdcVeGetChipId\`、\`VideoEngineCreate\`、\`CreateSpecificDecoder\`、\`CdcVeReset\`、\`disableVe\`
- [0x1032fc](functions/0x1032fc.c) → \`enableVe\`、\`disableVe\`
- [0x10333c](functions/0x10333c.c) → \`enableVe\`、\`disableVe\`
- [0x103428](functions/0x103428.c) → \`RotateHw1663\`、\`CdcMemGetPhysicAddressCpu\`
- [0x103e00](functions/0x103e00.c) → \`enableVe\`、\`disableVe\`
- [0x104480](functions/0x104480.c) → \`CheckVeVersionAndLib\`
- [0x104930](functions/0x104930.c) → \`RotateHw1663\`、\`CdcVeGetGroupRegAddr\`、\`CdcVeLock\`、\`CdcVeReset\`、\`CdcVeWaitInterrupt\`、\`CdcVeUnLock\`
- [0x104f04](functions/0x104f04.c) → \`AddVDPluginSingle\`
- [0x1050c4](functions/0x1050c4.c) → \`GetLocalPathFromProcessMaps\`、\`AddVDPluginSingle\`

## 待复核

- 未确认功能：67 个；正文截断：33 个；控制流预警：72 个。
- [0x1013b0](functions/0x1013b0.c) — 未确认
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101440](functions/0x101440.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014e0](functions/0x1014e0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101540](functions/0x101540.c) — 调用约定未知
