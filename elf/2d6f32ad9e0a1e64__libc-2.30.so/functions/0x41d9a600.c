// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strlen、FUN_41da2f60，操作全局量 LAB_41d9a808、LAB_41d9a752，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d9a600
// 地址：0x41d9a600
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d9a600(byte *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_48;
  char *local_3c;

  if (param_4 == 0) {
    pcVar12 = (char *)0x0;
    local_3c = (char *)0x0;
  }
  else {
    pcVar12 = *(char **)(*(int *)(param_5 + 4) + 0x2c);
    if ((byte)(*pcVar12 - 1U) < 0xfe) {
      local_3c = *(char **)(*(int *)(param_5 + 4) + 0x28);
      if (*local_3c == '\0') {
        local_3c = (char *)0x0;
        pcVar12 = (char *)0x0;
      }
    }
    else {
      pcVar12 = (char *)0x0;
      local_3c = (char *)0x0;
    }
  }
  if (param_3 == 1 || 0x24 < param_3) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x16;
    return 0;
  }
  uVar8 = (uint)*param_1;
  uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar8 * 2);
  pbVar13 = param_1;
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar13 = pbVar13 + 1;
    uVar8 = (uint)*pbVar13;
    uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar8 * 2);
  }
  if (uVar8 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41d9a808;
  }
  if (uVar8 == 0x2d) {
    pbVar13 = pbVar13 + 1;
    bVar3 = true;
  }
  else {
    if (uVar8 == 0x2b) {
      pbVar13 = pbVar13 + 1;
    }
    bVar3 = false;
  }
  uVar8 = (uint)*pbVar13;
  if (uVar8 == 0x30) {
    if ((param_3 & 0xffffffef) != 0) goto LAB_41d9a752;
    pbVar6 = (byte *)0x0;
    pbVar5 = pbVar6;
    if (*(int *)(&DAT_41e31a8c + (uint)pbVar13[1] * 4) == 0x58) {
      uVar8 = (uint)pbVar13[2];
      pbVar13 = pbVar13 + 2;
      iVar7 = 0xe;
      param_3 = 0x10;
      goto LAB_41d9a696;
    }
    if (param_3 != 0) goto LAB_41d9a752;
    param_3 = 8;
    uVar15 = 0x1fffffff;
    local_48 = 7;
    pbVar17 = pbVar13;
LAB_41d9a6b8:
    uVar4 = 0;
    bVar2 = false;
    pbVar13 = pbVar17;
LAB_41d9a6f4:
    do {
      uVar9 = uVar8 - 0x30 & 0xff;
      if (uVar9 < 10) {
LAB_41d9a714:
        if ((int)param_3 <= (int)uVar9) break;
        if ((uVar15 < uVar4) || (!(uVar9 <= local_48 || uVar4 != uVar15))) {
          uVar8 = (uint)pbVar13[1];
          pbVar13 = pbVar13 + 1;
          bVar2 = true;
          if (!(pbVar13 != pbVar6 && uVar8 != 0)) break;
          goto LAB_41d9a6f4;
        }
        uVar4 = uVar4 * param_3 + uVar9;
      }
      else {
        if (pbVar5 == (byte *)0x0) {
LAB_41d9a700:
          if ((int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar8 * 2) << 0x15) < 0) {
            uVar9 = (uint)(byte)((&DAT_41e31a8c)[(short)uVar8 * 4] - 0x37);
            goto LAB_41d9a714;
          }
          break;
        }
        pbVar11 = pbVar13 + -1;
        pbVar16 = (byte *)(local_3c + -1);
        pbVar10 = (byte *)0x0;
        do {
          pbVar16 = pbVar16 + 1;
          pbVar11 = pbVar11 + 1;
          if (*pbVar16 != *pbVar11) {
            if (pbVar5 != pbVar10) goto LAB_41d9a700;
            break;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 != pbVar5);
        pbVar13 = pbVar13 + (int)(pbVar5 + -1);
      }
      uVar8 = (uint)pbVar13[1];
      pbVar13 = pbVar13 + 1;
    } while (!(pbVar13 == pbVar6 || uVar8 == 0));
    if (pbVar17 != pbVar13) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar13;
      }
      if (!bVar2) {
        if (!bVar3) {
          return uVar4;
        }
        return -uVar4;
      }
      iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar7) = 0x22;
      return 0xffffffff;
    }
  }
  else if (param_3 == 0) {
LAB_41d9a68a:
    iVar7 = 8;
    param_3 = 10;
    pbVar6 = (byte *)0x0;
    pbVar5 = (byte *)0x0;
    if (pcVar12 == (char *)0x0) goto LAB_41d9a696;
    pbVar5 = (byte *)strlen(local_3c);
    if (pbVar5 != (byte *)0x0) {
      pbVar16 = (byte *)(local_3c + -1);
      pbVar6 = pbVar13;
      uVar15 = uVar8;
      pbVar17 = pbVar16;
      while (pbVar17 = pbVar17 + 1, *pbVar17 == uVar15) {
        if (pbVar17 == pbVar16 + (int)pbVar5) goto LAB_41d9a7e8;
        pbVar6 = pbVar6 + 1;
        uVar15 = (uint)*pbVar6;
      }
      pbVar6 = pbVar13;
      if (uVar8 != 0) {
        iVar7 = -(int)pbVar13;
        pbVar17 = pbVar13 + -1 + (int)pbVar5;
        do {
          if (9 < uVar8 - 0x30) {
            pbVar10 = pbVar6 + -1;
            pbVar11 = pbVar16;
            do {
              pbVar11 = pbVar11 + 1;
              pbVar14 = pbVar10 + iVar7 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar11 != *pbVar10) {
                if ((pbVar14 < pbVar5) &&
                   ((-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar8 * 2) << 0x15) ||
                    (0x40 < *(int *)(&DAT_41e31a8c + (short)uVar8 * 4))))) goto LAB_41d9a8d2;
                break;
              }
            } while (pbVar10 != pbVar17);
          }
          pbVar6 = pbVar6 + 1;
          uVar8 = (uint)*pbVar6;
          iVar7 = iVar7 + -1;
          pbVar17 = pbVar17 + 1;
        } while (uVar8 != 0);
      }
LAB_41d9a8d2:
      pbVar6 = (byte *)FUN_41da2f60(pbVar13,pbVar6,local_3c,pcVar12);
      uVar8 = (uint)*pbVar13;
      param_3 = 10;
      iVar7 = 8;
      goto LAB_41d9a696;
    }
  }
  else {
LAB_41d9a752:
    if (param_3 == 10) goto LAB_41d9a68a;
    pbVar6 = (byte *)0x0;
    iVar7 = param_3 - 2;
    pbVar5 = (byte *)0x0;
LAB_41d9a696:
    local_48 = (uint)(byte)(&UNK_41e3e208)[iVar7];
    uVar15 = *(uint *)(&DAT_41e3e22c + iVar7 * 4);
    pbVar17 = pbVar13;
    if (pbVar6 != pbVar13 && uVar8 != 0) goto LAB_41d9a6b8;
  }
LAB_41d9a7e8:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((1 < (int)pbVar13 - (int)param_1) &&
      (*(int *)(&DAT_41e31a8c + (uint)pbVar13[-1] * 4) == 0x58)) && (pbVar13[-2] == 0x30)) {
    *param_2 = pbVar13 + -1;
    return 0;
  }
LAB_41d9a808:
  *param_2 = param_1;
  return 0;
}
