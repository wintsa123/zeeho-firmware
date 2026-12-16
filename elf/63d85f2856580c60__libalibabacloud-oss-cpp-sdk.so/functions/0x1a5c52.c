// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x1a5c52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::copy<std::move_iterator<unsigned char*>, unsigned
   char*>(std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>, unsigned char*) */

uchar * std::copy<std::move_iterator<unsigned_char*>,unsigned_char*>
                  (undefined4 param_1,undefined4 param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;

  puVar1 = (uchar *)__miter_base<unsigned_char*>(param_1);
  puVar2 = (uchar *)__miter_base<unsigned_char*>(param_2);
  puVar1 = __copy_move_a2<true,unsigned_char*,unsigned_char*>(puVar1,puVar2,param_3);
  return puVar1;
}
