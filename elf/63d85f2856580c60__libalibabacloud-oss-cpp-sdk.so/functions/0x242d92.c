// 功能：deque：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x242d92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::max_size() const */

undefined4 __thiscall
std::deque<long,std::allocator<long>>::max_size(deque<long,std::allocator<long>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Deque_base<long,std::allocator<long>>::_M_get_Tp_allocator
                     ((_Deque_base<long,std::allocator<long>> *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
