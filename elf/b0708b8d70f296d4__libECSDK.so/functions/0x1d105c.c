// 功能：实现 RAND_SSLeay：处理相关业务逻辑；返回处理结果。
// 名称：RAND_SSLeay
// 地址：0x1d105c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_SSLeay(void)

{
  return (RAND_METHOD *)&rand_ssleay_meth;
}
