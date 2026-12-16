// 功能：析构 _Deque_impl 对象。
// 名称：~_Deque_impl
// 地址：0x3c0ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_Deque_impl::~_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_Deque_impl::
~_Deque_impl(_Deque_impl *this)

{
  allocator<std::function<void()>*>::~allocator((allocator<std::function<void()>*> *)this);
  return this;
}
