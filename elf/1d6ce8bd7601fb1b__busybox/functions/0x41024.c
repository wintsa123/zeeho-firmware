// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009499c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041024
// 地址：0x41024
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00041024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  uint uVar4;
  int iVar5;

  piVar1 = DAT_000d9a80;
  if (param_1 == 0) {
    param_1 = *(ushort *)(DAT_000d9a80 + 0x10f) - 1;
  }
  iVar5 = *DAT_000d9a80;
  while( true ) {
    if (iVar5 == 0) {
      uVar4 = (uint)*(ushort *)((int)piVar1 + 0x436);
    }
    else {
      uVar4 = piVar1[0x112];
    }
    uVar3 = param_1 + 1;
    if (uVar4 <= uVar3) break;
    iVar2 = FUN_0009499c(piVar1[9],(uVar3 - *(ushort *)(piVar1 + 0x10f)) + 1,uVar3,uVar4,param_4);
    param_1 = extraout_r2;
    if (iVar2 != 0) {
      return extraout_r2;
    }
  }
  return 0;
}
