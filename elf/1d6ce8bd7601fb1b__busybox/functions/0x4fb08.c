// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000974c8、FUN_0008ba20、FUN_000974ac、FUN_0008603c，使用字符串 "BUG in setvar"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004fb08
// 地址：0x4fb08
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fb08(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;

  puVar1 = (undefined1 *)FUN_0008b864(param_1,0x3d,param_3,param_4,param_1,param_2,param_3);
  iVar4 = DAT_000d9a80;
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("BUG in setvar");
  }
  uVar7 = param_2 >> 3;
  iVar10 = ((int)puVar1 - param_1) + 1;
  piVar9 = *(int **)(DAT_000d9a80 + 0x88);
  piVar8 = (int *)(DAT_000d9a80 + 0x88);
  while (piVar3 = piVar9, iVar2 = 0, piVar3 != (int *)0x0) {
    iVar2 = FUN_0008ba20(piVar3[1],param_1,iVar10);
    if (iVar2 == 0) {
      if (piVar3[5] != 0) {
        FUN_000974ac("%s: readonly variable",param_1);
        FUN_0008603c(param_1);
        return 0xffffffff;
      }
      if ((int)(param_2 << 0x1e) < 0) {
        *puVar1 = 0;
        FUN_00084f14(param_1);
        *puVar1 = 0x3d;
      }
      if (uVar7 <= *(ushort *)(piVar3 + 3)) {
        iVar2 = piVar3[1];
        iVar4 = FUN_0008b8ec(iVar2 + iVar10,puVar1 + 1);
        if (iVar4 != 0) {
          uVar7 = piVar3[2];
          if (uVar7 == 0) goto LAB_0004fc2c;
          uVar5 = FUN_0008ba80(param_1,uVar7 + 1);
          if (uVar7 < uVar5) {
            iVar2 = 0;
            piVar3[2] = 0;
            goto LAB_0004fc2c;
          }
          FUN_0008b908(iVar2,param_1);
        }
        iVar2 = 0;
        FUN_0008603c(param_1);
        goto LAB_0004fbec;
      }
      if (piVar3[4] != 0) {
        param_2 = param_2 | 1;
      }
      piVar9 = *(int **)(iVar4 + 0x90);
      *piVar8 = *piVar3;
      if (piVar9 == (int *)0x0) {
        iVar2 = 0;
        if (piVar3[2] == 0) {
          iVar2 = piVar3[1];
        }
        FUN_0008603c(piVar3);
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
        iVar2 = 0;
      }
      break;
    }
    piVar8 = piVar3;
    piVar9 = (int *)*piVar3;
  }
  uVar11 = (undefined2)uVar7;
  piVar3 = (int *)FUN_000976be(0x18);
  *(undefined2 *)(piVar3 + 3) = uVar11;
  *piVar3 = *piVar8;
  *piVar8 = (int)piVar3;
LAB_0004fc2c:
  piVar3[1] = param_1;
LAB_0004fbec:
  if ((int)(param_2 << 0x1d) < 0) {
    piVar3[5] = 1;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    piVar3[4] = 1;
  }
  else if (piVar3[4] == 0) goto LAB_0004fc36;
  if (-1 < (int)(param_2 << 0x1e)) {
    uVar6 = FUN_00098612(piVar3[1]);
    FUN_0008603c(iVar2);
    return uVar6;
  }
  piVar3[4] = 0;
LAB_0004fc36:
  FUN_0008603c(iVar2);
  FUN_0004fa3c(piVar3[1],(int)puVar1 - param_1);
  return 0;
}
