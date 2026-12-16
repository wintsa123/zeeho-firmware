// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<unsigned_char>
// 地址：0x306494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char>(void)

{
  _M_realloc_insert<unsigned_char>();
  return;
}
