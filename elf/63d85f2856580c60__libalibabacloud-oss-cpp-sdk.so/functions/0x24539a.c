// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,unsigned_int*,unsigned_int*>
// 地址：0x24539a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__copy_move_a<true, unsigned int*, unsigned int*>(unsigned int*, unsigned
   int*, unsigned int*) */

uint * std::__copy_move_a<true,unsigned_int*,unsigned_int*>
                 (uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<unsigned_int>
                     (param_1,param_2,param_3);
  return puVar1;
}
