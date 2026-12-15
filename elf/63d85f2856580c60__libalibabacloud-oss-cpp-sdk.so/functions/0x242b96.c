// 功能：构造 _Deque_impl 对象。
// 名称：_Deque_impl
// 地址：0x242b96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_Deque_impl::_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<long,std::allocator<long>>::_Deque_impl::_Deque_impl(_Deque_impl *this)

{
  allocator<long>::allocator((allocator<long> *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  _Deque_iterator<long,long&,long*>::_Deque_iterator
            ((_Deque_iterator<long,long&,long*> *)(this + 8));
  _Deque_iterator<long,long&,long*>::_Deque_iterator
            ((_Deque_iterator<long,long&,long*> *)(this + 0x18));
  return this;
}
