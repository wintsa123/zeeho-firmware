// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415b0458、__aeabi_uidivmod、FUN_415b047e、__aeabi_idivmod、FUN_415b171c，操作全局量 DAT_4168a095、LAB_415b0c2e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415b0b84
// 地址：0x415b0b84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415b0b84(undefined4 *param_1,int param_2,undefined1 *param_3,undefined1 *param_4,char *param_5,
            uint param_6)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  int extraout_r1;
  int iVar8;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  QChar *pQVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  bool bVar22;
  int local_60;
  undefined1 *local_5c;
  int local_58;
  int local_48;
  uint local_40;
  uint *local_3c;
  uint *local_38;
  int local_34;
  uint *local_30;
  uint *local_2c;

  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_4168a095;
  }
  local_5c = param_4;
  if (param_4 == (undefined1 *)0x0) {
    local_5c = &DAT_4168a095;
  }
  if (param_5 == (char *)0x0) {
    param_5 = "";
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    if (*(int *)(param_2 + 0x6c) != 0) {
      local_38 = (uint *)0x0;
      uVar14 = (uint)CONCAT11(**(undefined1 **)(param_2 + 0x5c),
                              (*(undefined1 **)(param_2 + 0x5c))[1]);
      FUN_415b0458(param_3,&local_38);
      if (local_38 == (uint *)0x0) {
        local_38 = (uint *)0x1;
      }
      __aeabi_uidivmod(local_38,uVar14);
      iVar11 = *(int *)(param_2 + 0x5c);
      iVar8 = extraout_r1 * 2 + 2;
      uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar11 + iVar8),*(undefined1 *)(iVar11 + iVar8 + 1));
      if (uVar9 != 0) {
        pbVar12 = (byte *)(iVar11 + uVar14 * 2 + 2 + uVar9 * 2);
        while( true ) {
          uVar14 = (uint)*pbVar12;
          if (uVar14 == 0) break;
          iVar8 = FUN_415b047e(pbVar12 + 1,param_3,uVar14);
          if (iVar8 != 0) goto LAB_415b0c2e;
          pbVar12 = pbVar12 + 1 + uVar14;
        }
      }
      *param_1 = QArrayData::shared_null;
      return param_1;
    }
LAB_415b0c2e:
    uVar14 = *(uint *)(param_2 + 0x68);
    if (7 < uVar14) {
      if ((int)param_6 < 0) {
        local_60 = 0;
      }
      else {
        iVar8 = *(int *)(param_2 + 0x70);
        if (iVar8 != 0) {
          __aeabi_idivmod(param_6,100);
          iVar15 = *(int *)(param_2 + 0x60);
          __aeabi_idivmod(param_6,10);
          iVar11 = 0;
          local_60 = 0;
          do {
            bVar5 = false;
            while( true ) {
              bVar3 = true;
              while( true ) {
                bVar1 = *(byte *)(iVar15 + iVar11);
                if ((bVar1 & 0x10) == 0) {
                  if ((bVar1 & 0x20) == 0) {
                    uVar9 = param_6;
                    if ((bVar1 & 0x40) != 0) {
                      for (; 999 < (int)uVar9; uVar9 = uVar9 / 1000) {
                      }
                    }
                  }
                  else {
                    uVar9 = extraout_r1_00;
                  }
                }
                else {
                  uVar9 = extraout_r1_01;
                }
                uVar19 = (uint)*(byte *)(iVar15 + iVar11 + 1);
                iVar10 = iVar11 + 2;
                switch(bVar1 & 7) {
                case 1:
                  bVar22 = uVar19 == uVar9;
                  break;
                case 2:
                  bVar22 = (int)uVar9 < (int)uVar19;
                  break;
                case 3:
                  bVar22 = (int)uVar9 <= (int)uVar19;
                  break;
                case 4:
                  pbVar12 = (byte *)(iVar15 + iVar10);
                  iVar10 = iVar11 + 3;
                  if ((int)uVar9 < (int)uVar19) {
                    bVar22 = false;
                  }
                  else {
                    bVar22 = (int)uVar9 <= (int)(uint)*pbVar12;
                  }
                  break;
                default:
                  bVar22 = true;
                }
                if ((bVar1 & 8) != 0) {
                  bVar22 = (bool)(bVar22 ^ 1);
                }
                if (!bVar3) {
                  bVar22 = false;
                }
                if (iVar8 == iVar10) {
                  if (!bVar5) goto LAB_415b0cee;
                  goto LAB_415b0d40;
                }
                if (*(char *)(iVar15 + iVar10) != -3) break;
                iVar11 = iVar10 + 1;
                bVar3 = bVar22;
              }
              if (!bVar5) {
                bVar5 = bVar22;
              }
              bVar22 = bVar5;
              if (*(char *)(iVar15 + iVar10) != -2) break;
              iVar11 = iVar10 + 1;
              bVar5 = bVar22;
            }
LAB_415b0cee:
            if ((bVar22) || (local_60 = local_60 + 1, iVar8 == iVar10)) goto LAB_415b0d40;
            iVar11 = iVar10 + 1;
          } while( true );
        }
        local_60 = 0;
      }
LAB_415b0d40:
LAB_415b0d50:
      local_40 = 0;
      FUN_415b0458(local_5c,&local_40);
      FUN_415b0458(param_5);
      if (local_40 == 0) {
        local_40 = 1;
      }
      uVar9 = local_40;
      uVar20 = *(uint *)(param_2 + 0x58);
      uVar16 = uVar20 + ((uVar14 & 0xfffffff8) - 8);
      uVar19 = uVar20;
      while (uVar19 <= uVar16) {
        uVar13 = uVar19 + ((int)(uVar16 - uVar19) >> 4) * 8;
        uVar6 = FUN_415b171c(uVar13);
        if (uVar9 == uVar6) {
          if (uVar13 <= uVar16) goto LAB_415b0dc2;
          break;
        }
        if (uVar6 < uVar9) {
          uVar19 = uVar13 + 8;
        }
        if (uVar9 < uVar6) {
          uVar16 = uVar13 - 8;
        }
      }
      goto LAB_415b0db0;
    }
  }
LAB_415b0f6c:
  FUN_415b1918(&local_38,param_2 + 0x50);
  local_30 = local_38 + local_38[2] + 4;
  local_2c = local_38 + local_38[3] + 4;
  do {
    local_34 = 1;
    if (local_30 == local_2c) {
      FUN_4159bbf2(&local_38);
      *param_1 = QArrayData::shared_null;
      return param_1;
    }
    piVar18 = (int *)*local_30;
    local_34 = 1;
    do {
      (**(code **)(*piVar18 + 0x30))(&local_3c,piVar18,param_3,local_5c,param_5,param_6);
      puVar4 = local_3c;
      if (local_3c != (uint *)QArrayData::shared_null) {
        local_3c = (uint *)QArrayData::shared_null;
        *param_1 = puVar4;
        FUN_414d7bdc(&local_3c);
        FUN_4159bbf2(&local_38);
        return param_1;
      }
      FUN_414d7bdc(&local_3c);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 1;
  } while( true );
LAB_415b0dc2:
  if (uVar13 == uVar20) goto LAB_415b0ddc;
  iVar8 = FUN_415b171c(uVar13);
  iVar11 = FUN_415b171c(uVar13 - 8);
  if (iVar11 != iVar8) goto LAB_415b0ddc;
  uVar13 = uVar13 - 8;
  goto LAB_415b0dc2;
LAB_415b0ddc:
  while (uVar13 < (uint)(*(int *)(param_2 + 0x58) + *(int *)(param_2 + 0x68))) {
    uVar9 = FUN_415b171c(uVar13);
    if (local_40 != uVar9) break;
    uVar9 = 0;
    iVar8 = FUN_415b171c(uVar13 + 4);
    iVar11 = *(int *)(param_2 + 0x54);
    iVar15 = *(int *)(param_2 + 100);
    uVar13 = uVar13 + 8;
    pQVar17 = (QChar *)0x0;
    local_58 = local_60;
    puVar21 = (undefined1 *)(iVar11 + iVar8);
LAB_415b0e16:
    if (puVar21 < (undefined1 *)(iVar11 + iVar15)) {
      puVar7 = puVar21 + 1;
      switch(*puVar21) {
      case 1:
        if (pQVar17 != (QChar *)0x0) {
          QString::QString((QString *)&local_38,pQVar17,uVar9 >> 1);
          for (iVar8 = 0; iVar8 < (int)local_38[1]; iVar8 = iVar8 + 1) {
            uVar2 = *(ushort *)((int)local_38 + iVar8 * 2 + local_38[3]);
            if ((1 < *local_38) || (local_38[3] != 0x10)) {
              QString::reallocData((QString *)&local_38,local_38[1] + 1,false);
            }
            *(ushort *)((int)local_38 + local_38[3] + iVar8 * 2) = uVar2 * 0x100 + (uVar2 >> 8);
          }
          local_3c = local_38;
          local_38 = (uint *)QArrayData::shared_null;
          FUN_414d7bdc((QString *)&local_38);
          goto LAB_415b0e40;
        }
      default:
        goto switchD_415b0e28_caseD_2;
      case 3:
        uVar19 = FUN_415b171c(puVar7);
        if (local_58 == 0) {
          pQVar17 = puVar21 + 5;
        }
        puVar21 = puVar21 + 5 + uVar19;
        if (local_58 == 0) {
          uVar9 = uVar19;
        }
        local_58 = local_58 + -1;
        goto LAB_415b0e16;
      case 5:
        puVar21 = puVar21 + 5;
        goto LAB_415b0e16;
      case 6:
        local_48 = FUN_415b171c(puVar7);
        puVar7 = local_5c;
        break;
      case 7:
        local_48 = FUN_415b171c(puVar7);
        puVar7 = param_3;
        break;
      case 8:
        iVar8 = FUN_415b171c(puVar7);
        if ((puVar21[5] == '\0') || (iVar10 = FUN_415b047e(puVar21 + 5,param_5), iVar10 != 0))
        goto LAB_415b0ed0;
        goto switchD_415b0e28_caseD_2;
      }
      iVar8 = FUN_415b047e(puVar21 + 5,puVar7,local_48);
      if (iVar8 == 0) goto switchD_415b0e28_caseD_2;
      puVar21 = puVar21 + 5 + local_48;
      goto LAB_415b0e16;
    }
switchD_415b0e28_caseD_2:
    local_3c = (uint *)QArrayData::shared_null;
LAB_415b0e40:
    puVar4 = local_3c;
    if (local_3c != (uint *)QArrayData::shared_null) {
      local_3c = (uint *)QArrayData::shared_null;
      *param_1 = puVar4;
      FUN_414d7bdc(&local_3c);
      return param_1;
    }
    FUN_414d7bdc(&local_3c);
  }
LAB_415b0db0:
  if (*param_5 == '\0') goto LAB_415b0f6c;
  param_5 = "";
  goto LAB_415b0d50;
LAB_415b0ed0:
  puVar21 = puVar21 + 5 + iVar8;
  goto LAB_415b0e16;
}
