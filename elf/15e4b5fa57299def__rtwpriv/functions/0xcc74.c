// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f048、FUN_0000f878、FUN_0000a640、FUN_00008f78、FUN_0002f95c，操作全局量 DAT_0003eef8、LAB_0000ccfa，根据条件分支处理，返回处理结果。
// 名称：FUN_0000cc74
// 地址：0xcc74
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000cc74(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = param_1;
  iVar6 = param_2;
  iVar2 = param_3;
  uVar1 = FUN_0000f048();
  if (uVar1 < 0x18) {
    return 0xffffffff;
  }
  FUN_0000f878();
  piVar3 = DAT_0003eef8;
  if ((DAT_0003eef8 == (int *)0x0) || (DAT_0003eef8[2] <= DAT_0003eef8[1] + 1)) {
    iVar4 = -1;
    iVar6 = 0;
    piVar3 = (int *)FUN_0000a640(0,uVar1,3,0x22,0xffffffff,0,iVar2);
    if (piVar3 != (int *)0xffffffff) {
      if (DAT_0003eef8 == (int *)0x0) {
        FUN_00008f78(piVar3 + 3,0,0xc);
        piVar3[1] = 1;
      }
      else {
        piVar3[1] = 0;
      }
      iVar2 = FUN_0002f95c(uVar1 - 0xc,0xc);
      piVar3[2] = iVar2;
      *piVar3 = (int)DAT_0003eef8;
      DAT_0003eef8 = piVar3;
      goto LAB_0000ccfa;
    }
  }
  else {
    iVar2 = FUN_0000d2f4(DAT_0003eef8,uVar1,3,&DAT_0003eef8,iVar4,iVar6);
    if (iVar2 == 0) {
LAB_0000ccfa:
      iVar2 = piVar3[1];
      piVar3[1] = iVar2 + 1;
      piVar3[iVar2 * 3 + 3] = param_1;
      piVar3[iVar2 * 3 + 4] = param_2;
      piVar3[iVar2 * 3 + 5] = param_3;
      iVar4 = FUN_0000d2f4(piVar3,uVar1,1,iVar2 + 1,iVar4,iVar6);
      if (iVar4 == 0) {
        DAT_0003bad8 = 1;
        uVar5 = 0;
        goto LAB_0000cd28;
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0000cd28:
  FUN_0000f884();
  return uVar5;
}
