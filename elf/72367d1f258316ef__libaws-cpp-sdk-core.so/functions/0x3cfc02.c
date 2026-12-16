// 功能：deque：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3cfc02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::max_size() const
    */

undefined4 __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::max_size
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
           _M_get_Tp_allocator((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>
                                *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
