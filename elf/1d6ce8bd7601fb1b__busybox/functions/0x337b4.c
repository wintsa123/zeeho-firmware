// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091f40、FUN_000974c8、CARRY4、FUN_0008f5cc，使用字符串 "non-numeric argument"，并访问全局量 LAB_000337c4，根据条件分支处理。
// 名称：FUN_000337b4
// 地址：0x337b4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000337b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  iVar1 = FUN_00091f40();
  if ((iVar1 == 0) || (iVar1 = FUN_00091f40(param_2), iVar1 == 0)) {
    pcVar2 = "non-numeric argument";
LAB_000337c4:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar2);
  }
  uVar3 = *(uint *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 0xc);
  if (param_3 == 0x2b) {
    uVar6 = CONCAT44(iVar1 + iVar5 + (uint)CARRY4(uVar3,uVar4),uVar3 + uVar4);
  }
  else if (param_3 == 0x2d) {
    uVar6 = CONCAT44((iVar1 - iVar5) - (uint)(uVar3 < uVar4),uVar3 - uVar4);
  }
  else if (param_3 == 0x2a) {
    uVar6 = CONCAT44((int)((ulonglong)uVar3 * (ulonglong)uVar4 >> 0x20) +
                     uVar4 * iVar1 + uVar3 * iVar5,(int)((ulonglong)uVar3 * (ulonglong)uVar4));
  }
  else {
    if (uVar4 == 0 && iVar5 == 0) {
      pcVar2 = "division by zero";
      goto LAB_000337c4;
    }
    if (param_3 == 0x2f) {
      uVar6 = FUN_0008f5cc(uVar3,iVar1,uVar4,iVar5);
    }
    else {
      FUN_0008f5cc(uVar3,iVar1,uVar4,iVar5);
      uVar6 = CONCAT44(extraout_r3,extraout_r2);
    }
  }
  return uVar6;
}
