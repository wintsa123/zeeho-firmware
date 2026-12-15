// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<true,unsigned_char*,unsigned_char*>
// 地址：0x1a5b7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__copy_move_backward_a<true, unsigned char*, unsigned char*>(unsigned char*,
   unsigned char*, unsigned char*) */

uchar * std::__copy_move_backward_a<true,unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __copy_move_backward<true,true,std::random_access_iterator_tag>::
           __copy_move_b<unsigned_char>(param_1,param_2,param_3);
  return puVar1;
}
