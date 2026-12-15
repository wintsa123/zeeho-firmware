<!-- index_readmes.py -->

# libaboot-tiny.so · AArch64 · ddf90e11e286

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 583 · 未确认 593 · 截断正文 103 · 无正文 21 · 外部符号 203 · 控制流预警 212

- 分类：共享库
- 目录：\`ddf90e11e286ed02__libaboot-tiny.so/functions/\`，共 807 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ddf90e11e286ed02__libaboot-tiny.so\`

## 建议阅读顺序

> 本目录共 807 个函数，建议先读下列入口。

- [0x103c68](functions/0x103c68.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x104300](functions/0x104300.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1059ec](functions/0x1059ec.c) \`aboot_tiny_register_cb\` — 将调用转交给 FUN_00104ce8。
- [0x104318](functions/0x104318.c) \`FUN_00104318\` — 直接返回，伪代码中未见其他操作。
- [0x104350](functions/0x104350.c) \`FUN_00104350\` — 直接返回，伪代码中未见其他操作。
- [0x105650](functions/0x105650.c) \`FUN_00105650\` — 返回全局数据 DAT_00143c25。
- [0x105aa8](functions/0x105aa8.c) \`FUN_00105aa8\` — 返回全局数据 DAT_00143c20。
- [0x1061f0](functions/0x1061f0.c) \`FUN_001061f0\` — 将 0 写入 DAT_001444a8。

## 调用线索

- [0x103c68](functions/0x103c68.c) → \`entry\`
- [0x11ad9c](functions/0x11ad9c.c) → \`entry\`
- [0x123178](functions/0x123178.c) → \`entry\`
- [0x123400](functions/0x123400.c) → \`entry\`

## 待复核

- 未确认功能：593 个；正文截断：103 个；控制流预警：212 个。
- [0x103c80](functions/0x103c80.c) — 未确认
- [0x103ca0](functions/0x103ca0.c) — 调用约定未知
- [0x103cb0](functions/0x103cb0.c) — 调用约定未知
- [0x103cc0](functions/0x103cc0.c) — 调用约定未知
- [0x103cd0](functions/0x103cd0.c) — 调用约定未知
- [0x103ce0](functions/0x103ce0.c) — 调用约定未知
- [0x103cf0](functions/0x103cf0.c) — 调用约定未知
- [0x103d00](functions/0x103d00.c) — 调用约定未知
- [0x103d10](functions/0x103d10.c) — 调用约定未知
- [0x103d20](functions/0x103d20.c) — 调用约定未知
- [0x103d30](functions/0x103d30.c) — 调用约定未知
- [0x103d40](functions/0x103d40.c) — 调用约定未知
- [0x103d50](functions/0x103d50.c) — 调用约定未知
- [0x103d60](functions/0x103d60.c) — 调用约定未知
- [0x103d80](functions/0x103d80.c) — 调用约定未知
