// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007a6d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007a684
// 地址：0x7a684
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a684(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x43c);
  if (uVar3 == 0) {
LAB_0007a6d8:
    uVar1 = 1;
  }
  else {
    uVar2 = 0;
    for (piVar4 = *(int **)(param_1 + 0x1c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (((int *)piVar4[0x49] != (int *)0x0) && (*(int *)piVar4[0x49] - 1U < 2)) {
        uVar2 = uVar2 + 1;
      }
      if ((piVar4[0x61] != 0) && (*(int *)(piVar4[0x61] + 0x15c) != 0)) {
        uVar2 = uVar2 + 1;
      }
      if (uVar3 <= uVar2) goto LAB_0007a6d8;
    }
    iVar5 = 0;
    for (piVar4 = *(int **)(param_1 + 0x860); (int *)(param_1 + 0x860) != piVar4;
        piVar4 = (int *)*piVar4) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 + uVar2 < uVar3) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
