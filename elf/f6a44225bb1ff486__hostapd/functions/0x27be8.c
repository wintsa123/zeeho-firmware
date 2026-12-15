// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027af0、FUN_000274e8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027be8
// 地址：0x27be8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027be8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x544);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    FUN_00027af0(iVar1);
    iVar1 = iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x18);
    FUN_000274e8();
  }
  return;
}
