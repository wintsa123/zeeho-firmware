<!-- index_readmes.py -->

# mpicalc · AArch64 · e9f3829697a1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 44 · 截断正文 39 · 无正文 1 · 外部符号 78 · 控制流预警 56

- 分类：用户态程序
- 目录：\`e9f3829697a1d052__mpicalc/functions/\`，共 90 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e9f3829697a1d052__mpicalc\`

## 建议阅读顺序

> 本目录共 90 个函数，建议先读下列入口。

- [0x400fa0](functions/0x400fa0.c) \`_DT_INIT\` — 将调用转交给 FUN_00401d58，不传入参数。
- [0x401d10](functions/0x401d10.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401e08](functions/0x401e08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401d58](functions/0x401d58.c) \`FUN_00401d58\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401d70](functions/0x401d70.c) \`FUN_00401d70\` — 直接返回，伪代码中未见其他操作。
- [0x401da0](functions/0x401da0.c) \`FUN_00401da0\` — 直接返回，伪代码中未见其他操作。
- [0x401dd8](functions/0x401dd8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401d70。
- [0x400fc0](functions/0x400fc0.c) \`FUN_00400fc0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401ee8](functions/0x401ee8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：44 个；正文截断：39 个；控制流预警：56 个。
- [0x400fc0](functions/0x400fc0.c) — 未确认
- [0x401010](functions/0x401010.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知/子程序不返回
- [0x4010e0](functions/0x4010e0.c) — 调用约定未知
- [0x401100](functions/0x401100.c) — 调用约定未知
- [0x401130](functions/0x401130.c) — 调用约定未知/子程序不返回
- [0x401150](functions/0x401150.c) — 调用约定未知
- [0x401160](functions/0x401160.c) — 调用约定未知
- [0x401170](functions/0x401170.c) — 调用约定未知
- [0x401180](functions/0x401180.c) — 调用约定未知
- [0x401210](functions/0x401210.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
- [0x401240](functions/0x401240.c) — 调用约定未知
- [0x401d10](functions/0x401d10.c) — 子程序不返回
- [0x401d58](functions/0x401d58.c) — 移除不可达块
