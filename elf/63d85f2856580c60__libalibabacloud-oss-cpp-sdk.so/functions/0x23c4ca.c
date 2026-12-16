// 功能：实现 __relocate_a_1<unsigned_int,unsigned_int>：处理相关业务逻辑；调用 std::__relocate_a_1<unsigned int, unsigned int>、std::__relocate_a_1<unsigned_int,unsigned_int>、memmove，根据条件分支处理，读写参数对象字段。
// 名称：__relocate_a_1<unsigned_int,unsigned_int>
// 地址：0x23c4ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<unsigned int, void>::value, unsigned int*>::type
   std::__relocate_a_1<unsigned int, unsigned int>(unsigned int*, unsigned int*, unsigned int*,
   std::allocator<unsigned int>&) */

uint * std::__relocate_a_1<unsigned_int,unsigned_int>
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
