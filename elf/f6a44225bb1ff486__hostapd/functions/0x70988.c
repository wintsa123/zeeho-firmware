// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072f84、FUN_000337a0，使用字符串 "SSL: Failed to encrypt Phase 2 data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070988
// 地址：0x70988
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00070988(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_00072f84(**(undefined4 **)(param_1 + 0xe4),*param_2);
  if (iVar1 == 0) {
    FUN_000337a0(3,"SSL: Failed to encrypt Phase 2 data");
  }
  return iVar1;
}
