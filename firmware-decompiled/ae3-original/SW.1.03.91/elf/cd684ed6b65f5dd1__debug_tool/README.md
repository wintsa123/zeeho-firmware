<!-- index_readmes.py -->

# debug_tool · AArch64 · cd684ed6b65f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 182 · 未确认 88 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 87

- 分类：用户态程序
- 目录：\`cd684ed6b65f5dd1__debug_tool/functions/\`，共 259 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cd684ed6b65f5dd1__debug_tool\`

## 建议阅读顺序

> 本目录共 259 个函数，建议先读下列入口。

- [0x407f7c](functions/0x407f7c.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x408004](functions/0x408004.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x408090](functions/0x408090.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x4080e8](functions/0x4080e8.c) \`std::mutex::unlock\` — 将调用转交给 FUN_00406bac。
- [0x408108](functions/0x408108.c) \`std::atomic<bool>::operator=\` — atomic：执行赋值操作。
- [0x408130](functions/0x408130.c) \`std::min<unsigned_long>\` — 选取较小的值。
- [0x408168](functions/0x408168.c) \`std::_Bit_reference::_Bit_reference\` — 构造 _Bit_reference 对象。
- [0x40819c](functions/0x40819c.c) \`std::_Bit_reference::operator=\` — _Bit_reference：执行赋值操作。

## 调用线索

- [0x406a50](functions/0x406a50.c) → \`main\`
- [0x406ca0](functions/0x406ca0.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x406d48](functions/0x406d48.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::allocator<bool>::allocator\`、\`std::allocator<bool>::~allocator\`、\`mmi::utils::CFFuture<mmi::mmi_error_t>::get\`、\`std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr\`、\`std::shared_ptr<mmi::audio::IAudioManager>::~shared_ptr\`
- [0x407aa0](functions/0x407aa0.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`signalHandler\`、\`executeFactoryReset\`
- [0x40831c](functions/0x40831c.c) → \`std::_Bit_iterator::_Bit_iterator\`
- [0x4088ac](functions/0x4088ac.c) → \`__gnu_cxx::new_allocator<bool>::new_allocator\`
- [0x4088cc](functions/0x4088cc.c) → \`__gnu_cxx::new_allocator<bool>::~new_allocator\`
- [0x409050](functions/0x409050.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x409160](functions/0x409160.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x409308](functions/0x409308.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40931c](functions/0x40931c.c) → \`std::__cxx11::string::_M_data\`
- [0x4093d0](functions/0x4093d0.c) → \`__gnu_cxx::new_allocator<unsigned_long>::new_allocator\`
- [0x4093f4](functions/0x4093f4.c) → \`__gnu_cxx::new_allocator<unsigned_long>::~new_allocator\`
- [0x4095d4](functions/0x4095d4.c) → \`mmi::utils::CFSharedState<mmi::mmi_error_t>::wait\`
- [0x4095f0](functions/0x4095f0.c) → \`std::unique_lock<std::mutex>::unique_lock\`、\`std::unique_lock<std::mutex>::~unique_lock\`
- [0x4096e4](functions/0x4096e4.c) → \`mmi::utils::CFSharedState<bool>::wait\`
- [0x409700](functions/0x409700.c) → \`std::unique_lock<std::mutex>::unique_lock\`、\`std::unique_lock<std::mutex>::~unique_lock\`
- [0x4097f4](functions/0x4097f4.c) → \`std::__cxx11::string::_M_local_data\`
- [0x409814](functions/0x409814.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x40989c](functions/0x40989c.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`

## 待复核

- 未确认功能：88 个；正文截断：38 个；控制流预警：87 个。
- [0x4067d0](functions/0x4067d0.c) — 未确认
- [0x406800](functions/0x406800.c) — 调用约定未知
- [0x406820](functions/0x406820.c) — 调用约定未知
- [0x406830](functions/0x406830.c) — 调用约定未知
- [0x406840](functions/0x406840.c) — 未确认、调用约定未知
- [0x406850](functions/0x406850.c) — 调用约定未知
- [0x406860](functions/0x406860.c) — 调用约定未知
- [0x406890](functions/0x406890.c) — 调用约定未知
- [0x4068a0](functions/0x4068a0.c) — 调用约定未知
- [0x4068b0](functions/0x4068b0.c) — 调用约定未知
- [0x4068c0](functions/0x4068c0.c) — 未确认、调用约定未知
- [0x4068d0](functions/0x4068d0.c) — 调用约定未知
- [0x4068f0](functions/0x4068f0.c) — 调用约定未知
- [0x406900](functions/0x406900.c) — 调用约定未知/子程序不返回
- [0x406910](functions/0x406910.c) — 调用约定未知
