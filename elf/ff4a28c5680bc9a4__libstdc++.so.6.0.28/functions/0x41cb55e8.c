// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x41cb55e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::allocator<wchar_t>::allocator(std::allocator<wchar_t> const&) */

allocator * std::allocator<wchar_t>::allocator(allocator *param_1)

{
  return param_1;
}
