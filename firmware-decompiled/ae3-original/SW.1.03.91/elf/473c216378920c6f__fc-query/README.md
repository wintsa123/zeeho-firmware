<!-- index_readmes.py -->

# fc-query · AArch64 · 473c21637892

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 25 · 截断正文 20 · 无正文 1 · 外部符号 40 · 控制流预警 36

- 分类：用户态程序
- 目录：\`473c216378920c6f__fc-query/functions/\`，共 52 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/473c216378920c6f__fc-query\`

## 建议阅读顺序

> 本目录共 52 个函数，建议先读下列入口。

- [0x400c68](functions/0x400c68.c) \`_init\` — 调用 FUN_00401058 并返回其结果。
- [0x401010](functions/0x401010.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401108](functions/0x401108.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401058](functions/0x401058.c) \`FUN_00401058\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401070](functions/0x401070.c) \`FUN_00401070\` — 直接返回，伪代码中未见其他操作。
- [0x4010a0](functions/0x4010a0.c) \`FUN_004010a0\` — 直接返回，伪代码中未见其他操作。
- [0x4010d8](functions/0x4010d8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401070。
- [0x400c80](functions/0x400c80.c) \`FUN_00400c80\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4011c0](functions/0x4011c0.c) → \`_init\`

## 待复核

- 未确认功能：25 个；正文截断：20 个；控制流预警：36 个。
- [0x400c80](functions/0x400c80.c) — 未确认
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知/子程序不返回
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知
- [0x400d60](functions/0x400d60.c) — 调用约定未知/子程序不返回
- [0x400d80](functions/0x400d80.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
- [0x400dc0](functions/0x400dc0.c) — 调用约定未知
- [0x400dd0](functions/0x400dd0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 未确认、子程序不返回
- [0x401010](functions/0x401010.c) — 子程序不返回
- [0x401058](functions/0x401058.c) — 移除不可达块
- [0x401070](functions/0x401070.c) — 移除不可达块
- [0x4010a0](functions/0x4010a0.c) — 移除不可达块
