// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_clear_free、BN_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007651c
// 地址：0x7651c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0007651c(undefined4 *param_1,int param_2)

{
  BIGNUM *a;

  a = (BIGNUM *)*param_1;
  if (a != (BIGNUM *)0x0) {
    if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
      BN_clear_free(a);
    }
    else {
      BN_free(a);
    }
    *param_1 = 0;
  }
  return;
}
