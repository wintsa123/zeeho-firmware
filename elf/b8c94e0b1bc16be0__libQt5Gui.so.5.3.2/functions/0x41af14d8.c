// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4d94，操作全局量 LAB_41af1670、LAB_41af196a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af14d8
// 地址：0x41af14d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41af14d8(float *param_1,int param_2,int param_3,int param_4,byte *param_5,uint param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint local_7c;
  uint local_78;
  int local_60;

  iVar1 = (int)(longlong)(*param_1 * 4096.0);
  iVar2 = (int)(longlong)(param_1[1] * 4096.0);
  iVar4 = (int)(longlong)(param_1[2] * 4096.0);
  iVar3 = (int)(longlong)(param_1[3] * 4096.0);
  iVar5 = FUN_41af4d94(SUB84((double)param_1[4] * 4096.0,0));
  iVar6 = FUN_41af4d94(SUB84((double)param_1[5] * 4096.0,0));
  uVar10 = param_12 * 0x1000;
  local_7c = iVar5 + param_2 * 0x10000 + (iVar1 + iVar4) / 2;
  local_78 = iVar6 + (iVar2 + iVar3) / 2;
  uVar11 = param_11 << 0xc;
  iVar12 = iVar1 * 2;
  iVar13 = iVar2 * 2;
  iVar5 = iVar1 * 7;
  iVar6 = iVar2 * 7;
  local_60 = 0;
  do {
    if (param_8 <= local_60) {
      return 1;
    }
    pbVar7 = param_5 + param_6;
    if (param_4 == 1) {
      if (param_3 == 0) {
        uVar21 = local_7c + iVar1 * 5;
        uVar22 = local_78 + iVar2 * 5;
        uVar17 = local_7c + iVar12;
        uVar16 = local_78 + iVar13;
        uVar14 = local_7c;
        uVar18 = local_78;
        for (pbVar8 = param_5; pbVar8 < pbVar7; pbVar8 = pbVar8 + 1) {
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               (~(uVar14 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x80;
          }
          uVar14 = uVar14 + iVar1;
          uVar18 = iVar2 + uVar18;
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               (~(uVar14 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x40;
          }
          if (((uVar17 < uVar11) && (uVar16 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar16 >> 0xc) + param_9 + (uVar17 >> 0xf)) >>
               (~(uVar17 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x20;
          }
          uVar17 = uVar17 + iVar1;
          uVar16 = iVar2 + uVar16;
          if (((uVar17 < uVar11) && (uVar16 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar16 >> 0xc) + param_9 + (uVar17 >> 0xf)) >>
               (~(uVar17 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x10;
          }
          uVar20 = uVar21 - iVar1;
          uVar19 = uVar22 - iVar2;
          if (((uVar20 < uVar11) && (uVar19 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar19 >> 0xc) + param_9 + (uVar20 >> 0xf)) >>
               (~(uVar20 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 8;
          }
          if (((uVar21 < uVar11) && (uVar22 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar22 >> 0xc) + param_9 + (uVar21 >> 0xf)) >>
              (~(uVar21 >> 0xc) & 7)) << 0x1f < 0)) {
            *pbVar8 = *pbVar8 | 4;
          }
          uVar20 = uVar20 + iVar12;
          uVar19 = uVar19 + iVar13;
          if (((uVar20 < uVar11) && (uVar19 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar19 >> 0xc) + param_9 + (uVar20 >> 0xf)) >>
               (~(uVar20 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 2;
          }
          uVar14 = uVar14 + iVar1 * 6;
          uVar18 = uVar18 + iVar2 * 6;
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               (~(uVar14 >> 0xc) & 7) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 1;
          }
          uVar14 = uVar14 + iVar1;
          uVar18 = uVar18 + iVar2;
          uVar21 = uVar20 + iVar5;
          uVar22 = uVar19 + iVar6;
          uVar17 = uVar17 + iVar5;
          uVar16 = uVar16 + iVar6;
        }
      }
      else {
        if (param_3 != 1) goto LAB_41af1670;
        uVar17 = local_7c + iVar1 * 5;
        uVar16 = local_78 + iVar2 * 5;
        uVar21 = local_7c + iVar12;
        uVar22 = local_78 + iVar13;
        uVar14 = local_7c;
        uVar18 = local_78;
        for (pbVar8 = param_5; pbVar8 < pbVar7; pbVar8 = pbVar8 + 1) {
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               ((uVar14 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 1;
          }
          uVar14 = uVar14 + iVar1;
          uVar18 = iVar2 + uVar18;
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               ((uVar14 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 2;
          }
          if (((uVar21 < uVar11) && (uVar22 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar22 >> 0xc) + param_9 + (uVar21 >> 0xf)) >>
               ((uVar21 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 4;
          }
          uVar21 = uVar21 + iVar1;
          uVar22 = uVar22 + iVar2;
          if (((uVar21 < uVar11) && (uVar22 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar22 >> 0xc) + param_9 + (uVar21 >> 0xf)) >>
               ((uVar21 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 8;
          }
          uVar19 = uVar17 - iVar1;
          uVar20 = uVar16 - iVar2;
          if (((uVar19 < uVar11) && (uVar20 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar20 >> 0xc) + param_9 + (uVar19 >> 0xf)) >>
               ((uVar19 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x10;
          }
          if (((uVar17 < uVar11) && (uVar16 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar16 >> 0xc) + param_9 + (uVar17 >> 0xf)) >>
              ((uVar17 & 0x7fff) >> 0xc)) << 0x1f < 0)) {
            *pbVar8 = *pbVar8 | 0x20;
          }
          uVar19 = uVar19 + iVar12;
          uVar20 = uVar20 + iVar13;
          if (((uVar19 < uVar11) && (uVar20 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar20 >> 0xc) + param_9 + (uVar19 >> 0xf)) >>
               ((uVar19 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x40;
          }
          uVar14 = uVar14 + iVar1 * 6;
          uVar18 = uVar18 + iVar2 * 6;
          if (((uVar14 < uVar11) && (uVar18 < uVar10)) &&
             (((int)(uint)*(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xf)) >>
               ((uVar14 & 0x7fff) >> 0xc) & 1U) != 0)) {
            *pbVar8 = *pbVar8 | 0x80;
          }
          uVar14 = uVar14 + iVar1;
          uVar18 = uVar18 + iVar2;
          uVar17 = uVar19 + iVar5;
          uVar16 = uVar20 + iVar6;
          uVar21 = uVar21 + iVar5;
          uVar22 = uVar22 + iVar6;
        }
      }
LAB_41af196a:
      uVar14 = param_6;
      if (pbVar7 < param_5) {
        uVar14 = 0;
      }
LAB_41af166e:
      param_5 = param_5 + uVar14;
    }
    else {
      uVar14 = local_7c;
      uVar18 = local_78;
      if (param_4 != 0x18) {
        if (param_4 < 0x19) {
          if (param_4 == 8) {
            for (pbVar8 = param_5; pbVar8 < pbVar7; pbVar8 = pbVar8 + 1) {
              if ((uVar14 < uVar11) && (uVar18 < uVar10)) {
                *pbVar8 = *(byte *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xc));
              }
              uVar14 = uVar14 + iVar1;
              uVar18 = uVar18 + iVar2;
            }
            goto LAB_41af196a;
          }
          if (param_4 != 0x10) {
            return 0;
          }
          for (pbVar8 = param_5; pbVar8 < pbVar7; pbVar8 = pbVar8 + 2) {
            if ((uVar14 < uVar11) && (uVar18 < uVar10)) {
              *(undefined2 *)pbVar8 =
                   *(undefined2 *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xc) * 2);
            }
            uVar14 = uVar14 + iVar1;
            uVar18 = uVar18 + iVar2;
          }
          pbVar8 = param_5 + -1;
          uVar14 = param_6 + 1 & 0xfffffffe;
        }
        else {
          if (param_4 != 0x20) {
            return 0;
          }
          for (pbVar8 = param_5; pbVar8 < pbVar7; pbVar8 = pbVar8 + 4) {
            if ((uVar14 < uVar11) && (uVar18 < uVar10)) {
              *(undefined4 *)pbVar8 =
                   *(undefined4 *)(param_10 * (uVar18 >> 0xc) + param_9 + (uVar14 >> 0xc) * 4);
            }
            uVar14 = uVar14 + iVar1;
            uVar18 = uVar18 + iVar2;
          }
          pbVar8 = param_5 + -3;
          uVar14 = param_6 + 3 & 0xfffffffc;
        }
        if (pbVar7 < pbVar8) {
          uVar14 = 0;
        }
        goto LAB_41af166e;
      }
      for (; param_5 < pbVar7; param_5 = param_5 + 3) {
        if ((uVar14 < uVar11) && (uVar18 < uVar10)) {
          iVar9 = param_10 * (uVar18 >> 0xc) + (uVar14 >> 0xc) * 3;
          iVar15 = param_9 + iVar9;
          *param_5 = *(byte *)(param_9 + iVar9);
          param_5[1] = *(byte *)(iVar15 + 1);
          param_5[2] = *(byte *)(iVar15 + 2);
        }
        uVar14 = uVar14 + iVar1;
        uVar18 = uVar18 + iVar2;
      }
    }
LAB_41af1670:
    local_7c = local_7c + iVar4;
    local_78 = local_78 + iVar3;
    param_5 = param_5 + param_7;
    local_60 = local_60 + 1;
  } while( true );
}
