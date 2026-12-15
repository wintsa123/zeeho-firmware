// 功能：调用 __relocate_a 将 vector<unsigned int> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xd0af4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::_S_do_relocate(unsigned int*, unsigned
   int*, unsigned int*, std::allocator<unsigned int>&, std::integral_constant<bool, true>) */

uint * std::vector<unsigned_int,std::allocator<unsigned_int>>::_S_do_relocate
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  uint *puVar1;

  puVar1 = __relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                     (param_1,param_2,param_3,param_4);
  return puVar1;
}
