// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 __relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>，返回处理结果。
// 名称：_S_do_relocate
// 地址：0x236baa
// 组件：libalibabacloud-oss-cpp-sdk.so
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
