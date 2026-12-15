// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0014967c、BN_free、FUN_00149184，根据条件分支处理。
// 名称：FUN_001497cc
// 地址：0x1497cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_001497cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  BIGNUM *a;
  undefined4 uVar1;

  a = (BIGNUM *)FUN_0014967c(param_2,param_1,param_4,param_5,param_6,param_7);
  if (a == (BIGNUM *)0x0) {
    BN_free((BIGNUM *)0x0);
    return 0;
  }
  uVar1 = FUN_00149184(param_1,param_3,a);
  BN_free(a);
  return uVar1;
}
