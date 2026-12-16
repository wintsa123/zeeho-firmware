// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x219562
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::max_size() const */

undefined4 __thiscall
std::vector<std::thread,std::allocator<std::thread>>::max_size
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                     ((_Vector_base<std::thread,std::allocator<std::thread>> *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
