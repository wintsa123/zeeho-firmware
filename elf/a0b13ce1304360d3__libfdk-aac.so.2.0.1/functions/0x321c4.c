// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_000322ba、LAB_000323e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000321c4
// 地址：0x321c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000321c4(int *param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
                 char param_7)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  short sVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int local_5c;
  int local_44;
  int local_40;
  undefined4 *local_38;
  int *local_30;

  iVar13 = (int)param_7;
  if (0 < param_5) {
    local_38 = (undefined4 *)(param_2 - 4);
    uVar4 = ~param_6 & (int)param_6 >> 0x20;
    if (param_2 < 4) {
      uVar4 = param_6;
    }
    local_44 = param_4;
    local_40 = param_3;
    local_30 = param_1;
    do {
      local_38 = local_38 + 1;
      piVar17 = (int *)*local_38;
      piVar6 = local_30 + 1;
      iVar8 = *local_30;
      if (0 < *piVar17) {
        local_5c = 0;
        do {
          if (0 < piVar17[2]) {
            iVar7 = (local_5c + 0x7b0) * 4;
            iVar5 = 0;
            piVar3 = (int *)(iVar7 + -4 + iVar8);
            do {
              iVar15 = piVar3[0xf1];
              piVar1 = piVar3 + 1;
              iVar20 = *piVar1;
              if ((iVar20 < iVar15) &&
                 (cVar2 = *(char *)(local_40 + local_5c + iVar5), cVar2 != '\x02')) {
                uVar14 = *(uint *)(local_44 + iVar7 + -0x1ec0 + iVar5 * 4);
                if (uVar14 == 0) {
                  uVar11 = 0;
                  if (param_6 != 0) goto LAB_000322ba;
                  uVar19 = -iVar13 & -iVar13 >> 0x1f;
                  uVar11 = uVar19 - 1;
LAB_000323e4:
                  iVar12 = (int)uVar14 >> (1 - uVar19 & 0xff);
                }
                else {
                  if ((int)uVar14 < 0) {
                    uVar11 = ~uVar14;
                  }
                  else {
                    uVar11 = uVar14;
                  }
                  uVar11 = LZCOUNT(uVar11) - 1;
                  if (param_6 == 0) {
                    iVar12 = 0;
                  }
                  else {
LAB_000322ba:
                    iVar12 = LZCOUNT(uVar4) + -1;
                  }
                  uVar19 = iVar12 - iVar13;
                  if ((int)uVar11 <= iVar12 - iVar13) {
                    uVar19 = uVar11;
                  }
                  uVar11 = uVar19 - 1;
                  if ((int)uVar11 < 1) goto LAB_000323e4;
                  iVar12 = uVar14 << (uVar11 & 0xff);
                }
                uVar14 = iVar13 + uVar11;
                if ((int)uVar14 < 1) {
                  iVar9 = (int)param_6 >> (-uVar14 & 0xff);
                }
                else {
                  iVar9 = param_6 << (uVar14 & 0xff);
                }
                uVar14 = iVar9 + iVar12;
                iVar12 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f);
                if (uVar14 == 0) {
                  iVar12 = 0;
                }
                else {
                  iVar18 = LZCOUNT(iVar12);
                  psVar10 = (short *)&DAT_000b8b0c;
                  sVar16 = -0x8000;
                  iVar9 = -0x80000000 - (iVar12 << (iVar18 - 1U & 0xff));
                  uVar19 = 1 - iVar18;
                  uVar14 = 0;
                  iVar12 = iVar9;
                  while( true ) {
                    psVar10 = psVar10 + 1;
                    uVar14 = (uint)((uint6)((int6)iVar12 * (int6)sVar16 +
                                           (int6)(int)uVar14 * 0x10000) >> 0x10);
                    iVar12 = (int)((ulonglong)((longlong)iVar12 * (longlong)iVar9) >> 0x20) << 1;
                    if (psVar10 == (short *)&DAT_000b8b20) break;
                    sVar16 = *psVar10;
                  }
                  iVar12 = (int)((longlong)(int)uVar14 * 0x71547653 + ((ulonglong)uVar14 << 0x20) >>
                                0x20);
                  if (uVar19 == 0) {
                    uVar14 = 5;
                  }
                  else {
                    if ((int)uVar19 < 0) {
                      uVar14 = ~uVar19;
                    }
                    else {
                      uVar14 = uVar19;
                    }
                    iVar9 = LZCOUNT(uVar14);
                    iVar12 = (iVar12 >> (0x20U - iVar9 & 0xff)) + (uVar19 << (iVar9 - 2U & 0xff));
                    if (0 < (int)(0x1bU - iVar9)) {
                      iVar12 = iVar12 << (0x1bU - iVar9 & 0xff);
                      goto LAB_00032368;
                    }
                    uVar14 = iVar9 - 0x1b;
                  }
                  iVar12 = iVar12 >> (uVar14 & 0xff);
                }
LAB_00032368:
                iVar9 = piVar3[0x3d] + iVar15;
                iVar12 = (iVar12 + uVar11 * -0x2000000) * 4;
                if (cVar2 != '\0' && iVar9 < iVar12) {
                  if (-0x80000000 - iVar15 < piVar3[0x3d]) {
                    iVar12 = iVar9;
                    if (iVar9 < iVar20) {
                      iVar12 = iVar20;
                    }
                  }
                  else {
                    iVar12 = iVar20;
                  }
                  *(undefined1 *)(local_40 + local_5c + iVar5) = 2;
                  piVar17 = (int *)*local_38;
                }
                if ((-0x6cbb9614 < iVar15) && (iVar12 < iVar15 + -0x134469eb)) {
                  iVar12 = iVar15 + -0x134469eb;
                }
                *piVar1 = iVar12;
              }
              iVar5 = iVar5 + 1;
              piVar3 = piVar1;
            } while (iVar5 < piVar17[2]);
          }
          local_5c = local_5c + piVar17[1];
        } while (local_5c < *piVar17);
      }
      local_40 = local_40 + 0x3c;
      local_44 = local_44 + 0xf0;
      local_30 = piVar6;
    } while (piVar6 != param_1 + param_5);
  }
  return;
}
