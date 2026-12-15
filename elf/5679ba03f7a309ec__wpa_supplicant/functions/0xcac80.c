// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c9d28、FUN_000cac20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cac80
// 地址：0xcac80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cac80(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd9c);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd9c) = 0;
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  FUN_000c9d28(uVar1);
  FUN_000cac20(iVar2);
  return;
}
