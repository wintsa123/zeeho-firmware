// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_new，读写参数对象字段，返回处理结果。
// 名称：FUN_001d7ee0
// 地址：0x1d7ee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d7ee0(undefined4 *param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *param_1 = pBVar1;
  return pBVar1 != (BIGNUM *)0x0;
}
