// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000d58fc、FUN_000d5814，使用字符串 "WPA: TKIP countermeasures stopped"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cf5a0
// 地址：0xcf5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf5a0(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0xd0) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x20);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
  }
  FUN_00020a34(param_1,3,"WPA: TKIP countermeasures stopped");
  FUN_000d58fc(param_1);
  FUN_000d5814(param_1,0);
  return;
}
