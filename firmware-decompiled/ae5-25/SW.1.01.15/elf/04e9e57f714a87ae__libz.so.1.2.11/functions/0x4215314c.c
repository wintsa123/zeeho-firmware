// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42152a0c、FUN_4215b080、FUN_4215af40、memcpy、FUN_42152858，操作全局量 LAB_42153170、LAB_42153178，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215314c
// 地址：0x4215314c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

bool FUN_4215314c(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;

  do {
    uVar19 = param_1[0x1d];
LAB_42153170:
    do {
      if (uVar19 < 0x106) {
        FUN_42152a0c(param_1);
        uVar19 = param_1[0x1d];
        if (0x105 < uVar19) goto LAB_42153178;
        if (param_2 == 0) {
          return false;
        }
        if (uVar19 == 0) {
          uVar11 = param_1[0x1b];
          uVar19 = uVar11;
          if (1 < uVar11) {
            uVar19 = 2;
          }
          param_1[0x5ad] = uVar19;
          if (param_2 == 4) {
            iVar12 = param_1[0x17];
            if (iVar12 < 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = param_1[0xe] + iVar12;
            }
            FUN_4215b080(param_1,iVar18,uVar11 - iVar12,1);
            iVar12 = *param_1;
            iVar18 = *(int *)(iVar12 + 0x1c);
            param_1[0x17] = param_1[0x1b];
            FUN_4215af40(iVar18);
            uVar19 = *(uint *)(iVar18 + 0x14);
            if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar18 + 0x14)) {
              uVar19 = *(uint *)(iVar12 + 0x10);
            }
            if (uVar19 != 0) {
              memcpy(*(void **)(iVar12 + 0xc),*(void **)(iVar18 + 0x10),uVar19);
              iVar7 = *(int *)(iVar18 + 0x10);
              iVar10 = *(int *)(iVar18 + 0x14) - uVar19;
              iVar6 = *(int *)(iVar12 + 0x14);
              *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar19;
              iVar5 = *(int *)(iVar12 + 0x10);
              *(uint *)(iVar18 + 0x10) = iVar7 + uVar19;
              *(uint *)(iVar12 + 0x10) = iVar5 - uVar19;
              *(uint *)(iVar12 + 0x14) = iVar6 + uVar19;
              *(int *)(iVar18 + 0x14) = iVar10;
              if (iVar10 == 0) {
                *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 8);
              }
            }
            if (*(int *)(*param_1 + 0x10) == 0) {
              uVar3 = 2;
            }
            else {
              uVar3 = 3;
            }
          }
          else {
            uVar3 = 1;
            if (param_1[0x5a8] != 0) {
              iVar12 = param_1[0x17];
              if (iVar12 < 0) {
                iVar18 = 0;
              }
              else {
                iVar18 = param_1[0xe] + iVar12;
              }
              FUN_4215b080(param_1,iVar18,uVar11 - iVar12,0);
              iVar18 = *param_1;
              iVar12 = *(int *)(iVar18 + 0x1c);
              param_1[0x17] = param_1[0x1b];
              FUN_4215af40(iVar12);
              uVar19 = *(uint *)(iVar12 + 0x14);
              if (*(uint *)(iVar18 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
                uVar19 = *(uint *)(iVar18 + 0x10);
              }
              if (uVar19 != 0) {
                memcpy(*(void **)(iVar18 + 0xc),*(void **)(iVar12 + 0x10),uVar19);
                iVar7 = *(int *)(iVar12 + 0x10);
                iVar10 = *(int *)(iVar12 + 0x14) - uVar19;
                iVar6 = *(int *)(iVar18 + 0x14);
                *(uint *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + uVar19;
                iVar5 = *(int *)(iVar18 + 0x10);
                *(uint *)(iVar12 + 0x10) = iVar7 + uVar19;
                *(uint *)(iVar18 + 0x10) = iVar5 - uVar19;
                *(uint *)(iVar18 + 0x14) = iVar6 + uVar19;
                *(int *)(iVar12 + 0x14) = iVar10;
                if (iVar10 == 0) {
                  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
                }
              }
              return *(int *)(*param_1 + 0x10) != 0;
            }
          }
          return (bool)uVar3;
        }
        if (2 < uVar19) goto LAB_42153178;
        uVar19 = param_1[0x18];
        uVar11 = param_1[0x1b];
      }
      else {
LAB_42153178:
        uVar11 = param_1[0x1b];
        iVar12 = param_1[0x11];
        uVar19 = ((uint)*(byte *)(param_1[0xe] + uVar11 + 2) ^
                 param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
        param_1[0x12] = uVar19;
        uVar2 = *(ushort *)(iVar12 + uVar19 * 2);
        *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar11) * 2) = uVar2;
        *(short *)(iVar12 + uVar19 * 2) = (short)uVar11;
        if ((uVar2 == 0) || (param_1[0xb] - 0x106U < uVar11 - uVar2)) {
          uVar19 = param_1[0x18];
        }
        else {
          uVar19 = FUN_42152858(param_1);
          uVar11 = param_1[0x1b];
          param_1[0x18] = uVar19;
        }
      }
      if (uVar19 < 3) {
        piVar13 = param_1 + 0x5a8;
        iVar12 = *piVar13;
        bVar1 = *(byte *)(param_1[0xe] + uVar11);
        iVar18 = param_1[0x5a6];
        *(undefined2 *)(param_1[0x5a9] + iVar12 * 2) = 0;
        *piVar13 = iVar12 + 1;
        *(byte *)(iVar18 + iVar12) = bVar1;
        *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
        uVar19 = param_1[0x1d] - 1;
        iVar6 = param_1[0x1b] + 1;
        param_1[0x1d] = uVar19;
        param_1[0x1b] = iVar6;
        if (param_1[0x5a7] + -1 == *piVar13) break;
        goto LAB_42153170;
      }
      piVar13 = param_1 + 0x5a8;
      iVar12 = *piVar13;
      iVar18 = param_1[0x5a6];
      bVar1 = (&DAT_42160ea0)[uVar19 - 3 & 0xff];
      uVar9 = (uVar11 - param_1[0x1c] & 0xffff) - 1 & 0xffff;
      *(short *)(param_1[0x5a9] + iVar12 * 2) = (short)(uVar11 - param_1[0x1c]);
      *piVar13 = iVar12 + 1;
      *(char *)(iVar18 + iVar12) = (char)(uVar19 - 3);
      *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
      if (uVar9 < 0x100) {
        bVar1 = (&DAT_42161090)[uVar9];
      }
      else {
        bVar1 = (&DAT_42161190)[uVar9 >> 7];
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      uVar11 = param_1[0x18];
      iVar12 = param_1[0x5a7];
      iVar18 = *piVar13;
      uVar19 = param_1[0x1d] - uVar11;
      param_1[0x1d] = uVar19;
      if (uVar19 < 3 || (uint)param_1[0x20] < uVar11) {
        iVar6 = param_1[0x1b] + uVar11;
        param_1[0x18] = 0;
        param_1[0x1b] = iVar6;
        uVar11 = (uint)*(byte *)(param_1[0xe] + iVar6);
        param_1[0x12] = uVar11;
        param_1[0x12] =
             param_1[0x15] &
             ((uint)*(byte *)(param_1[0xe] + iVar6 + 1) ^ uVar11 << (param_1[0x16] & 0xffU));
      }
      else {
        iVar6 = uVar11 - 1;
        uVar4 = param_1[0x1b];
        iVar7 = param_1[0x11];
        uVar14 = param_1[0x16];
        iVar5 = param_1[0x10];
        uVar17 = param_1[0xd];
        uVar15 = param_1[0x15];
        param_1[0x18] = iVar6;
        pbVar16 = (byte *)(param_1[0xe] + uVar4 + 2);
        uVar8 = param_1[0x12];
        uVar9 = uVar4;
        do {
          uVar9 = uVar9 + 1;
          param_1[0x1b] = uVar9;
          pbVar16 = pbVar16 + 1;
          iVar6 = iVar6 + -1;
          uVar8 = (uVar8 << (uVar14 & 0xff) ^ (uint)*pbVar16) & uVar15;
          param_1[0x12] = uVar8;
          *(undefined2 *)(iVar5 + (uVar17 & uVar9) * 2) = *(undefined2 *)(iVar7 + uVar8 * 2);
          *(short *)(iVar7 + uVar8 * 2) = (short)uVar9;
          param_1[0x18] = iVar6;
        } while (iVar6 != 0);
        iVar6 = uVar4 + uVar11;
        param_1[0x1b] = iVar6;
      }
    } while (iVar12 + -1 != iVar18);
    iVar12 = param_1[0x17];
    if (iVar12 < 0) {
      iVar18 = 0;
    }
    else {
      iVar18 = param_1[0xe] + iVar12;
    }
    FUN_4215b080(param_1,iVar18,iVar6 - iVar12,0);
    iVar12 = *param_1;
    iVar18 = *(int *)(iVar12 + 0x1c);
    param_1[0x17] = param_1[0x1b];
    FUN_4215af40(iVar18);
    uVar19 = *(uint *)(iVar18 + 0x14);
    if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar18 + 0x14)) {
      uVar19 = *(uint *)(iVar12 + 0x10);
    }
    if (uVar19 != 0) {
      memcpy(*(void **)(iVar12 + 0xc),*(void **)(iVar18 + 0x10),uVar19);
      iVar6 = *(int *)(iVar18 + 0x10);
      iVar10 = *(int *)(iVar18 + 0x14) - uVar19;
      iVar5 = *(int *)(iVar12 + 0x14);
      *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar19;
      iVar7 = *(int *)(iVar12 + 0x10);
      *(uint *)(iVar18 + 0x10) = iVar6 + uVar19;
      *(uint *)(iVar12 + 0x10) = iVar7 - uVar19;
      *(uint *)(iVar12 + 0x14) = iVar5 + uVar19;
      *(int *)(iVar18 + 0x14) = iVar10;
      if (iVar10 == 0) {
        *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 8);
      }
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return false;
    }
  } while( true );
}
