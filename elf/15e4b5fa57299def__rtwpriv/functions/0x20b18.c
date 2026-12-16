// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172，操作全局量 DAT_0003b234、DAT_0003e4e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020b18
// 地址：0x20b18
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020b18(void)

{
  int iVar1;

  FUN_0000a172(&DAT_0003b234);
  for (iVar1 = DAT_0003e4e0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(code **)(iVar1 + 8) != (code *)0x0) {
      (**(code **)(iVar1 + 8))();
    }
  }
  return;
}
