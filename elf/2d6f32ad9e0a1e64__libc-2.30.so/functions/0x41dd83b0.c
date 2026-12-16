// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2f6a8、CARRY4、SBORROW4、coprocessor_movefromRt，操作全局量 DAT_41e3faba、DAT_41e3faa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd83b0
// 地址：0x41dd83b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd83b0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 *puVar2;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined2 *puVar3;
  int extraout_r3_09;
  int extraout_r3_10;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar26;
  longlong lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int iStack_44;

  lVar26 = FUN_41e2f6a8(param_1,param_2,0x15180,0);
  FUN_41e2f6a8(param_1,param_2,0x15180,0);
  uVar5 = extraout_r2 + param_3;
  iVar8 = extraout_r3 + ((int)param_3 >> 0x1f) + (uint)CARRY4(extraout_r2,param_3);
  if (iVar8 < 0) {
    do {
      bVar25 = 0xfffeae7f < uVar5;
      uVar5 = uVar5 + 0x15180;
      iVar8 = iVar8 + (uint)bVar25;
      lVar26 = lVar26 + -1;
    } while (iVar8 < 0);
  }
  else if ((int)(-(uint)(0x1517f < uVar5) - iVar8) < 0 !=
           (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x1517f < uVar5)))) {
    do {
      bVar25 = 0x1517f < uVar5;
      uVar5 = uVar5 - 0x15180;
      iVar8 = iVar8 + -1 + (uint)bVar25;
      lVar26 = lVar26 + 1;
    } while ((int)(-(uint)(0x1517f < uVar5) - iVar8) < 0 !=
             (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x1517f < uVar5))));
  }
  uVar1 = FUN_41e2f6a8(uVar5,iVar8,0xe10,0);
  param_4[2] = uVar1;
  FUN_41e2f6a8(uVar5,iVar8,0xe10,0);
  uVar1 = FUN_41e2f6a8(extraout_r2_00,extraout_r3_00,0x3c,0);
  param_4[1] = uVar1;
  FUN_41e2f6a8(extraout_r2_00,extraout_r3_00,0x3c,0);
  *param_4 = extraout_r2_01;
  FUN_41e2f6a8((int)(lVar26 + 4),(int)((ulonglong)(lVar26 + 4) >> 0x20),7,0);
  if (-1 < extraout_r2_02) {
    param_4[6] = extraout_r2_02;
    puVar2 = extraout_r3_01;
    iVar8 = extraout_r2_02;
  }
  else {
    iVar8 = extraout_r2_02 + 7;
    puVar2 = param_4;
  }
  if (-1 >= extraout_r2_02) {
    puVar2[6] = iVar8;
  }
  local_48 = 0x7b2;
  iStack_44 = 0;
  do {
    local_54 = (int)((ulonglong)lVar26 >> 0x20);
    local_58 = (uint)lVar26;
    if (-1 < lVar26) {
      if (((local_48 & 3) == 0) &&
         ((FUN_41e2f6a8(local_48,iStack_44,100,0), extraout_r3_02 != 0 || extraout_r2_03 != 0 ||
          (FUN_41e2f6a8(local_48,iStack_44,400,0), extraout_r3_03 == 0 && extraout_r2_04 == 0)))) {
        bVar25 = local_58 < 0x16e;
      }
      else {
        bVar25 = local_58 < 0x16d;
      }
      if (local_54 < (int)(uint)bVar25) {
        param_4[5] = local_48 - 0x76c;
        if ((int)(local_48 - 0x76c) >> 0x1f != iStack_44 + -1 + (uint)(0x76b < local_48)) {
          iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar8) = 0x4b;
          return 0;
        }
        param_4[7] = local_58;
        if ((local_48 & 3) == 0) {
          FUN_41e2f6a8(local_48,iStack_44,100,0);
          if (extraout_r3_09 == 0 && extraout_r2_05 == 0) {
            FUN_41e2f6a8(local_48,iStack_44,400,0);
            if (extraout_r3_10 == 0 && extraout_r2_06 == 0) {
              puVar3 = &DAT_41e3faba;
            }
            else {
              puVar3 = (undefined2 *)&DAT_41e3faa0;
            }
          }
          else {
            puVar3 = &DAT_41e3faba;
          }
        }
        else {
          puVar3 = (undefined2 *)&DAT_41e3faa0;
        }
        uVar5 = (uint)(ushort)puVar3[0xb];
        if (local_54 < (int)(uint)(local_58 < uVar5)) {
          puVar4 = puVar3 + 0xb;
          iVar8 = 0xb;
          do {
            iVar8 = iVar8 + -1;
            puVar4 = puVar4 + -1;
            uVar5 = (uint)*puVar4;
          } while (local_54 < (int)(uint)(local_58 < uVar5));
        }
        else {
          iVar8 = 0xb;
        }
        param_4[4] = iVar8;
        param_4[3] = (local_58 - uVar5) + 1;
        return 1;
      }
    }
    lVar27 = FUN_41e2f6a8(local_58,local_54,0x16d,0);
    lVar27 = lVar27 + CONCAT44(iStack_44,local_48);
    uVar5 = (uint)lVar27;
    FUN_41e2f6a8(local_58,local_54,0x16d,0);
    uVar16 = uVar5 + (extraout_r3_04 >> 0x1f);
    iVar19 = (int)((ulonglong)lVar27 >> 0x20) - (uint)(uVar5 < (uint)-(extraout_r3_04 >> 0x1f));
    uVar6 = uVar16 - 1;
    iVar9 = iVar19 + -1 + (uint)(uVar16 != 0);
    uVar5 = iVar9 >> 0x1f;
    iVar17 = iVar9 + (uint)CARRY4(uVar5 & 3,uVar6);
    iVar8 = (int)-(uint)(((uVar6 ^ uVar5) - uVar5 & 3 ^ uVar5) < uVar5) >> 0x1f;
    uVar11 = (uVar5 & 3) + uVar6 >> 2 | iVar17 * 0x40000000;
    uVar12 = uVar11 + iVar8;
    uVar28 = FUN_41e2f6a8(uVar6,iVar9,100,0);
    FUN_41e2f6a8(uVar6,iVar9,100,0);
    uVar22 = (uint)uVar28 + (extraout_r3_05 >> 0x1f);
    uVar13 = uVar12 - uVar22;
    uVar29 = FUN_41e2f6a8(uVar6,iVar9,400,0);
    uVar7 = local_48 - 1;
    iVar10 = iStack_44 + -1 + (uint)(local_48 != 0);
    FUN_41e2f6a8(uVar6,iVar9,400,0);
    uVar5 = iVar10 >> 0x1f;
    uVar24 = (uint)uVar29 + (extraout_r3_06 >> 0x1f);
    lVar27 = (ulonglong)(uVar16 - local_48) * 0x16d;
    uVar23 = uVar13 + uVar24;
    local_4c = (int)((ulonglong)lVar27 >> 0x20);
    iVar9 = (int)-(uint)(((uVar7 ^ uVar5) - uVar5 & 3 ^ uVar5) < uVar5) >> 0x1f;
    local_50 = (uint)lVar27;
    iVar18 = iVar10 + (uint)CARRY4(uVar5 & 3,uVar7);
    uVar6 = local_50 + uVar23;
    uVar5 = (uVar5 & 3) + uVar7 >> 2 | iVar18 * 0x40000000;
    uVar14 = uVar5 + iVar9;
    uVar30 = FUN_41e2f6a8(uVar7,iVar10,100,0);
    FUN_41e2f6a8(uVar7,iVar10,100,0);
    uVar20 = (uint)uVar30 + (extraout_r3_07 >> 0x1f);
    uVar31 = FUN_41e2f6a8(uVar7,iVar10,400,0);
    uVar21 = uVar14 - uVar20;
    FUN_41e2f6a8(uVar7,iVar10,400,0);
    uVar7 = (uint)uVar31 + (extraout_r3_08 >> 0x1f);
    uVar15 = uVar7 + uVar21;
    lVar26 = lVar26 - CONCAT44(((((iVar19 - iStack_44) - (uint)(uVar16 < local_48)) * 0x16d +
                                 local_4c +
                                ((((iVar17 >> 2) - (uint)(uVar11 < (uint)-iVar8)) -
                                 ((int)((ulonglong)uVar28 >> 0x20) -
                                 (uint)((uint)uVar28 < (uint)-(extraout_r3_05 >> 0x1f)))) -
                                (uint)(uVar12 < uVar22)) +
                                ((int)((ulonglong)uVar29 >> 0x20) -
                                (uint)((uint)uVar29 < (uint)-(extraout_r3_06 >> 0x1f))) +
                                (uint)CARRY4(uVar13,uVar24) + (uint)CARRY4(local_50,uVar23)) -
                               (((int)((ulonglong)uVar31 >> 0x20) -
                                (uint)((uint)uVar31 < (uint)-(extraout_r3_08 >> 0x1f))) +
                               ((((iVar18 >> 2) - (uint)(uVar5 < (uint)-iVar9)) -
                                ((int)((ulonglong)uVar30 >> 0x20) -
                                (uint)((uint)uVar30 < (uint)-(extraout_r3_07 >> 0x1f)))) -
                               (uint)(uVar14 < uVar20)) + (uint)CARRY4(uVar7,uVar21))) -
                               (uint)(uVar6 < uVar15),uVar6 - uVar15);
    local_48 = uVar16;
    iStack_44 = iVar19;
  } while( true );
}
