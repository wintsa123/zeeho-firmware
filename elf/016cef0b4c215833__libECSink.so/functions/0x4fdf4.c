// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x4fdf4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase>
   > >::~_Vector_base() */

_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> *
__thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
~_Vector_base(_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
              *this)

{
  _M_deallocate(this,*(shared_ptr **)this,*(int *)(this + 8) - *(int *)this >> 3);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
