<!-- index_readmes.py -->

# getevent · AArch64 · 9db88bca02ee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 50 · 截断正文 37 · 无正文 1 · 外部符号 74 · 控制流预警 78

- 分类：用户态程序
- 目录：\`9db88bca02eef960__getevent/functions/\`，共 95 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9db88bca02eef960__getevent\`

## 建议阅读顺序

> 本目录共 95 个函数，建议先读下列入口。

- [0x400e60](functions/0x400e60.c) \`_DT_INIT\` — 将调用转交给 FUN_00401138，不传入参数。
- [0x4010f0](functions/0x4010f0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401200](functions/0x401200.c) \`_INIT_0\` — 将调用转交给 FUN_00401190，不传入参数。
- [0x401138](functions/0x401138.c) \`FUN_00401138\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401150](functions/0x401150.c) \`FUN_00401150\` — 直接返回，伪代码中未见其他操作。
- [0x401190](functions/0x401190.c) \`FUN_00401190\` — 直接返回，伪代码中未见其他操作。
- [0x40277c](functions/0x40277c.c) \`FUN_0040277c\` — 调用 fprintf 向文件流写入格式化内容；调用 fwrite 向文件流写入数据。
- [0x4011d0](functions/0x4011d0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401150。

## 调用线索

- [0x403198](functions/0x403198.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：50 个；正文截断：37 个；控制流预警：78 个。
- [0x400e80](functions/0x400e80.c) — 未确认
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
- [0x400ed0](functions/0x400ed0.c) — 调用约定未知
- [0x400ee0](functions/0x400ee0.c) — 调用约定未知/子程序不返回
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
- [0x400f00](functions/0x400f00.c) — 调用约定未知
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知
- [0x400f30](functions/0x400f30.c) — 调用约定未知
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f50](functions/0x400f50.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知
- [0x400f80](functions/0x400f80.c) — 调用约定未知
