// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_00025a80，使用字符串 "GOMP_target_enter_exit_data unhandled kind 0x…"，并访问全局量 LAB_000282f8，按多分支选择处理路径。
// 名称：FUN_000282d0
// 地址：0x282d0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000282d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_44;
  int local_40;

  piVar4 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar14 = *piVar4 == 0;
    if (!bVar14) goto LAB_000282f8;
    bVar14 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar14);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar14 = true;
LAB_000282f8:
  if (!bVar14) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(param_1 + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar14 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar14);
    *piVar4 = 0;
  }
  else {
    if (param_2 != 0) {
      piVar9 = (int *)(param_4 + -4);
      piVar10 = (int *)(param_3 + -4);
      iVar8 = 0;
      puVar11 = (undefined2 *)(param_5 + -2);
      iVar12 = param_1 + 0x54;
LAB_00028324:
      puVar11 = puVar11 + 1;
      bVar1 = (byte)*puVar11;
      switch(bVar1) {
      case 2:
      case 7:
      case 0xf:
      case 0x12:
      case 0x17:
      case 0x1f:
        goto switchD_00028332_caseD_2;
      default:
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar8 = *piVar4;
          bVar14 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar14);
        *piVar4 = 0;
        if (iVar8 < 0) {
          FUN_00025a80(piVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("GOMP_target_enter_exit_data unhandled kind 0x%.2x",bVar1);
      }
    }
LAB_000283c2:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar14 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar14);
    *piVar4 = 0;
  }
  if (iVar8 < 0) {
    FUN_00025a80(piVar4);
  }
  return;
switchD_00028332_caseD_2:
  piVar10 = piVar10 + 1;
  local_44 = *piVar10;
  piVar9 = piVar9 + 1;
  local_40 = *piVar9 + local_44;
  if (((bVar1 & 0xef) == 0xf) && (local_44 == local_40)) {
    local_40 = local_44 + 1;
    piVar3 = (int *)FUN_0002b7e8(iVar12,&local_44);
    local_40 = local_40 + -1;
  }
  else {
    piVar3 = (int *)FUN_0002b7e8(iVar12,&local_44);
  }
  iVar2 = local_44;
  if (piVar3 == (int *)0x0) goto LAB_000283ba;
  iVar5 = piVar3[4];
  if (iVar5 - 1U < 0xfffffffd || iVar5 == -2) {
    piVar3[4] = iVar5 - 1U;
    if (bVar1 != 7 && bVar1 != 0x1f) {
LAB_000283ea:
      if (bVar1 != 2) goto LAB_000283b0;
      if (piVar3[4] != 0) goto LAB_000283ba;
    }
    else {
LAB_000283a6:
      piVar3[4] = 0;
      if (bVar1 != 2) goto LAB_000283b0;
    }
LAB_000283f4:
    iVar13 = local_40 - local_44;
    iVar6 = (piVar3[3] + local_44 + *(int *)(piVar3[2] + 8)) - *piVar3;
    iVar5 = (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 8),local_44,iVar6,iVar13);
    if (iVar5 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar8 = *piVar4;
        bVar14 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar14);
      *piVar4 = 0;
      if (iVar8 < 0) {
        FUN_00025a80(piVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",iVar6,
                   iVar6 + iVar13,"host",iVar2,iVar2 + iVar13);
    }
  }
  else {
    if (bVar1 != 7 && bVar1 != 0x1f) goto LAB_000283ea;
    if (iVar5 != -1) goto LAB_000283a6;
    if (bVar1 == 2) goto LAB_000283ba;
LAB_000283b0:
    if (bVar1 == 0x12) goto LAB_000283f4;
  }
  if (piVar3[4] == 0) {
    FUN_0002b798(iVar12,piVar3);
    if (piVar3[6] != 0) {
      FUN_0002b734(iVar12);
    }
    uVar7 = *(uint *)piVar3[2];
    if (uVar7 < 2) {
      FUN_00027b94();
    }
    else {
      *(uint *)piVar3[2] = uVar7 - 1;
    }
  }
LAB_000283ba:
  iVar8 = iVar8 + 1;
  if (param_2 == iVar8) goto LAB_000283c2;
  goto LAB_00028324;
}
