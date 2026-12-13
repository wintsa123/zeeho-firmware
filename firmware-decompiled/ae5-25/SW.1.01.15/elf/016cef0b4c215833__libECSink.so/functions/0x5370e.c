// 功能：构造 _Deque_impl 对象。
// 名称：_Deque_impl
// 地址：0x5370e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_Deque_impl::_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_Deque_impl::_Deque_impl(_Deque_impl *this)

{
  allocator<std::shared_ptr<OALWorkItem>>::allocator
            ((allocator<std::shared_ptr<OALWorkItem>> *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
  ::_Deque_iterator((_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
                     *)(this + 8));
  _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
  ::_Deque_iterator((_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
                     *)(this + 0x18));
  return this;
}
