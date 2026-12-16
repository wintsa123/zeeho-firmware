// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000300d4
// 地址：0x300d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000300d4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000252ba(0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = *param_1;
    *(undefined4 *)(iVar1 + 0x30) = param_1[1];
    *(int *)(iVar1 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 8) = iVar1 + 4;
    *(int *)(iVar1 + 0xc) = iVar1 + 0xc;
    *(int *)(iVar1 + 0x10) = iVar1 + 0xc;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
    *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
  }
  return;
}
