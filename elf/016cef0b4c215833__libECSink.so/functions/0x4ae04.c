// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::shared_ptr<OALServiceBase>const&>
// 地址：0x4ae04
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_M_realloc_insert<std::shared_ptr<OALServiceBase>const&>(void)

{
  _M_realloc_insert<std::shared_ptr<OALServiceBase>const&>();
  return;
}
