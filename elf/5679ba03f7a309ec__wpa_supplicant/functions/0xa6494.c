// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046020，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a6494
// 地址：0xa6494
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000a6494(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(byte *)(param_1 + 0x9d) & 0x10;
  if ((*(byte *)(param_1 + 0x9d) & 0x10) != 0) {
    iVar2 = FUN_00046020(*(undefined4 *)(*param_1 + 0x98));
    uVar1 = iVar2 + 0xe;
    if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1b) < 0) {
      if (*(int *)(*param_1 + 0x94) != 0) {
        iVar3 = FUN_00046020(*(undefined4 *)(*param_1 + 0x98));
        uVar1 = iVar3 + iVar2 + 0x1c;
      }
    }
  }
  return uVar1;
}
