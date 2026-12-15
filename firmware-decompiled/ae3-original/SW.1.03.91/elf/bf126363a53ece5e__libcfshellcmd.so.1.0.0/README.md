<!-- index_readmes.py -->

# libcfshellcmd.so.1.0.0 · AArch64 · bf126363a53e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 170 · 未确认 49 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 63

- 分类：共享库
- 目录：\`bf126363a53ece5e__libcfshellcmd.so.1.0.0/functions/\`，共 213 个伪代码文件
- 职责：shell 命令执行封装
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bf126363a53ece5e__libcfshellcmd.so.1.0.0\`

## 建议阅读顺序

> bf126363a53ece5e__libcfshellcmd.so.1.0.0 的角色：shell 命令执行封装；本目录共 213 个函数，建议先读下列入口。

- [0x103780](functions/0x103780.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x1033e0](functions/0x1033e0.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x1033f0](functions/0x1033f0.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x103410](functions/0x103410.c) \`__gnu_cxx::new_allocator<char>::allocate\` — new_allocator：分配元素存储空间。
- [0x103420](functions/0x103420.c) \`std::tuple<_IO_FILE*,int(*)(_IO_FILE*)>::tuple<_IO_FILE*&,int(*)(_IO_FILE*),true>\` — 构造 tuple 对象。
- [0x103440](functions/0x103440.c) \`std::__cxx11::string::_S_copy\` — string：复制指定数量的元素。
- [0x103450](functions/0x103450.c) \`std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::unique_ptr\` — 构造 unique_ptr 对象。
- [0x103460](functions/0x103460.c) \`std::__cxx11::string::_S_move\` — string：移动指定数量的元素。

## 调用线索

- [0x1033a8](functions/0x1033a8.c) → \`entry\`
- [0x103740](functions/0x103740.c) → \`std::__cxx11::string::_M_data\`
- [0x1039d0](functions/0x1039d0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x103afc](functions/0x103afc.c) → \`std::__cxx11::string::clear\`、\`std::__cxx11::string::empty\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::back\`、\`std::__cxx11::string::pop_back\`、\`std::__cxx11::string::length\`
- [0x103fe8](functions/0x103fe8.c) → \`std::char_traits<char>::assign\`
- [0x104010](functions/0x104010.c) → \`std::char_traits<char>::length\`
- [0x10404c](functions/0x10404c.c) → \`std::char_traits<char>::move\`
- [0x10408c](functions/0x10408c.c) → \`std::char_traits<char>::copy\`
- [0x104120](functions/0x104120.c) → \`__gnu_cxx::char_traits<char>::length\`
- [0x104178](functions/0x104178.c) → \`__gnu_cxx::char_traits<char>::eq\`
- [0x1041a8](functions/0x1041a8.c) → \`std::__cxx11::string::c_str\`
- [0x1041c4](functions/0x1041c4.c) → \`std::__cxx11::string::length\`
- [0x1041dc](functions/0x1041dc.c) → \`std::__cxx11::string::clear\`
- [0x104200](functions/0x104200.c) → \`std::__cxx11::string::empty\`
- [0x1043bc](functions/0x1043bc.c) → \`std::__cxx11::string::back\`
- [0x1043e8](functions/0x1043e8.c) → \`std::__cxx11::string::pop_back\`
- [0x10441c](functions/0x10441c.c) → \`std::__cxx11::string::_M_data\`
- [0x104434](functions/0x104434.c) → \`std::__cxx11::string::_M_dispose\`
- [0x10447c](functions/0x10447c.c) → \`std::__cxx11::string::_M_set_length\`
- [0x1044c4](functions/0x1044c4.c) → \`std::__cxx11::string::size\`

## 待复核

- 未确认功能：49 个；正文截断：22 个；控制流预警：63 个。
- [0x1033c0](functions/0x1033c0.c) — 未确认
- [0x103400](functions/0x103400.c) — 调用约定未知
- [0x103430](functions/0x103430.c) — 调用约定未知
- [0x103470](functions/0x103470.c) — 调用约定未知
- [0x1034d0](functions/0x1034d0.c) — 未确认、调用约定未知
- [0x1034e0](functions/0x1034e0.c) — 调用约定未知
- [0x1034f0](functions/0x1034f0.c) — 调用约定未知
- [0x103510](functions/0x103510.c) — 调用约定未知
- [0x103550](functions/0x103550.c) — 未确认
- [0x103560](functions/0x103560.c) — 调用约定未知
- [0x1035b0](functions/0x1035b0.c) — 未确认
- [0x103610](functions/0x103610.c) — 调用约定未知
- [0x103690](functions/0x103690.c) — 调用约定未知
- [0x1036a0](functions/0x1036a0.c) — 未确认、调用约定未知
- [0x1036d0](functions/0x1036d0.c) — 未确认、调用约定未知
