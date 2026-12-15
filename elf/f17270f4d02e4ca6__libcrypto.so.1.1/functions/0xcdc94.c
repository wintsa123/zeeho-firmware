// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、BN_to_montgomery，使用字符串 "crypto/ec/ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdc94
// 地址：0xcdc94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000cdc94(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x4c) == 0) {
    ERR_put_error(0x10,0x86,0x6f,"crypto/ec/ecp_mont.c",0xd5);
    return 0;
  }
  uVar1 = BN_to_montgomery(param_2,param_3,*(int *)(param_1 + 0x4c));
  return uVar1;
}
