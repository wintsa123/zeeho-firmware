// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d58fc、FUN_000caca2、FUN_000d216c、FUN_000d5814，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063f1c
// 地址：0x63f1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063f1c(int param_1)

{
  byte bVar1;
  int iVar2;

  if (3 < *(uint *)(param_1 + 0x1c0)) {
    FUN_000d58fc();
    *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
    FUN_000caca2(param_1,3);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  bVar1 = *(byte *)(param_1 + 0xd18);
  *(byte *)(param_1 + 0xd18) = bVar1 | 0x10;
  if (((int)((uint)bVar1 << 0x1b) < 0) || (iVar2 = FUN_000d216c(param_1), iVar2 < 0)) {
    *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0xef;
    FUN_000d5814(param_1,0);
    return;
  }
  return;
}
