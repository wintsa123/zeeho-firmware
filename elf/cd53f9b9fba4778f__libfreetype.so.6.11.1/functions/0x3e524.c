// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_ExtractFrame、ft_glyphslot_alloc_bitmap、FT_Stream_ReleaseFrame，操作全局量 LAB_0003e882，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003e524
// 地址：0x3e524
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003e524(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  code *pcVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint *puVar17;
  byte *local_2c [2];

  iVar3 = param_1[8];
  puVar15 = (undefined1 *)(param_1[9] + param_1[7]);
  puVar7 = puVar15;
  while( true ) {
    if (iVar3 == 0) {
      return 6;
    }
    uVar10 = (uint)CONCAT11(*puVar7,puVar7[1]);
    if (uVar10 <= param_2 && param_2 <= CONCAT11(puVar7[2],puVar7[3])) break;
    iVar3 = iVar3 + -1;
    puVar7 = puVar7 + 8;
  }
  uVar6 = *(uint *)(puVar7 + 4);
  puVar4 = (uint *)param_1[10];
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if ((uint)((int)puVar4 - (int)puVar15) < uVar6) {
    return 8;
  }
  puVar17 = (uint *)(puVar15 + uVar6 + 8);
  if (puVar4 < puVar17) {
    return 6;
  }
  uVar2 = puVar15[uVar6 + 2];
  uVar8 = *(uint *)(puVar15 + uVar6 + 4);
  uVar1 = puVar15[uVar6 + 3];
  switch(CONCAT11(puVar15[uVar6],puVar15[uVar6 + 1])) {
  case 1:
    puVar17 = puVar17 + (param_2 - uVar10);
    if (puVar4 < puVar17 + 2) {
      return 6;
    }
    uVar10 = *puVar17;
    uVar6 = puVar17[1];
    uVar12 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    uVar16 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
    if (uVar12 == uVar16) {
      return 6;
    }
    break;
  case 2:
    if (puVar4 < puVar15 + uVar6 + 0x14) {
      return 6;
    }
    uVar12 = *(uint *)(puVar15 + uVar6 + 8);
    uVar16 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18;
    if (puVar4 < puVar15 + uVar6 + 0x11) {
      return 6;
    }
    puVar11 = (ushort *)param_1[3];
    uVar12 = uVar16 * (param_2 - uVar10);
    *puVar11 = (ushort)(byte)puVar15[uVar6 + 0xc];
    uVar16 = uVar16 + uVar12;
    puVar11[1] = (ushort)(byte)puVar15[uVar6 + 0xd];
    puVar11[2] = (short)(char)puVar15[uVar6 + 0xe];
    puVar11[3] = (short)(char)puVar15[uVar6 + 0xf];
    puVar11[4] = (ushort)(byte)puVar15[uVar6 + 0x10];
    puVar11[5] = (short)(char)puVar15[uVar6 + 0x11];
    puVar11[6] = (short)(char)puVar15[uVar6 + 0x12];
    puVar11[7] = (ushort)(byte)puVar15[uVar6 + 0x13];
    *(undefined1 *)(param_1 + 4) = 1;
    break;
  case 3:
    iVar3 = param_2 - uVar10;
    if (puVar4 < (uint *)((int)puVar17 + iVar3 * 2 + 4)) {
      return 6;
    }
    uVar12 = (uint)CONCAT11(*(undefined1 *)((int)puVar17 + iVar3 * 2),
                            *(undefined1 *)((int)puVar17 + iVar3 * 2 + 1));
    uVar16 = (uint)CONCAT11(*(undefined1 *)((int)puVar17 + iVar3 * 2 + 2),
                            *(undefined1 *)((int)puVar17 + iVar3 * 2 + 3));
    if (uVar12 == uVar16) {
      return 6;
    }
    break;
  case 4:
    puVar17 = (uint *)(puVar15 + uVar6 + 0xc);
    if (puVar4 < puVar17) {
      return 6;
    }
    uVar10 = *(uint *)(puVar15 + uVar6 + 8);
    uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    if (((int)puVar4 - (int)puVar17 >> 2) - 1U < uVar10) {
      return 6;
    }
    if (uVar10 == 0) {
      return 6;
    }
    uVar6 = 0;
    puVar4 = puVar17;
    while (param_2 != CONCAT11((char)puVar17[uVar6],*(undefined1 *)((int)puVar4 + 1))) {
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
      if (uVar10 == uVar6) {
        return 6;
      }
    }
    uVar12 = (uint)CONCAT11(*(undefined1 *)((int)puVar4 + 2),*(undefined1 *)((int)puVar4 + 3));
    uVar16 = (uint)CONCAT11(*(undefined1 *)((int)puVar4 + 6),*(undefined1 *)((int)puVar4 + 7));
    if (uVar10 <= uVar6) {
      return 6;
    }
    break;
  case 5:
  case 0x13:
    puVar17 = (uint *)(puVar15 + uVar6 + 0x18);
    if (puVar4 < puVar17) {
      return 6;
    }
    if (puVar4 < puVar15 + uVar6 + 0x11) {
      return 6;
    }
    puVar11 = (ushort *)param_1[3];
    uVar10 = *(uint *)(puVar15 + uVar6 + 8);
    *puVar11 = (ushort)(byte)puVar15[uVar6 + 0xc];
    puVar11[1] = (ushort)(byte)puVar15[uVar6 + 0xd];
    puVar11[2] = (short)(char)puVar15[uVar6 + 0xe];
    puVar11[3] = (short)(char)puVar15[uVar6 + 0xf];
    puVar11[4] = (ushort)(byte)puVar15[uVar6 + 0x10];
    if (puVar4 < puVar15 + uVar6 + 0x14) {
      return 6;
    }
    puVar11[5] = (short)(char)puVar15[uVar6 + 0x11];
    puVar11[6] = (short)(char)puVar15[uVar6 + 0x12];
    puVar11[7] = (ushort)(byte)puVar15[uVar6 + 0x13];
    *(undefined1 *)(param_1 + 4) = 1;
    uVar6 = *(uint *)(puVar15 + uVar6 + 0x14);
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    if ((uint)((int)puVar4 - (int)puVar17 >> 1) < uVar6) {
      return 6;
    }
    if (uVar6 == 0) {
      return 6;
    }
    uVar12 = 0;
    while (param_2 != CONCAT11((char)*puVar17,*(undefined1 *)((int)puVar17 + 1))) {
      uVar12 = uVar12 + 1;
      puVar17 = (uint *)((int)puVar17 + 2);
      if (uVar6 == uVar12) {
        return 6;
      }
    }
    if (uVar6 <= uVar12) {
      return 6;
    }
    uVar16 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    uVar12 = uVar12 * uVar16;
    uVar16 = uVar16 + uVar12;
    break;
  default:
    return 6;
  }
  if (uVar16 < uVar12) {
    return 6;
  }
  uVar10 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
  ;
  if ((uint)param_1[6] < uVar16 + uVar10) {
    return 6;
  }
  iVar9 = param_1[1];
  iVar3 = FT_Stream_Seek(iVar9,param_1[5] + uVar12 + uVar10);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FT_Stream_ExtractFrame(iVar9,uVar16 - uVar12,local_2c);
  if (iVar3 != 0) {
    return iVar3;
  }
  pbVar14 = local_2c[0] + (uVar16 - uVar12);
  pbVar5 = local_2c[0];
  switch(CONCAT11(uVar2,uVar1)) {
  case 1:
  case 2:
  case 8:
  case 0x11:
    pbVar5 = local_2c[0] + 5;
    if (pbVar5 <= pbVar14) {
      puVar11 = (ushort *)param_1[3];
      *puVar11 = (ushort)*local_2c[0];
      puVar11[1] = (ushort)local_2c[0][1];
      puVar11[2] = (short)(char)local_2c[0][2];
      puVar11[3] = (short)(char)local_2c[0][3];
      puVar11[4] = (ushort)local_2c[0][4];
      *(undefined1 *)(param_1 + 4) = 1;
      goto switchD_0003e71a_caseD_3;
    }
    break;
  default:
switchD_0003e71a_caseD_3:
    switch(CONCAT11(uVar2,uVar1)) {
    case 1:
    case 6:
      pcVar13 = FUN_0003c428 + 1;
      break;
    case 2:
    case 5:
    case 7:
      uVar8 = (uint)((ushort *)param_1[3])[1];
      uVar10 = (uint)*(ushort *)param_1[3];
      uVar6 = uVar10 * (uVar8 + 7 >> 3);
      if (uVar10 * uVar8 + 7 >> 3 < uVar6) {
        if (uVar6 == (int)pbVar14 - (int)pbVar5) {
          pcVar13 = FUN_0003c428 + 1;
        }
        else {
          pcVar13 = FUN_0003c594 + 1;
        }
      }
      else {
        pcVar13 = FUN_0003c594 + 1;
      }
      break;
    default:
      iVar3 = 8;
      goto LAB_0003e882;
    case 8:
      pbVar5 = pbVar5 + 1;
      iVar3 = 0;
      if (pbVar14 < pbVar5) goto LAB_0003e882;
      pcVar13 = FUN_0003e9c4 + 1;
      break;
    case 9:
      pcVar13 = FUN_0003e9c4 + 1;
      break;
    case 0x11:
    case 0x12:
    case 0x13:
      pcVar13 = FUN_000403b8 + 1;
    }
    if (*(char *)((int)param_1 + 0x11) == '\0') {
      if ((char)param_1[4] == '\0') break;
      puVar4 = (uint *)param_1[2];
      uVar10 = (uint)*(ushort *)param_1[3];
      uVar6 = (uint)((ushort *)param_1[3])[1];
      *puVar4 = uVar10;
      puVar4[1] = uVar6;
      switch(*(undefined1 *)((int)param_1 + 0x12)) {
      case 1:
        *(undefined1 *)((int)puVar4 + 0x12) = 1;
        *(undefined2 *)(puVar4 + 4) = 2;
        puVar4[2] = (int)(uVar6 + 7) >> 3;
        break;
      case 2:
        *(undefined1 *)((int)puVar4 + 0x12) = 3;
        *(undefined2 *)(puVar4 + 4) = 4;
        puVar4[2] = (int)(uVar6 + 3) >> 2;
        break;
      default:
        iVar3 = 3;
        goto LAB_0003e882;
      case 4:
        *(undefined1 *)((int)puVar4 + 0x12) = 4;
        *(undefined2 *)(puVar4 + 4) = 0x10;
        puVar4[2] = (int)(uVar6 + 1) >> 1;
        break;
      case 8:
        puVar4[2] = uVar6;
        *(undefined1 *)((int)puVar4 + 0x12) = 2;
        *(undefined2 *)(puVar4 + 4) = 0x100;
        break;
      case 0x20:
        puVar4[2] = uVar6 << 2;
        *(undefined1 *)((int)puVar4 + 0x12) = 7;
        *(undefined2 *)(puVar4 + 4) = 0x100;
      }
      if (puVar4[2] * uVar10 != 0) {
        iVar3 = ft_glyphslot_alloc_bitmap(*(undefined4 *)(*param_1 + 0x54));
        if (iVar3 != 0) goto LAB_0003e882;
        *(undefined1 *)((int)param_1 + 0x11) = 1;
      }
    }
    iVar3 = (*pcVar13)(param_1,pbVar5,pbVar14,param_3,param_4);
    goto LAB_0003e882;
  case 6:
  case 7:
  case 9:
  case 0x12:
    if (local_2c[0] + 5 <= pbVar14) {
      pbVar5 = local_2c[0] + 8;
      puVar11 = (ushort *)param_1[3];
      *puVar11 = (ushort)*local_2c[0];
      puVar11[1] = (ushort)local_2c[0][1];
      puVar11[2] = (short)(char)local_2c[0][2];
      puVar11[3] = (short)(char)local_2c[0][3];
      puVar11[4] = (ushort)local_2c[0][4];
      if (pbVar5 <= pbVar14) {
        puVar11[5] = (short)(char)local_2c[0][5];
        puVar11[6] = (short)(char)local_2c[0][6];
        puVar11[7] = (ushort)local_2c[0][7];
        *(undefined1 *)(param_1 + 4) = 1;
        goto switchD_0003e71a_caseD_3;
      }
    }
  }
  iVar3 = 6;
LAB_0003e882:
  FT_Stream_ReleaseFrame(iVar9,local_2c);
  return iVar3;
}
