// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x328116
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::max_size() const */

undefined4 __thiscall
std::vector<void*,std::allocator<void*>>::max_size(vector<void*,std::allocator<void*>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                     ((_Vector_base<void*,std::allocator<void*>> *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
