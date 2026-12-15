// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124c0、FUN_0002fb58、FUN_00012394、FUN_000124e8、SBORROW4，操作全局量 LAB_0000d068、LAB_0000d060，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000ced4
// 地址：0xced4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_0000ced4(byte *param_1,undefined4 *param_2,uint param_3)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int extraout_r2;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  uint local_38;
  int iStack_34;

  pbVar10 = param_1;
  while( true ) {
    pbVar13 = pbVar10 + 1;
    uVar14 = (uint)*pbVar10;
    iVar3 = FUN_000124c0(uVar14);
    if (iVar3 == 0) break;
    pbVar10 = pbVar13;
  }
  if (uVar14 == 0x2d) {
    pbVar13 = pbVar10 + 2;
    uVar14 = (uint)pbVar10[1];
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (uVar14 == 0x2b) {
      pbVar13 = pbVar10 + 2;
      uVar14 = (uint)pbVar10[1];
    }
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (uVar14 == 0x30) {
      if ((*pbVar13 & 0xdf) == 0x58) {
        uVar14 = (uint)pbVar13[1];
        param_3 = 0x10;
        pbVar13 = pbVar13 + 2;
      }
      else if (param_3 == 0) {
        param_3 = 8;
      }
    }
    else if (param_3 == 0) {
      param_3 = 10;
    }
  }
  if (bVar2) {
    uVar9 = 0;
    uVar11 = 0x80000000;
  }
  else {
    uVar9 = 0xffffffff;
    uVar11 = 0x7fffffff;
  }
  iVar3 = (int)param_3 >> 0x1f;
  FUN_0002fb58(uVar9,uVar11);
  lVar16 = FUN_0002fb58(uVar9,uVar11,param_3,iVar3);
  iVar15 = extraout_r2;
  if (bVar2) {
    if (0 < extraout_r2) {
      iVar15 = extraout_r2 - param_3;
      lVar16 = lVar16 + 1;
    }
    iVar15 = -iVar15;
  }
  iStack_34 = (int)((ulonglong)lVar16 >> 0x20);
  local_38 = (uint)lVar16;
  iVar12 = 0;
  uVar7 = 0;
  iVar8 = 0;
  do {
    uVar6 = uVar14 - 0x30;
    if (9 < uVar6) {
      iVar4 = FUN_00012394(uVar14);
      if (iVar4 == 0) {
LAB_0000d068:
        if (param_2 != (undefined4 *)0x0) {
          if (iVar12 != 0) {
            param_1 = pbVar13 + -1;
          }
          *param_2 = param_1;
        }
        return CONCAT44(iVar8,uVar7);
      }
      iVar4 = FUN_000124e8(uVar14);
      if (iVar4 == 0) {
        iVar4 = 0x57;
      }
      else {
        iVar4 = 0x37;
      }
      uVar6 = uVar14 - iVar4;
    }
    if ((int)param_3 <= (int)uVar6) goto LAB_0000d068;
    if (iVar12 != -1) {
      if (bVar2) {
        if (((int)((iVar8 - iStack_34) - (uint)(uVar7 < local_38)) < 0 ==
             (SBORROW4(iVar8,iStack_34) != SBORROW4(iVar8 - iStack_34,(uint)(uVar7 < local_38)))) &&
           ((lVar16 != CONCAT44(iVar8,uVar7) || ((int)uVar6 <= iVar15)))) {
          iVar12 = uVar7 * iVar3;
          uVar1 = (ulonglong)uVar7;
          uVar14 = (uint)(uVar1 * param_3);
          uVar7 = uVar14 - uVar6;
          iVar8 = (((int)(uVar1 * param_3 >> 0x20) + param_3 * iVar8 + iVar12) -
                  ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
          goto LAB_0000d060;
        }
        puVar5 = (undefined4 *)FUN_00009138();
        iVar12 = -1;
        uVar7 = 0;
        iVar8 = -0x80000000;
        *puVar5 = 0x22;
      }
      else if (((int)((iStack_34 - iVar8) - (uint)(local_38 < uVar7)) < 0 ==
                (SBORROW4(iStack_34,iVar8) != SBORROW4(iStack_34 - iVar8,(uint)(local_38 < uVar7))))
              && ((lVar16 != CONCAT44(iVar8,uVar7) || ((int)uVar6 <= iVar15)))) {
        iVar12 = uVar7 * iVar3;
        uVar1 = (ulonglong)uVar7;
        uVar14 = (uint)(uVar1 * param_3);
        uVar7 = uVar14 + uVar6;
        iVar8 = (int)(uVar1 * param_3 >> 0x20) + param_3 * iVar8 + iVar12 +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar14,uVar6);
LAB_0000d060:
        iVar12 = 1;
      }
      else {
        puVar5 = (undefined4 *)FUN_00009138();
        iVar12 = -1;
        uVar7 = 0xffffffff;
        iVar8 = 0x7fffffff;
        *puVar5 = 0x22;
      }
    }
    uVar14 = (uint)*pbVar13;
    pbVar13 = pbVar13 + 1;
  } while( true );
}
