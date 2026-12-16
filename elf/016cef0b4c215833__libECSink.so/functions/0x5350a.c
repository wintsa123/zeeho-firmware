// 功能：构造 _Deque_base 对象。
// 名称：_Deque_base
// 地址：0x5350a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_Deque_base() */

_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> * __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_Deque_base(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
            *this)

{
  _Deque_impl::_Deque_impl((_Deque_impl *)this);
  _M_initialize_map(this,0);
  return this;
}
