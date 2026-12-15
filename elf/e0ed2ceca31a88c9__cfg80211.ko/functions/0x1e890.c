// 功能：构造按频段划分的发送速率掩码，核对传统速率和 HT、VHT 选择，超出设备能力的索引返回 -22。
// 名称：FUN_0001e890
// 地址：0x1e890
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001e890(int param_1,int param_2)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  char *pcVar9;
  char *pcVar8;
  undefined4 uVar10;
  ushort *puVar11;
  ushort *puVar13;
  ushort *puVar12;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  int *piVar19;
  int iVar20;
  undefined2 uVar21;
  ushort *puVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  ushort uStack_4e;
  ushort auStack_4c [8];
  undefined1 auStack_3c [4];
  ushort *puStack_38;
  ushort *puStack_34;
  int iStack_30;
  int iStack_2c;

  iVar20 = *(int *)(param_1 + 0x18);
  __memzero(param_2,0x6c);
  puVar7 = (undefined2 *)(param_2 + 0x1c);
  piVar19 = (int *)(iVar20 + 0x204);
  do {
    iVar5 = *piVar19;
    if (iVar5 != 0) {
      *(int *)(puVar7 + -0xe) = (1 << (*(uint *)(iVar5 + 0x10) & 0xff)) + -1;
      uVar10 = *(undefined4 *)(iVar5 + 0x1d);
      *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(iVar5 + 0x19);
      *(undefined4 *)(puVar7 + -10) = uVar10;
      puVar7[-8] = *(undefined2 *)(iVar5 + 0x21);
      if (*(char *)(iVar5 + 0x2c) != '\0') {
        uVar14 = (uint)*(ushort *)(iVar5 + 0x38);
        puVar6 = puVar7 + -8;
        do {
          uVar23 = uVar14 & 3;
          uVar21 = 0;
          uVar14 = uVar14 >> 2;
          if (uVar23 != 3) {
            uVar21 = *(undefined2 *)(&UNK_0002da74 + uVar23 * 2);
          }
          puVar6 = puVar6 + 1;
          *puVar6 = uVar21;
        } while (puVar6 != puVar7);
      }
    }
    puVar7 = puVar7 + 0x12;
    piVar19 = piVar19 + 1;
  } while (puVar7 != (undefined2 *)(param_2 + 0x88));
  puVar11 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x168);
  if (puVar11 == (ushort *)0x0) {
    return 0;
  }
  iVar5 = *puVar11 - 4;
  if (iVar5 < 4) {
    return 0;
  }
  puVar11 = puVar11 + 2;
  do {
    uVar14 = (uint)*puVar11;
    if (uVar14 < 4) {
      return 0;
    }
    if (iVar5 < (int)uVar14) {
      return 0;
    }
    uVar23 = puVar11[1] & 0xffff3fff;
    if (2 < uVar23) {
      return -0x16;
    }
    iVar16 = *(int *)(iVar20 + (uVar23 + 0x80) * 4 + 4);
    if (iVar16 == 0) {
      return -0x16;
    }
    iVar3 = nla_parse(auStack_3c,4,puVar11 + 2,uVar14 - 4,&DAT_0002da7c);
    puVar22 = puStack_34;
    if (iVar3 != 0) {
      return iVar3;
    }
    if (puStack_38 != (ushort *)0x0) {
      uVar14 = *puStack_38 - 4 & 0xff;
      if (uVar14 == 0) {
        *(undefined4 *)(param_2 + uVar23 * 0x24) = 0;
      }
      else {
        uVar17 = *(uint *)(iVar16 + 0x10);
        pbVar24 = (byte *)((int)puStack_38 + 3);
        uVar25 = 0;
        do {
          pbVar24 = pbVar24 + 1;
          if ((int)uVar17 < 1) {
            uVar15 = 0;
          }
          else {
            iVar3 = *(int *)(iVar16 + 4);
            uVar15 = 0;
            while (psVar18 = (short *)(iVar3 + 4), iVar3 = iVar3 + 0xc,
                  (ushort)((*pbVar24 & 0x7f) * 5) != *psVar18) {
              uVar15 = uVar15 + 1;
              if (uVar15 == uVar17) goto LAB_0001eb2a;
            }
            uVar25 = uVar25 | 1 << (uVar15 & 0xff);
          }
          if (uVar17 == uVar15) {
LAB_0001eb2a:
            *(undefined4 *)(param_2 + uVar23 * 0x24) = 0;
            goto LAB_0001eaa4;
          }
        } while (pbVar24 != (byte *)((int)puStack_38 + (uVar14 - 1 & 0xff) + 4));
        *(uint *)(param_2 + uVar23 * 0x24) = uVar25;
        if (uVar25 != 0) goto LAB_0001eaac;
      }
LAB_0001eaa4:
      if (*puStack_38 != 4) {
        return -0x16;
      }
    }
LAB_0001eaac:
    if (puStack_34 != (ushort *)0x0) {
      uVar14 = *puStack_34 - 4 & 0xff;
      iVar3 = uVar23 * 0x24 + param_2 + 4;
      __memzero(iVar3,10);
      if (uVar14 != 0) {
        pbVar24 = (byte *)((int)puVar22 + 3);
        do {
          pbVar24 = pbVar24 + 1;
          bVar1 = *pbVar24;
          uVar25 = 1 << (bVar1 & 7);
          if (0x4f < bVar1) {
            return -0x16;
          }
          CSDB();  // 0x1eaf4 原件为 af f3 14 80，位于掩码生成与索引使用之间。
          uVar17 = (uint)(bVar1 >> 3) & -(uint)(bVar1 >> 3 < 10);
          if ((*(byte *)(iVar16 + uVar17 + 0x19) & uVar25) == 0) {
            return -0x16;
          }
          *(byte *)(iVar3 + uVar17) = (byte)uVar25 | *(byte *)(iVar3 + uVar17);
        } while (pbVar24 != (byte *)((int)puVar22 + (uVar14 - 1 & 0xff) + 4));
      }
    }
    iVar3 = iStack_30;
    if (iStack_30 != 0) {
      uVar14 = (uint)*(ushort *)(iVar16 + 0x38);
      auStack_4c[0] = 0;
      auStack_4c[1] = 0;
      auStack_4c[2] = 0;
      auStack_4c[3] = 0;
      auStack_4c[4] = 0;
      auStack_4c[5] = 0;
      auStack_4c[6] = 0;
      auStack_4c[7] = 0;
      if (*(char *)(iVar16 + 0x2c) == '\0') {
        return -0x16;
      }
      iVar16 = uVar23 * 0x24 + param_2;
      __memzero(iVar16 + 0xe,0x10);
      puVar2 = &uStack_4e;
      puVar22 = puVar2;
      do {
        uVar25 = uVar14 & 3;
        uVar4 = 0;
        uVar14 = uVar14 >> 2;
        if (uVar25 != 3) {
          uVar4 = *(ushort *)(&UNK_0002da74 + uVar25 * 2);
        }
        puVar22 = puVar22 + 1;
        *puVar22 = uVar4;
      } while (auStack_4c + 7 != puVar22);
      puVar22 = (ushort *)(iVar16 + 0xc);
      puVar12 = (ushort *)(iVar3 + 4);
      do {
        puVar13 = puVar12 + 1;
        puVar2 = puVar2 + 1;
        if ((*puVar12 & ~*puVar2) != 0) {
          return -0x16;
        }
        puVar22 = puVar22 + 1;
        *puVar22 = *puVar12;
        puVar12 = puVar13;
      } while (puVar13 != (ushort *)(iVar3 + 0x14));
    }
    if ((iStack_2c != 0) &&
       (bVar1 = *(byte *)(iStack_2c + 4), *(uint *)(uVar23 * 0x24 + param_2 + 0x20) = (uint)bVar1,
       2 < bVar1)) {
      return -0x16;
    }
    if (*(int *)(param_2 + uVar23 * 0x24) == 0) {
      iVar20 = *(int *)(iVar20 + (uVar23 + 0x80) * 4 + 4);
      if ((*(char *)(iVar20 + 0x16) == '\0') && (*(char *)(iVar20 + 0x2c) == '\0')) {
        return -0x16;
      }
      iVar20 = uVar23 * 0x24;
      pcVar9 = (char *)(iVar20 + 4 + param_2);
      do {
        pcVar8 = pcVar9 + 1;
        if (*pcVar9 != '\0') {
          return 0;
        }
        pcVar9 = pcVar8;
      } while ((char *)(param_2 + 0xe + iVar20) != pcVar8);
      psVar18 = (short *)(param_2 + iVar20 + 0xc);
      do {
        psVar18 = psVar18 + 1;
        if (*psVar18 != 0) {
          return 0;
        }
      } while ((undefined2 *)(param_2 + 0x1c) + uVar23 * 0x12 != psVar18);
      return -0x16;
    }
    uVar14 = *puVar11 + 3 & 0xfffffffc;
    iVar5 = iVar5 - uVar14;
    puVar11 = (ushort *)((int)puVar11 + uVar14);
    if (iVar5 < 4) {
      return 0;
    }
  } while( true );
}
