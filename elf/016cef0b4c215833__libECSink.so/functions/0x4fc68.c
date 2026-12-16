// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x4fc68
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase>
   > >::_Vector_base() */

_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> *
__thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_Vector_base(_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
             *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
