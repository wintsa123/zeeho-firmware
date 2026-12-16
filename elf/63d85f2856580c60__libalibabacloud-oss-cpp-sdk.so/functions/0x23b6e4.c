// 功能：构造 deque 对象。
// 名称：deque
// 地址：0x23b6e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::deque() */

deque<long,std::allocator<long>> * __thiscall
std::deque<long,std::allocator<long>>::deque(deque<long,std::allocator<long>> *this)

{
  _Deque_base<long,std::allocator<long>>::_Deque_base
            ((_Deque_base<long,std::allocator<long>> *)this);
  return this;
}
