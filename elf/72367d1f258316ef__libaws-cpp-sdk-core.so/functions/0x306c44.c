// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<void*const&>
// 地址：0x306c44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>(void)

{
  _M_realloc_insert<void*const&>();
  return;
}
