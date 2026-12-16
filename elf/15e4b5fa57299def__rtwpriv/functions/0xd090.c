// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124c0、FUN_0002fb9c、FUN_00012394、FUN_000124e8、FUN_00009138，操作全局量 LAB_0000d1a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000d090
// 地址：0xd090
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_0000d090(byte *param_1,undefined4 *param_2,uint param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  longlong lVar14;

  pbVar9 = param_1;
  while( true ) {
    pbVar7 = pbVar9 + 1;
    uVar8 = (uint)*pbVar9;
    iVar2 = FUN_000124c0(uVar8);
    if (iVar2 == 0) break;
    pbVar9 = pbVar7;
  }
  if (uVar8 == 0x2d) {
    pbVar7 = pbVar9 + 2;
    uVar8 = (uint)pbVar9[1];
    bVar13 = true;
  }
  else {
    if (uVar8 == 0x2b) {
      pbVar7 = pbVar9 + 2;
      uVar8 = (uint)pbVar9[1];
    }
    bVar13 = false;
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (uVar8 == 0x30) {
      if ((*pbVar7 & 0xdf) == 0x58) {
        uVar8 = (uint)pbVar7[1];
        param_3 = 0x10;
        pbVar7 = pbVar7 + 2;
      }
      else if (param_3 == 0) {
        param_3 = 8;
      }
    }
    else if (param_3 == 0) {
      param_3 = 10;
    }
  }
  lVar14 = FUN_0002fb9c(0xffffffff,0xffffffff);
  uVar4 = (uint)((ulonglong)lVar14 >> 0x20);
  iVar2 = 0;
  uVar10 = 0;
  uVar11 = 0;
  FUN_0002fb9c(0xffffffff,0xffffffff,param_3,(int)param_3 >> 0x1f);
  do {
    uVar5 = uVar8 - 0x30;
    if (9 < uVar5) {
      iVar6 = FUN_00012394(uVar8);
      if (iVar6 == 0) {
LAB_0000d1a2:
        if ((bVar13) && (0 < iVar2)) {
          bVar13 = uVar10 != 0;
          uVar10 = -uVar10;
          uVar11 = -uVar11 - (uint)bVar13;
        }
        if (param_2 != (undefined4 *)0x0) {
          if (iVar2 != 0) {
            param_1 = pbVar7 + -1;
          }
          *param_2 = param_1;
        }
        return CONCAT44(uVar11,uVar10);
      }
      iVar6 = FUN_000124e8(uVar8);
      if (iVar6 == 0) {
        iVar6 = 0x57;
      }
      else {
        iVar6 = 0x37;
      }
      uVar5 = uVar8 - iVar6;
    }
    if ((int)param_3 <= (int)uVar5) goto LAB_0000d1a2;
    if (-1 < iVar2) {
      bVar12 = uVar11 <= uVar4;
      if (uVar4 == uVar11) {
        bVar12 = uVar10 <= (uint)lVar14;
      }
      if ((!bVar12) || ((lVar14 == CONCAT44(uVar11,uVar10) && (extraout_r2 < (int)uVar5)))) {
        puVar3 = (undefined4 *)FUN_00009138();
        iVar2 = -1;
        uVar10 = 0xffffffff;
        uVar11 = 0xffffffff;
        *puVar3 = 0x22;
      }
      else {
        iVar6 = uVar10 * ((int)param_3 >> 0x1f);
        uVar1 = (ulonglong)uVar10;
        uVar8 = (uint)(uVar1 * param_3);
        uVar10 = uVar8 + uVar5;
        iVar2 = 1;
        uVar11 = (int)(uVar1 * param_3 >> 0x20) + param_3 * uVar11 + iVar6 +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
      }
    }
    uVar8 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
}
