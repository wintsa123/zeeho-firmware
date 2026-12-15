// 功能：内部函数：作为内部辅助例程执行数据处理；调用 uVar15 << uVar4 | uVar10 >>，使用字符串 "0123456789abcdefghijklmnopqrstuvwxyz"，并访问全局量 DAT_41e3eabc，根据条件分支处理。
// 名称：FUN_41da32a0
// 地址：0x41da32a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da32a0(uint param_1,uint param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  sbyte sVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  bool bVar18;
  uint local_58;
  ulonglong local_50;
  uint local_3c [6];

  if (param_5 == 0) {
    pcVar6 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  else {
    pcVar6 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  if (param_4 == 8) {
    if (param_2 == 0) {
      pcVar8 = param_3;
    }
    else {
      pcVar8 = param_3;
      do {
        uVar4 = param_1 & 7;
        param_1 = param_1 >> 3;
        pcVar8 = pcVar8 + -1;
        *pcVar8 = pcVar6[uVar4];
      } while (pcVar8 != param_3 + -10);
      param_1 = (param_2 & 1) << 2 | param_1;
      pcVar8 = param_3 + -10;
      if (param_2 >> 1 != 0) {
        param_3[-0xb] = pcVar6[param_1];
        pcVar8 = param_3 + -0xb;
        param_1 = param_2 >> 1;
      }
    }
    do {
      uVar4 = param_1 & 7;
      param_1 = param_1 >> 3;
      pcVar8[-1] = pcVar6[uVar4];
      pcVar8 = pcVar8 + -1;
    } while (param_1 != 0);
    return;
  }
  if (param_4 == 0x10) {
    if (param_2 == 0) {
      pcVar8 = param_3;
      param_2 = param_1;
    }
    else {
      pcVar8 = param_3 + -8;
      do {
        uVar4 = param_1 & 0xf;
        param_1 = param_1 >> 4;
        param_3 = param_3 + -1;
        *param_3 = pcVar6[uVar4];
      } while (param_3 != pcVar8);
    }
    do {
      uVar4 = param_2 >> 4;
      pcVar8[-1] = pcVar6[param_2 & 0xf];
      pcVar8 = pcVar8 + -1;
      param_2 = uVar4;
    } while (uVar4 != 0);
  }
  else {
    iVar9 = param_4 + -2;
    if (param_2 == 0) {
      iVar16 = 1;
      local_3c[2] = param_1;
    }
    else {
      iVar16 = iVar9 * 0x14;
      uVar4 = (uint)(byte)(&DAT_41e3eabc)[iVar16];
      uVar13 = *(uint *)(&DAT_41e3eac0 + iVar16) << uVar4;
      if (param_2 < *(uint *)(&DAT_41e3eac0 + iVar16)) {
        uVar14 = param_2 << uVar4 | param_1 << (uVar4 - 0x20 & 0xff) |
                 param_1 >> (0x20 - uVar4 & 0xff);
        local_3c[2] = (int)((ulonglong)*(uint *)(&DAT_41e3eac4 + iVar16) * (ulonglong)uVar14 >> 0x20
                           ) + uVar14;
        uVar12 = (uint)((ulonglong)local_3c[2] * (ulonglong)uVar13);
        uVar15 = (param_1 << uVar4) - uVar12;
        uVar14 = uVar14 - (int)((ulonglong)local_3c[2] * (ulonglong)uVar13 >> 0x20);
        uVar12 = (uint)(param_1 << uVar4 < uVar12);
        if (uVar14 != uVar12) {
          bVar18 = uVar15 < uVar13;
          uVar15 = uVar15 - uVar13;
          if (uVar14 - uVar12 == (uint)bVar18) {
            local_3c[2] = local_3c[2] + 1;
          }
          else {
            uVar15 = uVar15 - uVar13;
            local_3c[2] = local_3c[2] + 2;
          }
        }
        if (uVar13 <= uVar15) {
          uVar15 = uVar15 - uVar13;
          local_3c[2] = local_3c[2] + 1;
        }
        param_1 = uVar15 >> uVar4;
        local_3c[3] = param_1;
        iVar16 = 2;
      }
      else {
        if (uVar4 == 0) {
          local_50 = 0;
          uVar14 = 0;
        }
        else {
          uVar14 = -uVar4 + 0x40;
          uVar14 = param_1 >> (uVar14 & 0xff) | param_2 << (0x20 - uVar14 & 0xff) |
                   param_2 >> (-uVar4 + 0x20 & 0xff);
          local_50 = (ulonglong)uVar14;
        }
        local_3c[0] = -uVar4 + 0x20;
        uVar10 = param_1 >> (local_3c[0] & 0xff) | param_2 << (0x20 - local_3c[0] & 0xff) |
                 param_2 >> (-uVar4 & 0xff);
        uVar11 = *(uint *)(&DAT_41e3eac4 + iVar9 * 0x14);
        uVar15 = (int)(uVar11 * local_50 >> 0x20) + uVar14;
        uVar7 = (uint)((ulonglong)uVar15 * (ulonglong)uVar13);
        uVar12 = uVar10 - uVar7;
        uVar14 = uVar14 - (int)((ulonglong)uVar15 * (ulonglong)uVar13 >> 0x20);
        uVar7 = (uint)(uVar10 < uVar7);
        if (uVar14 != uVar7) {
          bVar18 = uVar12 < uVar13;
          uVar12 = uVar12 - uVar13;
          if (uVar14 - uVar7 == (uint)bVar18) {
            uVar15 = uVar15 + 1;
          }
          else {
            uVar12 = uVar12 - uVar13;
            uVar15 = uVar15 + 2;
          }
        }
        if (uVar13 <= uVar12) {
          uVar12 = uVar12 - uVar13;
          uVar15 = uVar15 + 1;
        }
        uVar10 = (int)((ulonglong)uVar11 * (ulonglong)uVar12 >> 0x20) + uVar12;
        local_58 = (uint)((ulonglong)uVar10 * (ulonglong)uVar13);
        uVar7 = (param_1 << uVar4) - local_58;
        uVar12 = uVar12 - (int)((ulonglong)uVar10 * (ulonglong)uVar13 >> 0x20);
        uVar14 = (uint)(param_1 << uVar4 < local_58);
        if (uVar12 != uVar14) {
          bVar18 = uVar7 < uVar13;
          uVar7 = uVar7 - uVar13;
          if (uVar12 - uVar14 == (uint)bVar18) {
            uVar10 = uVar10 + 1;
          }
          else {
            uVar7 = uVar7 - uVar13;
            uVar10 = uVar10 + 2;
          }
        }
        if (uVar13 <= uVar7) {
          uVar7 = uVar7 - uVar13;
          uVar10 = uVar10 + 1;
        }
        param_1 = uVar7 >> uVar4;
        if (uVar4 != 0) {
          uVar15 = uVar15 << uVar4 | uVar10 >> (local_3c[0] & 0xff);
        }
        local_3c[2] = uVar15 + (int)((ulonglong)uVar11 * (ulonglong)uVar15 >> 0x20);
        local_58 = (uint)((ulonglong)local_3c[2] * (ulonglong)uVar13);
        uVar12 = (uVar10 << uVar4) - local_58;
        uVar15 = uVar15 - (int)((ulonglong)local_3c[2] * (ulonglong)uVar13 >> 0x20);
        uVar14 = (uint)(uVar10 << uVar4 < local_58);
        if (uVar15 != uVar14) {
          bVar18 = uVar12 < uVar13;
          uVar12 = uVar12 - uVar13;
          if (uVar15 - uVar14 == (uint)bVar18) {
            local_3c[2] = local_3c[2] + 1;
          }
          else {
            uVar12 = uVar12 - uVar13;
            local_3c[2] = local_3c[2] + 2;
          }
        }
        iVar16 = 3;
        if (uVar13 <= uVar12) {
          uVar12 = uVar12 - uVar13;
          local_3c[2] = local_3c[2] + 1;
        }
        local_3c[3] = uVar12 >> uVar4;
      }
    }
    iVar9 = iVar9 * 0x14;
    uVar4 = *(uint *)(&DAT_41e3eab4 + iVar9);
    cVar1 = (&DAT_41e3eab8)[iVar9];
    pcVar8 = param_3;
    puVar17 = local_3c + iVar16;
    while( true ) {
      pcVar5 = pcVar8;
      if (cVar1 == '\0') {
        iVar16 = 0;
        if (param_1 != 0) {
          sVar2 = (&DAT_41e3eab9)[iVar9];
          do {
            uVar13 = (uint)((ulonglong)param_1 * (ulonglong)uVar4 >> 0x20) >> sVar2;
            pcVar5 = pcVar5 + -1;
            *pcVar5 = pcVar6[param_1 - uVar13 * param_4];
            iVar16 = (int)pcVar8 - (int)pcVar5;
            param_1 = uVar13;
          } while (uVar13 != 0);
        }
      }
      else if (param_1 == 0) {
        iVar16 = 0;
      }
      else {
        bVar3 = (&DAT_41e3eab9)[iVar9];
        do {
          iVar16 = (int)((ulonglong)param_1 * (ulonglong)uVar4 >> 0x20);
          uVar13 = iVar16 + (param_1 - iVar16 >> 1) >> (bVar3 - 1 & 0xff);
          pcVar5 = pcVar5 + -1;
          *pcVar5 = pcVar6[param_1 - uVar13 * param_4];
          iVar16 = (int)pcVar8 - (int)pcVar5;
          param_1 = uVar13;
        } while (uVar13 != 0);
      }
      if (local_3c + 1 == puVar17) break;
      if (iVar16 < (int)(uint)(byte)(&DAT_41e3eabd)[iVar9]) {
        pcVar8 = pcVar5 + (iVar16 - (uint)(byte)(&DAT_41e3eabd)[iVar9]);
        do {
          pcVar5 = pcVar5 + -1;
          *pcVar5 = '0';
        } while (pcVar5 != pcVar8);
      }
      else {
        pcVar8 = pcVar5;
      }
      param_1 = *puVar17;
      puVar17 = puVar17 + -1;
    }
    if (pcVar5 == param_3) {
      pcVar5[-1] = '0';
    }
  }
  return;
}
