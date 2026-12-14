// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42152858、FUN_4215b080、FUN_4215af40、memcpy、FUN_42152a0c，操作全局量 LAB_42153524、LAB_421535fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_42153508
// 地址：0x42153508
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

bool FUN_42153508(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  uVar4 = param_1[0x1d];
LAB_42153524:
  if (uVar4 < 0x106) goto LAB_421535fc;
LAB_4215352a:
  uVar12 = param_1[0x1b];
  uVar4 = 2;
  iVar14 = param_1[0x11];
  iVar15 = param_1[0x1c];
  uVar6 = ((uint)*(byte *)(param_1[0xe] + uVar12 + 2) ^ param_1[0x12] << (param_1[0x16] & 0xffU)) &
          param_1[0x15];
  uVar10 = param_1[0x18];
  uVar2 = *(ushort *)(iVar14 + uVar6 * 2);
  param_1[0x12] = uVar6;
  *(ushort *)(param_1[0x10] + (uVar12 & param_1[0xd]) * 2) = uVar2;
  *(short *)(iVar14 + uVar6 * 2) = (short)uVar12;
  param_1[0x1e] = uVar10;
  param_1[0x18] = 2;
  param_1[0x19] = iVar15;
  if (((uVar2 != 0) && (uVar10 < (uint)param_1[0x20])) && (uVar12 - uVar2 <= param_1[0xb] - 0x106U))
  {
    uVar4 = FUN_42152858(param_1);
    param_1[0x18] = uVar4;
    if (uVar4 < 6) {
      if (param_1[0x22] == 1) {
        uVar12 = param_1[0x1b];
      }
      else {
        if (uVar4 != 3) goto LAB_42153828;
        uVar12 = param_1[0x1b];
        if (uVar12 - param_1[0x1c] < 0x1001) {
          uVar10 = param_1[0x1e];
          goto LAB_4215357e;
        }
      }
      uVar10 = param_1[0x1e];
      param_1[0x18] = 2;
      if (uVar10 < 3) goto LAB_42153588;
LAB_421536ae:
      iVar15 = param_1[0x19];
      piVar7 = param_1 + 0x5a8;
      iVar5 = *piVar7;
      bVar1 = (&DAT_42160ea0)[uVar10 - 3 & 0xff];
      iVar13 = param_1[0x5a6];
      iVar14 = param_1[0x1d];
      *(short *)(param_1[0x5a9] + iVar5 * 2) = (short)(uVar12 - iVar15) + -1;
      *piVar7 = iVar5 + 1;
      *(char *)(iVar13 + iVar5) = (char)(uVar10 - 3);
      uVar4 = (uVar12 - iVar15 & 0xffff) - 2 & 0xffff;
      *(short *)(param_1 + bVar1 + 0x126) = (short)param_1[bVar1 + 0x126] + 1;
      if (uVar4 < 0x100) {
        bVar1 = (&DAT_42161090)[uVar4];
      }
      else {
        bVar1 = (&DAT_42161190)[uVar4 >> 7];
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      iVar5 = param_1[0x1e];
      iVar15 = param_1[0x5a7];
      iVar13 = iVar5 + param_1[0x1b];
      uVar10 = iVar13 - 1;
      uVar6 = param_1[0x1b] + 1;
      iVar8 = *piVar7;
      uVar4 = (param_1[0x1d] + 1) - iVar5;
      param_1[0x1d] = uVar4;
      param_1[0x1e] = iVar5 + -2;
      do {
        iVar5 = (iVar13 + -2) - uVar6;
        param_1[0x1b] = uVar6;
        if (iVar14 + -3 + uVar12 < uVar6) {
          param_1[0x1e] = iVar5;
        }
        else {
          iVar11 = param_1[0x11];
          uVar9 = ((uint)*(byte *)(param_1[0xe] + uVar6 + 2) ^
                  param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
          param_1[0x12] = uVar9;
          *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar6) * 2) =
               *(undefined2 *)(iVar11 + uVar9 * 2);
          *(short *)(iVar11 + uVar9 * 2) = (short)uVar6;
          param_1[0x1e] = iVar5;
        }
        uVar6 = uVar6 + 1;
      } while (uVar10 != uVar6);
      iVar14 = 0;
      param_1[0x1b] = uVar10;
      param_1[0x1a] = 0;
      param_1[0x18] = 2;
      if (iVar8 == iVar15 + -1) {
        iVar15 = param_1[0x17];
        if (-1 < iVar15) {
          iVar14 = param_1[0xe] + iVar15;
        }
        FUN_4215b080(param_1,iVar14,uVar10 - iVar15,0);
        iVar14 = *param_1;
        iVar15 = *(int *)(iVar14 + 0x1c);
        param_1[0x17] = param_1[0x1b];
        FUN_4215af40(iVar15);
        uVar4 = *(uint *)(iVar15 + 0x14);
        if (*(uint *)(iVar14 + 0x10) <= *(uint *)(iVar15 + 0x14)) {
          uVar4 = *(uint *)(iVar14 + 0x10);
        }
        if (uVar4 != 0) {
          memcpy(*(void **)(iVar14 + 0xc),*(void **)(iVar15 + 0x10),uVar4);
          iVar8 = *(int *)(iVar15 + 0x10);
          iVar13 = *(int *)(iVar15 + 0x14) - uVar4;
          iVar11 = *(int *)(iVar14 + 0x14);
          *(uint *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + uVar4;
          iVar5 = *(int *)(iVar14 + 0x10);
          *(uint *)(iVar15 + 0x10) = iVar8 + uVar4;
          *(uint *)(iVar14 + 0x10) = iVar5 - uVar4;
          *(uint *)(iVar14 + 0x14) = iVar11 + uVar4;
          *(int *)(iVar15 + 0x14) = iVar13;
          if (iVar13 == 0) {
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar15 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) == 0) {
          return false;
        }
        uVar4 = param_1[0x1d];
      }
      goto LAB_42153524;
    }
LAB_42153828:
    uVar10 = param_1[0x1e];
    uVar12 = param_1[0x1b];
  }
LAB_4215357e:
  while( true ) {
    if ((2 < uVar10) && (uVar4 <= uVar10)) goto LAB_421536ae;
LAB_42153588:
    if (param_1[0x1a] != 0) {
      piVar7 = param_1 + 0x5a8;
      iVar14 = *piVar7;
      iVar13 = param_1[0x5a6];
      iVar15 = 0;
      bVar1 = *(byte *)(param_1[0xe] + uVar12 + -1);
      *(undefined2 *)(param_1[0x5a9] + iVar14 * 2) = 0;
      *piVar7 = iVar14 + 1;
      *(byte *)(iVar13 + iVar14) = bVar1;
      *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
      if (*piVar7 == param_1[0x5a7] + -1) {
        iVar14 = param_1[0x17];
        if (-1 < iVar14) {
          iVar15 = param_1[0xe] + iVar14;
        }
        FUN_4215b080(param_1,iVar15,param_1[0x1b] - iVar14,0);
        iVar14 = *param_1;
        iVar15 = *(int *)(iVar14 + 0x1c);
        param_1[0x17] = param_1[0x1b];
        FUN_4215af40(iVar15);
        uVar4 = *(uint *)(iVar15 + 0x14);
        if (*(uint *)(iVar14 + 0x10) <= *(uint *)(iVar15 + 0x14)) {
          uVar4 = *(uint *)(iVar14 + 0x10);
        }
        if (uVar4 != 0) {
          memcpy(*(void **)(iVar14 + 0xc),*(void **)(iVar15 + 0x10),uVar4);
          iVar8 = *(int *)(iVar15 + 0x10);
          iVar13 = *(int *)(iVar15 + 0x14) - uVar4;
          iVar5 = *(int *)(iVar14 + 0x10);
          *(uint *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + uVar4;
          iVar11 = *(int *)(iVar14 + 0x14);
          *(uint *)(iVar15 + 0x10) = iVar8 + uVar4;
          *(uint *)(iVar14 + 0x10) = iVar5 - uVar4;
          *(uint *)(iVar14 + 0x14) = iVar11 + uVar4;
          *(int *)(iVar15 + 0x14) = iVar13;
          if (iVar13 == 0) {
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar15 + 8);
          }
        }
      }
      iVar14 = *(int *)(*param_1 + 0x10);
      uVar4 = param_1[0x1d] - 1;
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1d] = uVar4;
      if (iVar14 == 0) {
        return false;
      }
      goto LAB_42153524;
    }
    iVar14 = param_1[0x1d];
    param_1[0x1b] = uVar12 + 1;
    param_1[0x1a] = 1;
    param_1[0x1d] = iVar14 - 1U;
    if (0x105 < iVar14 - 1U) break;
LAB_421535fc:
    FUN_42152a0c(param_1);
    uVar4 = param_1[0x1d];
    if (0x105 < uVar4) break;
    if (param_2 == 0) {
      return false;
    }
    if (uVar4 == 0) {
      if (param_1[0x1a] != 0) {
        iVar15 = param_1[0x5a6];
        iVar14 = param_1[0x5a8];
        bVar1 = *(byte *)(param_1[0x1b] + param_1[0xe] + -1);
        *(undefined2 *)(param_1[0x5a9] + iVar14 * 2) = 0;
        param_1[0x5a8] = iVar14 + 1;
        *(byte *)(iVar15 + iVar14) = bVar1;
        *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
        param_1[0x1a] = 0;
      }
      uVar6 = param_1[0x1b];
      uVar4 = uVar6;
      if (1 < uVar6) {
        uVar4 = 2;
      }
      param_1[0x5ad] = uVar4;
      if (param_2 == 4) {
        iVar14 = param_1[0x17];
        if (iVar14 < 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = param_1[0xe] + iVar14;
        }
        FUN_4215b080(param_1,iVar15,uVar6 - iVar14,1);
        iVar15 = *param_1;
        iVar14 = *(int *)(iVar15 + 0x1c);
        param_1[0x17] = param_1[0x1b];
        FUN_4215af40(iVar14);
        uVar4 = *(uint *)(iVar14 + 0x14);
        if (*(uint *)(iVar15 + 0x10) <= *(uint *)(iVar14 + 0x14)) {
          uVar4 = *(uint *)(iVar15 + 0x10);
        }
        if (uVar4 != 0) {
          memcpy(*(void **)(iVar15 + 0xc),*(void **)(iVar14 + 0x10),uVar4);
          iVar8 = *(int *)(iVar14 + 0x10);
          iVar11 = *(int *)(iVar14 + 0x14) - uVar4;
          iVar13 = *(int *)(iVar15 + 0x14);
          *(uint *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + uVar4;
          iVar5 = *(int *)(iVar15 + 0x10);
          *(uint *)(iVar14 + 0x10) = iVar8 + uVar4;
          *(uint *)(iVar15 + 0x10) = iVar5 - uVar4;
          *(uint *)(iVar15 + 0x14) = iVar13 + uVar4;
          *(int *)(iVar14 + 0x14) = iVar11;
          if (iVar11 == 0) {
            *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar14 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) == 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        return (bool)uVar3;
      }
      if (param_1[0x5a8] == 0) {
        return true;
      }
      iVar14 = param_1[0x17];
      if (iVar14 < 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = param_1[0xe] + iVar14;
      }
      FUN_4215b080(param_1,iVar15,uVar6 - iVar14,0);
      iVar15 = *param_1;
      iVar14 = *(int *)(iVar15 + 0x1c);
      param_1[0x17] = param_1[0x1b];
      FUN_4215af40(iVar14);
      uVar4 = *(uint *)(iVar14 + 0x14);
      if (*(uint *)(iVar15 + 0x10) <= *(uint *)(iVar14 + 0x14)) {
        uVar4 = *(uint *)(iVar15 + 0x10);
      }
      if (uVar4 != 0) {
        memcpy(*(void **)(iVar15 + 0xc),*(void **)(iVar14 + 0x10),uVar4);
        iVar8 = *(int *)(iVar14 + 0x10);
        iVar11 = *(int *)(iVar14 + 0x14) - uVar4;
        iVar13 = *(int *)(iVar15 + 0x14);
        *(uint *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + uVar4;
        iVar5 = *(int *)(iVar15 + 0x10);
        *(uint *)(iVar14 + 0x10) = iVar8 + uVar4;
        *(uint *)(iVar15 + 0x10) = iVar5 - uVar4;
        *(uint *)(iVar15 + 0x14) = iVar13 + uVar4;
        *(int *)(iVar14 + 0x14) = iVar11;
        if (iVar11 == 0) {
          *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar14 + 8);
        }
      }
      return *(int *)(*param_1 + 0x10) != 0;
    }
    if (2 < uVar4) break;
    uVar10 = param_1[0x18];
    uVar4 = 2;
    uVar12 = param_1[0x1b];
    param_1[0x18] = 2;
    param_1[0x1e] = uVar10;
    param_1[0x19] = param_1[0x1c];
  }
  goto LAB_4215352a;
}
