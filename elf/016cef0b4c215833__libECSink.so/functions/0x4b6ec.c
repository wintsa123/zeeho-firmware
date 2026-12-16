// 功能：通过过程链接表转发对 std::_Vector_base::_M_allocate 的调用。
// 名称：_M_allocate
// 地址：0x4b6ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_M_allocate(_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
            *this,uint param_1)

{
  _M_allocate(this,param_1);
  return;
}
