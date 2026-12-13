// 功能：析构 _Deque_impl 对象。
// 名称：~_Deque_impl
// 地址：0x534f2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_Deque_impl::~_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_Deque_impl::~_Deque_impl(_Deque_impl *this)

{
  allocator<std::shared_ptr<OALWorkItem>>::~allocator
            ((allocator<std::shared_ptr<OALWorkItem>> *)this);
  return this;
}
