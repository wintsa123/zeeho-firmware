// 功能：构造 _Deque_impl 对象。
// 名称：_Deque_impl
// 地址：0x3cf83c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_Deque_impl::_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_Deque_impl::
_Deque_impl(_Deque_impl *this)

{
  allocator<std::function<void()>*>::allocator((allocator<std::function<void()>*> *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _Deque_iterator((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
                   *)(this + 8));
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _Deque_iterator((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
                   *)(this + 0x18));
  return this;
}
