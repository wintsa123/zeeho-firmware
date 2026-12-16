// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x4fdbc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase>
   > >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<std::shared_ptr<OALServiceBase>>::allocator
            ((allocator<std::shared_ptr<OALServiceBase>> *)this);
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
