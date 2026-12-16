// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<resourcemanager::ResourceState_const&>
// 地址：0x2063c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>::
_M_realloc_insert<resourcemanager::ResourceState_const&>(void)

{
  _M_realloc_insert<resourcemanager::ResourceState_const&>();
  return;
}
