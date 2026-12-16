// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<PList::Node*const&>
// 地址：0x157a0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>(void)

{
  _M_realloc_insert<PList::Node*const&>();
  return;
}
