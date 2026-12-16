// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_000124c0、FUN_0002fb00、FUN_0002fa24、FUN_00012394，操作全局量 LAB_0001345e、LAB_00013456，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001332c
// 地址：0x1332c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0001332c(byte *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;

  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    puVar2 = (undefined4 *)FUN_00009138();
    *puVar2 = 0x16;
    return 0;
  }
  pbVar9 = param_1;
  while( true ) {
    pbVar8 = pbVar9 + 1;
    uVar12 = (uint)*pbVar9;
    iVar3 = FUN_000124c0(uVar12);
    if (iVar3 == 0) break;
    pbVar9 = pbVar8;
  }
  if (uVar12 == 0x2d) {
    pbVar8 = pbVar9 + 2;
    uVar12 = (uint)pbVar9[1];
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (uVar12 == 0x2b) {
      pbVar8 = pbVar9 + 2;
      uVar12 = (uint)pbVar9[1];
    }
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (uVar12 == 0x30) {
      if ((*pbVar8 & 0xdf) == 0x58) {
        uVar12 = (uint)pbVar8[1];
        param_3 = 0x10;
        pbVar8 = pbVar8 + 2;
      }
      else if (param_3 == 0) {
        param_3 = 8;
      }
    }
    else if (param_3 == 0) {
      param_3 = 10;
    }
  }
  if (bVar1) {
    uVar10 = 0x80000000;
  }
  else {
    uVar10 = 0x7fffffff;
  }
  FUN_0002fb00(uVar10,param_3);
  iVar4 = FUN_0002fa24(uVar10,param_3);
  iVar3 = extraout_r1;
  if (bVar1) {
    if (0 < extraout_r1) {
      iVar3 = extraout_r1 - param_3;
      iVar4 = iVar4 + 1;
    }
    iVar3 = -iVar3;
  }
  iVar6 = 0;
  iVar11 = 0;
  do {
    uVar7 = uVar12 - 0x30;
    if (9 < uVar7) {
      iVar5 = FUN_00012394(uVar12);
      if (iVar5 == 0) {
LAB_0001345e:
        if (param_2 != (undefined4 *)0x0) {
          if (iVar6 != 0) {
            param_1 = pbVar8 + -1;
          }
          *param_2 = param_1;
        }
        return iVar11;
      }
      iVar5 = FUN_000124e8(uVar12);
      if (iVar5 == 0) {
        iVar5 = 0x57;
      }
      else {
        iVar5 = 0x37;
      }
      uVar7 = uVar12 - iVar5;
    }
    if ((int)param_3 <= (int)uVar7) goto LAB_0001345e;
    if (iVar6 != -1) {
      if (bVar1) {
        if ((iVar4 <= iVar11) && ((iVar11 != iVar4 || ((int)uVar7 <= iVar3)))) {
          iVar11 = param_3 * iVar11 - uVar7;
          goto LAB_00013456;
        }
        puVar2 = (undefined4 *)FUN_00009138();
        iVar11 = -0x80000000;
        iVar6 = -1;
        *puVar2 = 0x22;
      }
      else if ((iVar4 < iVar11) || ((iVar11 == iVar4 && (iVar3 < (int)uVar7)))) {
        puVar2 = (undefined4 *)FUN_00009138();
        iVar11 = 0x7fffffff;
        iVar6 = -1;
        *puVar2 = 0x22;
      }
      else {
        iVar11 = param_3 * iVar11 + uVar7;
LAB_00013456:
        iVar6 = 1;
      }
    }
    uVar12 = (uint)*pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
}
