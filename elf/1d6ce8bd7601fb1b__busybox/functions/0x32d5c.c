// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_00031690、FUN_000974c8、FUN_00081270、FUN_00097514，使用字符串 "^pdRfilsLHarPvuT"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00032d5c
// 地址：0x32d5c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00032d5c(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_f0 [104];
  undefined1 auStack_88 [108];

  uVar2 = FUN_000911ba(param_2,"^pdRfilsLHarPvuT");
  uVar10 = uVar2 ^ 2;
  if ((int)(uVar2 << 0x18) < 0) {
    uVar10 = uVar2 | 2;
  }
  puVar12 = (undefined4 *)(param_2 + DAT_000d91f4 * 4);
  iVar11 = puVar12[(param_1 - DAT_000d91f4) + 0x3fffffff];
  if (param_1 - DAT_000d91f4 == 2) {
    pcVar1 = FUN_0009c2be;
    if ((uVar10 & 2) != 0) {
      pcVar1 = FUN_0009c2f6;
    }
    uVar2 = FUN_00031690(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),auStack_88,pcVar1 + 1);
    if (((int)uVar2 < 0) ||
       (uVar3 = FUN_00031690(iVar11,auStack_f0,FUN_0009c2f6 + 1), (int)uVar3 < 0)) {
      return 1;
    }
    if ((((int)(uVar10 << 0x11) < 0) && (-1 < (int)(uVar2 << 0x1e))) && ((int)(uVar3 << 0x1e) < 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("\'%s\' is a directory",iVar11);
    }
    if (((int)(uVar10 << 0xf) < 0) && (-1 < (int)(uVar3 << 0x1e))) {
      pcVar4 = "with --parents, the destination must be a directory";
LAB_00032dde:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar4);
    }
    if ((int)(uVar10 << 0x10) < 0) {
      uVar10 = uVar10 | 8;
    }
    iVar5 = iVar11;
    if ((((uVar2 | uVar3) & 2) == 0) ||
       ((((int)(uVar10 << 0x1d) < 0 && ((int)(uVar2 << 0x1e) < 0)) && (uVar3 == 0)))) {
      uVar9 = 0;
      goto LAB_00032e30;
    }
    uVar9 = 0;
    if ((uVar10 & 0x4000) != 0) {
      uVar9 = 0;
      goto LAB_00032e30;
    }
  }
  else {
    uVar9 = 0;
    if ((uVar10 & 0x4000) != 0) {
      pcVar4 = "too many arguments";
      goto LAB_00032dde;
    }
  }
  while( true ) {
    if ((int)(uVar10 << 0xf) < 0) {
      iVar5 = FUN_00081270(iVar11);
      uVar6 = FUN_00097514();
      uVar7 = FUN_00086068();
      iVar8 = FUN_0001db38(uVar7,0xffffffff,4);
      if (iVar8 != 0) {
        return 1;
      }
      FUN_0008603c(uVar6);
    }
    else {
      uVar6 = FUN_000978e6(*puVar12);
      iVar5 = FUN_00081270(iVar11,uVar6);
    }
LAB_00032e30:
    iVar8 = FUN_00025a54(*puVar12,iVar5,uVar10);
    if (iVar8 < 0) {
      uVar9 = 1;
    }
    if (puVar12[1] == iVar11) break;
    puVar12 = puVar12 + 1;
    FUN_0008603c(iVar5);
  }
  return uVar9;
}
