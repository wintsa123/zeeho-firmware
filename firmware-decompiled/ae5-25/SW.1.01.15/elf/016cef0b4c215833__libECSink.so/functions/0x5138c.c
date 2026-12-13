// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x5138c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase>
   > >::_M_get_Tp_allocator() const */

_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> *
__thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_M_get_Tp_allocator(_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                    *this)

{
  return this;
}
