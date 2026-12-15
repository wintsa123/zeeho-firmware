// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095e24、FUN_00086d9e，根据条件分支处理。
// 名称：FUN_00086dbc
// 地址：0x86dbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086dbc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_a4 [156];

  iVar1 = FUN_00095e24(param_2,auStack_a4);
  if (iVar1 == 0) {
    FUN_00086d9e(param_1,auStack_a4);
  }
  return;
}
