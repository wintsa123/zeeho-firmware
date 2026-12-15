// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a4c、mxml_error，使用字符串 "Bad control character 0x%02x not allowed by X…"，并访问全局量 LAB_00013ce6，根据条件分支处理。
// 名称：FUN_00013a86
// 地址：0x13a86
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

uint FUN_00013a86(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;

  while( true ) {
    if ((*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 4)) &&
       (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
      return 0xffffffff;
    }
    pbVar6 = *(byte **)(param_1 + 4);
    pbVar9 = pbVar6 + 1;
    *(byte **)(param_1 + 4) = pbVar9;
    bVar1 = *pbVar6;
    uVar14 = (uint)bVar1;
    iVar7 = *param_2;
    if (iVar7 == 1) break;
    if (iVar7 == 2) {
      if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
        return 0xffffffff;
      }
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar12 = pbVar9 + 1;
      *(byte **)(param_1 + 4) = pbVar12;
      bVar2 = *pbVar9;
      pbVar6 = (byte *)(uint)bVar2;
      uVar14 = (uint)CONCAT11(bVar2,bVar1);
      if (0x1f < uVar14) {
        if (0x3ff < uVar14 - 0xd800) {
          return uVar14;
        }
        if ((*(byte **)(param_1 + 8) <= pbVar12) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
          return 0xffffffff;
        }
        puVar8 = *(undefined1 **)(param_1 + 4);
        puVar13 = puVar8 + 1;
        *(undefined1 **)(param_1 + 4) = puVar13;
        uVar3 = *puVar8;
        if ((*(undefined1 **)(param_1 + 8) <= puVar13) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)
           ) {
          return 0xffffffff;
        }
        puVar8 = *(undefined1 **)(param_1 + 4);
        *(undefined1 **)(param_1 + 4) = puVar8 + 1;
        uVar4 = CONCAT11(*puVar8,uVar3);
        goto LAB_00013ce6;
      }
      if (uVar14 == 0xd) {
        return 0xd;
      }
      pbVar9 = (byte *)(uVar14 - 9);
      if (pbVar9 < (byte *)0x2) {
        return uVar14;
      }
      pcVar5 = "Bad control character 0x%02x not allowed by XML standard!";
      goto LAB_00013ad4;
    }
    if (iVar7 != 0) {
      return uVar14;
    }
    pbVar6 = (byte *)(uVar14 << 0x18);
    if (-1 < (int)pbVar6) {
      if (0x1f < uVar14) {
        return uVar14;
      }
      if (uVar14 == 10) {
        return 10;
      }
      if (uVar14 == 0xd) {
        return 0xd;
      }
      if (uVar14 == 9) {
        return 9;
      }
      pcVar5 = "Bad control character 0x%02x not allowed by XML standard!";
      goto LAB_00013ad4;
    }
    if (uVar14 == 0xfe) {
      if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
        return 0xffffffff;
      }
      pcVar5 = *(char **)(param_1 + 4);
      *(char **)(param_1 + 4) = pcVar5 + 1;
      if (*pcVar5 != -1) {
        return 0xffffffff;
      }
      *param_2 = 1;
    }
    else if (uVar14 == 0xff) {
      if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
        return 0xffffffff;
      }
      pcVar5 = *(char **)(param_1 + 4);
      *(char **)(param_1 + 4) = pcVar5 + 1;
      if (*pcVar5 != -2) {
        return 0xffffffff;
      }
      *param_2 = 2;
    }
    else {
      if ((uVar14 & 0xe0) == 0xc0) {
        if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
          return 0xffffffff;
        }
        pbVar9 = *(byte **)(param_1 + 4);
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar10 = (uint)*pbVar9;
        if ((uVar10 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        pbVar9 = (byte *)(uVar10 & 0x3f);
        uVar14 = (uVar14 & 0x1f) << 6 | (uint)pbVar9;
        if (0x7f < uVar14) {
          return uVar14;
        }
        pcVar5 = "Invalid UTF-8 sequence for character 0x%04x!";
        pbVar6 = (byte *)0x80;
        goto LAB_00013ad4;
      }
      if ((uVar14 & 0xf0) != 0xe0) {
        if ((uVar14 & 0xf8) != 0xf0) {
          return 0xffffffff;
        }
        if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
          return 0xffffffff;
        }
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar6 = pbVar9 + 1;
        *(byte **)(param_1 + 4) = pbVar6;
        uVar10 = (uint)*pbVar9;
        if ((uVar10 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        if ((*(byte **)(param_1 + 8) <= pbVar6) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
          return 0xffffffff;
        }
        pbVar6 = *(byte **)(param_1 + 4);
        pbVar9 = pbVar6 + 1;
        *(byte **)(param_1 + 4) = pbVar9;
        uVar11 = (uint)*pbVar6;
        if ((uVar11 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
          return 0xffffffff;
        }
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar6 = pbVar9 + 1;
        *(byte **)(param_1 + 4) = pbVar6;
        uVar15 = (uint)*pbVar9;
        if ((uVar15 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        uVar14 = uVar15 & 0x3f | (uVar11 & 0x3f | ((uVar14 & 7) << 6 | uVar10 & 0x3f) << 6) << 6;
        if (0xffff < uVar14) {
          return uVar14;
        }
        pcVar5 = "Invalid UTF-8 sequence for character 0x%04x!";
        pbVar9 = (byte *)0x80;
        goto LAB_00013ad4;
      }
      if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
        return 0xffffffff;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar9 = pbVar6 + 1;
      *(byte **)(param_1 + 4) = pbVar9;
      uVar10 = (uint)*pbVar6;
      if ((uVar10 & 0xc0) != 0x80) {
        return 0xffffffff;
      }
      if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
        return 0xffffffff;
      }
      pbVar9 = *(byte **)(param_1 + 4);
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar11 = (uint)*pbVar9;
      if ((uVar11 & 0xc0) != 0x80) {
        return 0xffffffff;
      }
      pbVar9 = (byte *)(uVar11 & 0x3f);
      uVar14 = (uint)pbVar9 | (uVar10 & 0x3f | (uVar14 & 0xf) << 6) << 6;
      if (uVar14 < 0x800) {
        pcVar5 = "Invalid UTF-8 sequence for character 0x%04x!";
        pbVar6 = (byte *)0x80;
        goto LAB_00013ad4;
      }
      if (uVar14 != 0xfeff) {
        return uVar14;
      }
    }
  }
  if ((*(byte **)(param_1 + 8) <= pbVar9) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
    return 0xffffffff;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  pbVar12 = pbVar9 + 1;
  *(byte **)(param_1 + 4) = pbVar12;
  bVar2 = *pbVar9;
  pbVar6 = (byte *)(uint)bVar2;
  uVar14 = (uint)CONCAT11(bVar1,bVar2);
  if (0x1f < uVar14) {
    if (0x3ff < uVar14 - 0xd800) {
      return uVar14;
    }
    if ((*(byte **)(param_1 + 8) <= pbVar12) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
      return 0xffffffff;
    }
    puVar13 = *(undefined1 **)(param_1 + 4);
    puVar8 = puVar13 + 1;
    *(undefined1 **)(param_1 + 4) = puVar8;
    uVar3 = *puVar13;
    if ((*(undefined1 **)(param_1 + 8) <= puVar8) && (iVar7 = FUN_00013a4c(param_1), iVar7 < 0)) {
      return 0xffffffff;
    }
    puVar8 = *(undefined1 **)(param_1 + 4);
    *(undefined1 **)(param_1 + 4) = puVar8 + 1;
    uVar4 = CONCAT11(uVar3,*puVar8);
LAB_00013ce6:
    if (uVar4 - 0xdc00 < 0x3ff) {
      return (uVar4 & 0x3ff | (uVar14 & 0x3ff) << 10) + 0x10000;
    }
    return 0xffffffff;
  }
  if (uVar14 == 0xd) {
    return 0xd;
  }
  pbVar9 = (byte *)(uVar14 - 9);
  if (pbVar9 < (byte *)0x2) {
    return uVar14;
  }
  pcVar5 = "Bad control character 0x%02x not allowed by XML standard!";
LAB_00013ad4:
  mxml_error(pcVar5,uVar14,pbVar6,pbVar9,param_4);
  return 0xffffffff;
}
