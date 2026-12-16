// 功能：实现 avpriv_dirac_parse_sequence_header：解析输入并执行相应处理流程；调用 av_log、LZCOUNT、avcodec_get_chroma_sub_sample、FUN_0033fa10、FUN_0033fb58，使用字符串 "Stream is old and may not work "，并访问全局量 DAT_0043f8b8，根据条件分支处理。
// 名称：avpriv_dirac_parse_sequence_header
// 地址：0xbcd58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_dirac_parse_sequence_header(int param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  bool bVar16;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  uVar5 = param_2[2];
  iVar8 = *param_2;
  uVar4 = *(uint *)(iVar8 + (uVar5 >> 3));
  uVar7 = param_2[4];
  uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << (uVar5 & 7);
  if ((uVar4 & 0xaa800000) == 0) {
    uVar13 = 1;
    do {
      uVar4 = uVar4 >> 0x18;
      uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
      if (uVar10 < 9) {
        uVar5 = uVar5 + uVar10;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      uVar15 = uVar5 & 7;
      puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
      if (uVar10 != 9) {
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU);
        break;
      }
      uVar10 = *puVar3;
      uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar13 << 4;
      uVar4 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << uVar15;
    } while (uVar5 < uVar7 && uVar13 < 0x8000000);
    uVar13 = uVar13 - 1;
    param_2[2] = uVar5;
  }
  else {
    uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    param_2[2] = uVar5;
    uVar15 = uVar5 & 7;
    puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
    uVar13 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
  }
  uVar4 = *puVar3;
  uVar15 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << uVar15;
  if ((uVar15 & 0xaa800000) == 0) {
    uVar4 = 1;
    do {
      uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar10 < 9) {
        uVar5 = uVar5 + uVar10;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
      if (uVar10 != 9) {
        puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
        break;
      }
      uVar10 = *puVar3;
      uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar15 >> 0x18] | uVar4 << 4;
      uVar15 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18) << (uVar5 & 7);
      bVar16 = 0x7fffffe < uVar4;
      if (uVar4 < 0x8000000) {
        bVar16 = uVar7 <= uVar5;
      }
    } while (!bVar16);
    param_2[2] = uVar5;
  }
  else {
    uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
    param_2[2] = uVar5;
  }
  uVar4 = *puVar3;
  uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << (uVar5 & 7);
  if ((uVar4 & 0xaa800000) == 0) {
    uVar15 = 1;
    do {
      uVar4 = uVar4 >> 0x18;
      uVar11 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
      if (uVar11 < 9) {
        uVar5 = uVar5 + uVar11;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      uVar10 = uVar5 & 7;
      puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
      if (uVar11 != 9) {
        uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar15 << ((int)(uVar11 - 1) >> 1 & 0xffU);
        break;
      }
      uVar11 = *puVar3;
      uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar15 << 4;
      bVar16 = 0x7fffffe < uVar15;
      if (uVar15 < 0x8000000) {
        bVar16 = uVar7 <= uVar5;
      }
      uVar4 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << uVar10;
    } while (!bVar16);
    uVar15 = uVar15 - 1;
    param_2[2] = uVar5;
  }
  else {
    uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    param_2[2] = uVar5;
    uVar10 = uVar5 & 7;
    puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
    uVar15 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
  }
  *(uint *)(param_1 + 0x348) = uVar15;
  uVar4 = *puVar3;
  uVar10 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << uVar10;
  if ((uVar10 & 0xaa800000) == 0) {
    uVar4 = 1;
    do {
      uVar10 = uVar10 >> 0x18;
      uVar15 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
      if (uVar15 < 9) {
        uVar5 = uVar5 + uVar15;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      uVar11 = uVar5 & 7;
      puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
      if (uVar15 != 9) {
        uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar4 << ((int)(uVar15 - 1) >> 1 & 0xffU);
        break;
      }
      uVar15 = *puVar3;
      uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar4 << 4;
      bVar16 = 0x7fffffe < uVar4;
      if (uVar4 < 0x8000000) {
        bVar16 = uVar7 <= uVar5;
      }
      uVar10 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << uVar11;
    } while (!bVar16);
    uVar4 = uVar4 - 1;
    param_2[2] = uVar5;
  }
  else {
    uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar10 >> 0x18];
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    param_2[2] = uVar5;
    uVar11 = uVar5 & 7;
    puVar3 = (uint *)(iVar8 + (uVar5 >> 3));
    uVar4 = (uint)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
  }
  *(uint *)(param_1 + 0x34c) = uVar4;
  uVar4 = *puVar3;
  uVar11 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << uVar11;
  if ((uVar11 & 0xaa800000) == 0) {
    uVar4 = 1;
    do {
      uVar11 = uVar11 >> 0x18;
      uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar11];
      if (uVar10 < 9) {
        uVar5 = uVar5 + uVar10;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      if (uVar10 != 9) {
        uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar11] | uVar4 << ((int)(uVar10 - 1) >> 1 & 0xffU);
        break;
      }
      uVar10 = *(uint *)(iVar8 + (uVar5 >> 3));
      uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar11] | uVar4 << 4;
      bVar16 = 0x7fffffe < uVar4;
      if (uVar4 < 0x8000000) {
        bVar16 = uVar7 <= uVar5;
      }
      uVar11 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18) << (uVar5 & 7);
    } while (!bVar16);
    uVar4 = uVar4 - 1;
    param_2[2] = uVar5;
    if (1 < uVar13) goto LAB_000bcefa;
LAB_000bd3d6:
    av_log(param_1,0x18,"Stream is old and may not work\n");
  }
  else {
    if (uVar5 + (byte)(&DAT_0043f8b8)[uVar11 >> 0x18] <= uVar7) {
      uVar7 = uVar5 + (byte)(&DAT_0043f8b8)[uVar11 >> 0x18];
    }
    param_2[2] = uVar7;
    uVar4 = (uint)(byte)(&DAT_0043f7b8)[uVar11 >> 0x18];
    if (uVar13 < 2) goto LAB_000bd3d6;
LAB_000bcefa:
    if (uVar13 != 2) {
      av_log(param_1,0x18,"Stream may have unhandled features\n");
    }
  }
  if (0x14 < uVar4) {
    return -0x41444e49;
  }
  uVar15 = param_2[2];
  iVar9 = *param_2;
  iVar8 = uVar4 * 0x18;
  uVar4 = param_2[4];
  uVar10 = uVar15 & 7;
  uVar5 = *(uint *)(&DAT_00427cd0 + iVar8);
  uVar7 = *(uint *)(&DAT_00427cd4 + iVar8);
  uVar13 = *(uint *)(&DAT_00427cd8 + iVar8);
  *param_3 = *(uint *)(&DAT_00427ccc + iVar8);
  param_3[1] = uVar5;
  param_3[2] = uVar7;
  param_3[3] = uVar13;
  uVar13 = *(uint *)(&DAT_00427ce0 + iVar8);
  uVar5 = uVar15 >> 3;
  uVar7 = uVar15;
  if ((int)uVar15 < (int)uVar4) {
    uVar7 = uVar15 + 1;
    uVar5 = uVar7 >> 3;
  }
  puVar3 = (uint *)(iVar9 + uVar5);
  param_3[4] = *(uint *)(&DAT_00427cdc + iVar8);
  param_3[5] = uVar13;
  bVar1 = *(byte *)(iVar9 + (uVar15 >> 3));
  param_2[2] = uVar7;
  iVar8 = (uint)bVar1 << uVar10;
  if ((int)uVar15 < (int)uVar4) {
    uVar10 = uVar7 & 7;
  }
  if (iVar8 << 0x18 < 0) {
    uVar5 = *puVar3;
    uVar10 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << uVar10;
    if ((uVar10 & 0xaa800000) == 0) {
      uVar5 = 1;
      do {
        uVar10 = uVar10 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
        if (uVar13 < 9) {
          uVar7 = uVar7 + uVar13;
        }
        else {
          uVar7 = uVar7 + 8;
        }
        if (uVar4 <= uVar7) {
          uVar7 = uVar4;
        }
        uVar15 = uVar7 & 7;
        puVar3 = (uint *)(iVar9 + (uVar7 >> 3));
        if (uVar13 != 9) {
          uVar5 = uVar5 << ((int)(uVar13 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar10];
          break;
        }
        uVar13 = *puVar3;
        uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar5 << 4;
        uVar10 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar15;
      } while (uVar7 < uVar4 && uVar5 < 0x8000000);
      uVar5 = uVar5 - 1;
      param_2[2] = uVar7;
    }
    else {
      uVar7 = (byte)(&DAT_0043f8b8)[uVar10 >> 0x18] + uVar7;
      if (uVar4 <= uVar7) {
        uVar7 = uVar4;
      }
      param_2[2] = uVar7;
      uVar15 = uVar7 & 7;
      puVar3 = (uint *)(iVar9 + (uVar7 >> 3));
      uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
    }
    *param_3 = uVar5;
    uVar5 = *puVar3;
    uVar15 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << uVar15;
    if ((uVar15 & 0xaa800000) == 0) {
      uVar5 = 1;
      do {
        uVar15 = uVar15 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar15];
        if (uVar13 < 9) {
          uVar7 = uVar7 + uVar13;
        }
        else {
          uVar7 = uVar7 + 8;
        }
        if (uVar4 <= uVar7) {
          uVar7 = uVar4;
        }
        uVar10 = uVar7 & 7;
        puVar3 = (uint *)(iVar9 + (uVar7 >> 3));
        if (uVar13 != 9) {
          uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar5 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar5 << 4;
        bVar16 = 0x7fffffe < uVar5;
        if (uVar5 < 0x8000000) {
          bVar16 = uVar4 <= uVar7;
        }
        uVar15 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar10;
      } while (!bVar16);
      uVar5 = uVar5 - 1;
      param_2[2] = uVar7;
    }
    else {
      uVar7 = uVar7 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar4 <= uVar7) {
        uVar7 = uVar4;
      }
      param_2[2] = uVar7;
      uVar10 = uVar7 & 7;
      puVar3 = (uint *)(iVar9 + (uVar7 >> 3));
      uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar15 >> 0x18];
    }
    param_3[1] = uVar5;
  }
  uVar5 = *puVar3;
  uVar13 = uVar7;
  if ((int)uVar7 < (int)uVar4) {
    uVar13 = uVar7 + 1;
  }
  if ((int)uVar7 < (int)uVar4) {
    uVar7 = uVar13;
  }
  param_2[2] = uVar7;
  if ((int)(((uint)(byte)uVar5 << uVar10) << 0x18) < 0) {
    uVar5 = *(uint *)(iVar9 + (uVar13 >> 3));
    uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar13 & 7);
    if ((uVar5 & 0xaa800000) == 0) {
      uVar7 = 1;
      do {
        uVar5 = uVar5 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar5];
        if (uVar10 < 9) {
          uVar13 = uVar13 + uVar10;
        }
        else {
          uVar13 = uVar13 + 8;
        }
        if (uVar4 <= uVar13) {
          uVar13 = uVar4;
        }
        if (uVar10 != 9) {
          uVar7 = uVar7 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar5];
          break;
        }
        uVar10 = *(uint *)(iVar9 + (uVar13 >> 3));
        uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar5] | uVar7 << 4;
        uVar5 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar13 & 7);
      } while (uVar13 < uVar4 && uVar7 < 0x8000000);
      param_2[2] = uVar13;
      local_38 = uVar7 - 1 & 0xff;
    }
    else {
      uVar7 = uVar13 + (byte)(&DAT_0043f8b8)[uVar5 >> 0x18];
      if (uVar4 <= uVar13 + (byte)(&DAT_0043f8b8)[uVar5 >> 0x18]) {
        uVar7 = uVar4;
      }
      param_2[2] = uVar7;
      local_38 = (uint)(byte)(&DAT_0043f7b8)[uVar5 >> 0x18];
    }
    *(char *)(param_3 + 2) = (char)local_38;
  }
  else {
    local_38 = (uint)(byte)param_3[2];
  }
  if (2 < local_38) {
    av_log(param_1,0x10,"Unknown chroma format %d\n");
    return -0x41444e49;
  }
  uVar7 = param_2[2];
  uVar5 = uVar7;
  if ((int)uVar7 < (int)uVar4) {
    uVar5 = uVar7 + 1;
  }
  bVar1 = *(byte *)(iVar9 + (uVar7 >> 3));
  uVar13 = uVar7;
  if ((int)uVar7 < (int)uVar4) {
    uVar13 = uVar5;
  }
  param_2[2] = uVar5;
  if ((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) < 0) {
    uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if ((uVar7 & 0xaa800000) == 0) {
      uVar5 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar13 = uVar13 + uVar10;
        }
        else {
          uVar13 = uVar13 + 8;
        }
        if (uVar4 <= uVar13) {
          uVar13 = uVar4;
        }
        if (uVar10 != 9) {
          uVar5 = uVar5 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar10 = *(uint *)(iVar9 + (uVar13 >> 3));
        uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar5 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar13 & 7);
      } while (uVar13 < uVar4 && uVar5 < 0x8000000);
      param_2[2] = uVar13;
      uVar5 = uVar5 - 1 & 0xff;
    }
    else {
      uVar13 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18]) {
        uVar13 = uVar4;
      }
      param_2[2] = uVar13;
      uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    *(char *)((int)param_3 + 9) = (char)uVar5;
  }
  else {
    uVar5 = (uint)*(byte *)((int)param_3 + 9);
  }
  if (1 < uVar5) {
    return -0x41444e49;
  }
  uVar10 = param_2[2];
  uVar7 = uVar10 & 7;
  uVar5 = uVar10 >> 3;
  uVar13 = uVar10;
  if ((int)uVar10 < (int)uVar4) {
    uVar13 = uVar10 + 1;
  }
  bVar1 = *(byte *)(iVar9 + uVar5);
  if ((int)uVar10 < (int)uVar4) {
    uVar5 = uVar13 >> 3;
  }
  puVar3 = (uint *)(iVar9 + uVar5);
  uVar5 = uVar10;
  if ((int)uVar10 < (int)uVar4) {
    uVar5 = uVar13;
  }
  param_2[2] = uVar13;
  iVar8 = (uint)bVar1 << uVar7;
  if ((int)uVar10 < (int)uVar4) {
    uVar7 = uVar13 & 7;
  }
  if (iVar8 << 0x18 < 0) {
    uVar10 = *puVar3;
    uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
            uVar10 >> 0x18) << uVar7;
    if ((uVar7 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        if (uVar10 != 9) {
          uVar13 = uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar10 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar5 & 7);
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      bVar1 = (char)uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = (byte)(&DAT_0043f8b8)[uVar7 >> 0x18] + uVar13;
      if (uVar4 <= (byte)(&DAT_0043f8b8)[uVar7 >> 0x18] + uVar13) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      bVar1 = (&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    uVar10 = (uint)bVar1;
    *(byte *)((int)param_3 + 0xb) = bVar1;
    if (10 < uVar10) {
      return -0x41444e49;
    }
    puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = uVar5 & 7;
    uVar13 = uVar5;
    if (uVar10 != 0) goto LAB_000bd3e6;
    uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if ((uVar7 & 0xaa800000) == 0) {
      uVar15 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar10 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar15 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar15 << 4;
        uVar7 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << uVar10;
      } while (uVar5 < uVar4 && uVar15 < 0x8000000);
      uVar15 = uVar15 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar10 = uVar5 & 7;
      uVar15 = (uint)(byte)(&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    uVar7 = *puVar3;
    uVar10 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar10;
    if ((uVar10 & 0xaa800000) == 0) {
      uVar11 = 1;
      do {
        uVar10 = uVar10 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar7 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          uVar11 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar11 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar11 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar11 << 4;
        uVar10 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar7;
      } while (uVar5 < uVar4 && uVar11 < 0x8000000);
      uVar11 = uVar11 - 1;
      param_2[2] = uVar5;
      uVar13 = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar10 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar7 = uVar5 & 7;
      uVar11 = (uint)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
      uVar13 = uVar5;
    }
  }
  else {
    uVar10 = (uint)*(byte *)((int)param_3 + 0xb);
    uVar15 = 0;
    uVar11 = 0;
    if (uVar10 != 0) {
LAB_000bd3e6:
      if (uVar10 < 9) {
        uVar15 = *(uint *)(&DAT_004a1f94 + uVar10 * 8);
        uVar11 = *(uint *)(&DAT_004a1f98 + uVar10 * 8);
      }
      else {
        uVar15 = *(uint *)(&DAT_00427ec4 + (uVar10 - 9) * 8);
        uVar11 = *(uint *)(&DAT_00427ec8 + (uVar10 - 9) * 8);
      }
    }
  }
  if ((int)uVar13 < (int)uVar4) {
    uVar5 = uVar5 + 1;
  }
  *(uint *)(param_1 + 0x380) = uVar15;
  uVar10 = uVar13;
  if ((int)uVar13 < (int)uVar4) {
    uVar10 = uVar5;
  }
  *(uint *)(param_1 + 900) = uVar11;
  uVar15 = *puVar3;
  if ((int)uVar13 < (int)uVar4) {
    puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
  }
  param_2[2] = uVar10;
  iVar8 = (uint)(byte)uVar15 << uVar7;
  if ((int)uVar13 < (int)uVar4) {
    uVar7 = uVar5 & 7;
  }
  if (iVar8 << 0x18 < 0) {
    uVar13 = *puVar3;
    uVar7 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
            uVar13 >> 0x18) << uVar7;
    if ((uVar7 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        if (uVar10 != 9) {
          uVar13 = uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar10 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar5 & 7);
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      bVar1 = (char)uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      bVar1 = (&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    uVar13 = (uint)bVar1;
    *(byte *)(param_3 + 3) = bVar1;
    if (6 < uVar13) {
      return -0x41444e49;
    }
    puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = uVar5 & 7;
    uVar10 = uVar5;
    if (uVar13 != 0) goto LAB_000bd402;
    uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if ((uVar7 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar15 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar10 != 9) {
          uVar13 = uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar10 = *puVar3;
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar15;
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      uVar13 = uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar15 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar13 = (uint)(byte)(&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    *(uint *)(param_1 + 0xe0) = uVar13;
    uVar7 = *puVar3;
    uVar15 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar15;
    if ((uVar15 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar15 = uVar15 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar15];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar7 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar10 != 9) {
          uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU);
          break;
        }
        uVar10 = *puVar3;
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar13 << 4;
        uVar15 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << uVar7;
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      uVar13 = uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar7 = uVar5 & 7;
      uVar13 = (uint)(byte)(&DAT_0043f7b8)[uVar15 >> 0x18];
    }
    *(uint *)(param_1 + 0xe4) = uVar13;
    uVar10 = uVar5;
  }
  else {
    uVar13 = (uint)(byte)param_3[3];
    if (uVar13 != 0) {
LAB_000bd402:
      uVar2 = *(undefined4 *)(&DAT_00427ed0 + uVar13 * 8);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(&DAT_00427ecc + uVar13 * 8);
      *(undefined4 *)(param_1 + 0xe4) = uVar2;
    }
  }
  if ((int)uVar10 < (int)uVar4) {
    uVar5 = uVar5 + 1;
  }
  iVar8 = (uint)(byte)*puVar3 << uVar7;
  uVar13 = uVar10;
  if ((int)uVar10 < (int)uVar4) {
    uVar13 = uVar5;
  }
  if ((int)uVar10 < (int)uVar4) {
    uVar7 = uVar5 & 7;
    puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
  }
  param_2[2] = uVar13;
  if (iVar8 << 0x18 < 0) {
    uVar13 = *puVar3;
    uVar7 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
            uVar13 >> 0x18) << uVar7;
    if ((uVar7 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar15 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar10 != 9) {
          uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU);
          break;
        }
        uVar10 = *puVar3;
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar15;
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      uVar14 = (short)uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar15 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar14 = (ushort)(byte)(&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    *(ushort *)((int)param_3 + 0xe) = uVar14;
    uVar7 = *puVar3;
    uVar15 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar15;
    if ((uVar15 & 0xaa800000) == 0) {
      uVar7 = 1;
      do {
        uVar15 = uVar15 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar15];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar10 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar7 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar7 << 4;
        bVar16 = 0x7fffffe < uVar7;
        if (uVar7 < 0x8000000) {
          bVar16 = uVar4 <= uVar5;
        }
        uVar15 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar10;
      } while (!bVar16);
      uVar14 = (short)uVar7 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar10 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar14 = (ushort)(byte)(&DAT_0043f7b8)[uVar15 >> 0x18];
    }
    *(ushort *)(param_3 + 4) = uVar14;
    uVar7 = *puVar3;
    uVar10 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar10;
    if ((uVar10 & 0xaa800000) == 0) {
      uVar7 = 1;
      do {
        uVar10 = uVar10 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar15 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar7 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar7 << 4;
        bVar16 = 0x7fffffe < uVar7;
        if (uVar7 < 0x8000000) {
          bVar16 = uVar4 <= uVar5;
        }
        uVar10 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar15;
      } while (!bVar16);
      uVar14 = (short)uVar7 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar10 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar15 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar14 = (ushort)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
    }
    *(ushort *)((int)param_3 + 0x12) = uVar14;
    uVar7 = *puVar3;
    uVar15 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar15;
    if ((uVar15 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar15 = uVar15 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar15];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar7 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar10 != 9) {
          uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU);
          break;
        }
        uVar10 = *puVar3;
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar15] | uVar13 << 4;
        bVar16 = 0x7fffffe < uVar13;
        if (uVar13 < 0x8000000) {
          bVar16 = uVar4 <= uVar5;
        }
        uVar15 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << uVar7;
      } while (!bVar16);
      uVar14 = (short)uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar7 = uVar5 & 7;
      uVar14 = (ushort)(byte)(&DAT_0043f7b8)[uVar15 >> 0x18];
    }
    *(ushort *)(param_3 + 5) = uVar14;
    uVar13 = uVar5;
  }
  uVar10 = *puVar3;
  if ((int)uVar13 < (int)uVar4) {
    uVar5 = uVar5 + 1;
  }
  if ((int)uVar13 < (int)uVar4) {
    uVar13 = uVar5;
  }
  param_2[2] = uVar13;
  if ((int)(((uint)(byte)uVar10 << uVar7) << 0x18) < 0) {
    uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if ((uVar7 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        if (uVar10 != 9) {
          uVar13 = uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar10 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | uVar13 << 4;
        uVar7 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar5 & 7);
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      bVar1 = (char)uVar13 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      bVar1 = (&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    uVar7 = (uint)bVar1;
    *(byte *)((int)param_3 + 0x16) = bVar1;
    if (4 < uVar7) {
      return -0x41444e49;
    }
    if (uVar7 != 0) goto LAB_000bd0ac;
    uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if ((uVar7 & 0xaa800000) == 0) {
      local_34 = 1;
      do {
        uVar7 = uVar7 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar7];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar10 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          local_34 = local_34 << ((int)(uVar13 - 1) >> 1 & 0xffU) |
                     (uint)(byte)(&DAT_0043f5b8)[uVar7];
          break;
        }
        uVar13 = *puVar3;
        local_34 = (uint)(byte)(&DAT_0043f5b8)[uVar7] | local_34 << 4;
        uVar7 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << uVar10;
      } while (uVar5 < uVar4 && local_34 < 0x8000000);
      local_34 = local_34 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar7 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar10 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      local_34 = (uint)(byte)(&DAT_0043f7b8)[uVar7 >> 0x18];
    }
    uVar7 = *puVar3;
    uVar10 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar10;
    if ((uVar10 & 0xaa800000) == 0) {
      uVar7 = 1;
      do {
        uVar10 = uVar10 >> 0x18;
        uVar13 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
        if (uVar13 < 9) {
          uVar5 = uVar5 + uVar13;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        uVar15 = uVar5 & 7;
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar13 != 9) {
          uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar7 << ((int)(uVar13 - 1) >> 1 & 0xffU);
          break;
        }
        uVar13 = *puVar3;
        uVar7 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar7 << 4;
        uVar10 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar15;
      } while (uVar5 < uVar4 && uVar7 < 0x8000000);
      uVar7 = uVar7 - 1;
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar10 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      param_2[2] = uVar5;
      uVar15 = uVar5 & 7;
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      uVar7 = (uint)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
    }
    uVar13 = *puVar3;
    uVar7 = 0x20 - LZCOUNT(uVar7 | 1);
    uVar15 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << uVar15;
    if ((uVar15 & 0xaa800000) == 0) {
      uVar13 = 1;
      do {
        uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
        if (uVar10 < 9) {
          uVar5 = uVar5 + uVar10;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
        if (uVar10 != 9) {
          puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
          break;
        }
        uVar10 = *puVar3;
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar15 >> 0x18] | uVar13 << 4;
        uVar15 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << (uVar5 & 7);
      } while (uVar5 < uVar4 && uVar13 < 0x8000000);
      param_2[2] = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      puVar3 = (uint *)(iVar9 + (uVar5 >> 3));
      param_2[2] = uVar5;
    }
    uVar13 = *puVar3;
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar5 & 7);
    if ((uVar13 & 0xaa800000) == 0) {
      uVar10 = 1;
      do {
        uVar15 = (uint)(byte)(&DAT_0043f8b8)[uVar13 >> 0x18];
        if (uVar15 < 9) {
          uVar5 = uVar5 + uVar15;
        }
        else {
          uVar5 = uVar5 + 8;
        }
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        if (uVar15 != 9) break;
        uVar15 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar10 = (uint)(byte)(&DAT_0043f5b8)[uVar13 >> 0x18] | uVar10 << 4;
        uVar13 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18) << (uVar5 & 7);
      } while (uVar5 < uVar4 && uVar10 < 0x8000000);
      param_2[2] = uVar5;
    }
    else {
      if (uVar5 + (byte)(&DAT_0043f8b8)[uVar13 >> 0x18] <= uVar4) {
        uVar4 = uVar5 + (byte)(&DAT_0043f8b8)[uVar13 >> 0x18];
      }
      param_2[2] = uVar4;
    }
    if (local_34 != 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    uVar5 = (uint)(local_34 == 0);
    *(undefined4 *)(param_1 + 0x18c) = uVar2;
  }
  else {
    uVar7 = (uint)*(byte *)((int)param_3 + 0x16);
    uVar5 = 0;
    if (uVar7 == 0) goto LAB_000bd0e2;
LAB_000bd0ac:
    uVar5 = 0;
    iVar8 = (uVar7 - 1) * 8;
    uVar7 = (uint)(byte)(&DAT_00427f04)[iVar8];
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(&DAT_00427f08 + iVar8);
  }
  if (8 < uVar7) {
    av_log(param_1,0x18,"Bitdepth greater than 8\n");
    local_38 = (uint)(byte)param_3[2];
  }
LAB_000bd0e2:
  uVar2 = *(undefined4 *)(&DAT_00427f24 + (local_38 + uVar5 * 3) * 4);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  avcodec_get_chroma_sub_sample(uVar2,&local_30,local_2c);
  uVar5 = *param_3;
  if ((((1 << (local_30 & 0xff)) - 1U & uVar5) != 0) ||
     (uVar7 = param_3[1], ((1 << (local_2c[0] & 0xff)) - 1U & uVar7) != 0)) {
    av_log(param_1,0x10,"Dimensions must be an integer multiple of the chroma subsampling\n");
    return -0x41444e49;
  }
  uVar10 = param_2[2];
  iVar8 = *param_2;
  uVar13 = param_2[4];
  bVar1 = *(byte *)(iVar8 + (uVar10 >> 3));
  uVar4 = uVar10;
  if ((int)uVar10 < (int)uVar13) {
    uVar4 = uVar10 + 1;
  }
  param_2[2] = uVar4;
  uVar15 = uVar10;
  if ((int)uVar10 < (int)uVar13) {
    uVar15 = uVar4;
  }
  if ((int)(((uint)bVar1 << (uVar10 & 7)) << 0x18) < 0) {
    uVar10 = *(uint *)(iVar8 + (uVar4 >> 3));
    uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18) << (uVar4 & 7);
    if ((uVar10 & 0xaa800000) == 0) {
      uVar4 = 1;
      do {
        uVar10 = uVar10 >> 0x18;
        uVar11 = (uint)(byte)(&DAT_0043f8b8)[uVar10];
        if (uVar11 < 9) {
          uVar15 = uVar15 + uVar11;
        }
        else {
          uVar15 = uVar15 + 8;
        }
        if (uVar13 <= uVar15) {
          uVar15 = uVar13;
        }
        if (uVar11 != 9) {
          uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar4 << ((int)(uVar11 - 1) >> 1 & 0xffU);
          break;
        }
        uVar11 = *(uint *)(iVar8 + (uVar15 >> 3));
        uVar4 = (uint)(byte)(&DAT_0043f5b8)[uVar10] | uVar4 << 4;
        uVar10 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18) << (uVar15 & 7);
      } while (uVar15 < uVar13 && uVar4 < 0x8000000);
      param_2[2] = uVar15;
      uVar4 = uVar4 - 1 & 0xff;
    }
    else {
      uVar15 = (byte)(&DAT_0043f8b8)[uVar10 >> 0x18] + uVar4;
      if (uVar13 <= (byte)(&DAT_0043f8b8)[uVar10 >> 0x18] + uVar4) {
        uVar15 = uVar13;
      }
      param_2[2] = uVar15;
      uVar4 = (uint)(byte)(&DAT_0043f7b8)[uVar10 >> 0x18];
    }
    *(char *)((int)param_3 + 0x17) = (char)uVar4;
    if (4 < uVar4) {
      return -0x41444e49;
    }
    iVar9 = uVar4 * 0xc;
    uVar2 = *(undefined4 *)(&DAT_00427f44 + iVar9);
    uVar6 = *(undefined4 *)(&DAT_00427f40 + iVar9);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(&DAT_00427f3c + iVar9);
    *(undefined4 *)(param_1 + 0x188) = uVar6;
    *(undefined4 *)(param_1 + 0x184) = uVar2;
    if (uVar4 == 0) {
      uVar4 = uVar15 >> 3;
      uVar11 = uVar15 & 7;
      bVar1 = *(byte *)(iVar8 + uVar4);
      uVar10 = uVar15;
      if ((int)uVar15 < (int)uVar13) {
        uVar10 = uVar15 + 1;
      }
      param_2[2] = uVar10;
      if ((int)uVar15 < (int)uVar13) {
        uVar4 = uVar10 >> 3;
      }
      puVar3 = (uint *)(iVar8 + uVar4);
      iVar9 = (uint)bVar1 << uVar11;
      if ((int)uVar15 < (int)uVar13) {
        uVar11 = uVar10 & 7;
      }
      if (iVar9 << 0x18 < 0) {
        uVar4 = *puVar3;
        uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) << uVar11;
        if ((uVar4 & 0xaa800000) == 0) {
          uVar15 = 1;
          do {
            uVar4 = uVar4 >> 0x18;
            uVar12 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
            if (uVar12 < 9) {
              uVar10 = uVar10 + uVar12;
            }
            else {
              uVar10 = uVar10 + 8;
            }
            if (uVar13 <= uVar10) {
              uVar10 = uVar13;
            }
            uVar11 = uVar10 & 7;
            puVar3 = (uint *)(iVar8 + (uVar10 >> 3));
            if (uVar12 != 9) {
              uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar4] |
                       uVar15 << ((int)(uVar12 - 1) >> 1 & 0xffU);
              break;
            }
            uVar12 = *puVar3;
            uVar15 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar15 << 4;
            uVar4 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << uVar11;
          } while (uVar10 < uVar13 && uVar15 < 0x8000000);
          uVar15 = uVar15 - 1;
          param_2[2] = uVar10;
        }
        else {
          uVar10 = uVar10 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
          if (uVar13 <= uVar10) {
            uVar10 = uVar13;
          }
          param_2[2] = uVar10;
          uVar11 = uVar10 & 7;
          puVar3 = (uint *)(iVar8 + (uVar10 >> 3));
          uVar15 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
        }
        if (uVar15 < 3) {
          *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(&DAT_00427f78 + uVar15 * 4);
        }
      }
      uVar4 = *puVar3;
      uVar15 = uVar10;
      if ((int)uVar10 < (int)uVar13) {
        uVar15 = uVar10 + 1;
      }
      param_2[2] = uVar15;
      iVar9 = (uint)(byte)uVar4 << uVar11;
      if ((int)uVar10 < (int)uVar13) {
        puVar3 = (uint *)(iVar8 + (uVar15 >> 3));
      }
      if ((int)uVar10 < (int)uVar13) {
        uVar11 = uVar15 & 7;
      }
      if (iVar9 << 0x18 < 0) {
        uVar4 = *puVar3;
        uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) << uVar11;
        if ((uVar4 & 0xaa800000) == 0) {
          uVar10 = 1;
          do {
            uVar4 = uVar4 >> 0x18;
            uVar12 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
            if (uVar12 < 9) {
              uVar15 = uVar15 + uVar12;
            }
            else {
              uVar15 = uVar15 + 8;
            }
            if (uVar13 <= uVar15) {
              uVar15 = uVar13;
            }
            uVar11 = uVar15 & 7;
            puVar3 = (uint *)(iVar8 + (uVar15 >> 3));
            if (uVar12 != 9) {
              uVar10 = (uint)(byte)(&DAT_0043f5b8)[uVar4] |
                       uVar10 << ((int)(uVar12 - 1) >> 1 & 0xffU);
              break;
            }
            uVar12 = *puVar3;
            uVar10 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar10 << 4;
            uVar4 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << uVar11;
          } while (uVar15 < uVar13 && uVar10 < 0x8000000);
          uVar10 = uVar10 - 1;
          param_2[2] = uVar15;
        }
        else {
          uVar15 = uVar15 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
          if (uVar13 <= uVar15) {
            uVar15 = uVar13;
          }
          param_2[2] = uVar15;
          uVar11 = uVar15 & 7;
          puVar3 = (uint *)(iVar8 + (uVar15 >> 3));
          uVar10 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
        }
        if (uVar10 == 0) {
          *(undefined4 *)(param_1 + 0x188) = 1;
        }
        else if (uVar10 == 1) {
          *(undefined4 *)(param_1 + 0x188) = 5;
        }
      }
      uVar4 = *puVar3;
      if ((int)uVar15 < (int)uVar13) {
        uVar15 = uVar15 + 1;
      }
      param_2[2] = uVar15;
      if ((int)(((uint)(byte)uVar4 << uVar11) << 0x18) < 0) {
        uVar4 = *(uint *)(iVar8 + (uVar15 >> 3));
        uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) << (uVar15 & 7);
        if ((uVar4 & 0xaa800000) == 0) {
          uVar10 = 1;
          do {
            uVar4 = uVar4 >> 0x18;
            uVar11 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
            if (uVar11 < 9) {
              uVar15 = uVar15 + uVar11;
            }
            else {
              uVar15 = uVar15 + 8;
            }
            if (uVar13 <= uVar15) {
              uVar15 = uVar13;
            }
            if (uVar11 != 9) {
              uVar10 = (uint)(byte)(&DAT_0043f5b8)[uVar4] |
                       uVar10 << ((int)(uVar11 - 1) >> 1 & 0xffU);
              break;
            }
            uVar11 = *(uint *)(iVar8 + (uVar15 >> 3));
            uVar10 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar10 << 4;
            uVar4 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar15 & 7);
          } while (uVar15 < uVar13 && uVar10 < 0x8000000);
          uVar10 = uVar10 - 1;
          param_2[2] = uVar15;
        }
        else {
          if (uVar15 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18] <= uVar13) {
            uVar13 = uVar15 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
          }
          param_2[2] = uVar13;
          uVar10 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
        }
        if (uVar10 == 0) {
          *(undefined4 *)(param_1 + 0x184) = 1;
        }
      }
    }
  }
  else {
    iVar8 = (uint)*(byte *)((int)param_3 + 0x17) * 0xc;
    uVar2 = *(undefined4 *)(&DAT_00427f40 + iVar8);
    uVar6 = *(undefined4 *)(&DAT_00427f44 + iVar8);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(&DAT_00427f3c + iVar8);
    *(undefined4 *)(param_1 + 0x188) = uVar2;
    *(undefined4 *)(param_1 + 0x184) = uVar6;
  }
  iVar8 = FUN_0033fa10(param_1,uVar5,uVar7);
  if (iVar8 < 0) {
    return iVar8;
  }
  FUN_0033fb58(param_1,*(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
  uVar5 = param_2[2];
  uVar7 = param_2[4];
  uVar4 = *(uint *)(*param_2 + (uVar5 >> 3));
  uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << (uVar5 & 7);
  if ((uVar4 & 0xaa800000) == 0) {
    uVar13 = 1;
    do {
      uVar4 = uVar4 >> 0x18;
      uVar10 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
      if (uVar10 < 9) {
        uVar5 = uVar5 + uVar10;
      }
      else {
        uVar5 = uVar5 + 8;
      }
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      if (uVar10 != 9) {
        uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar13 << ((int)(uVar10 - 1) >> 1 & 0xffU);
        break;
      }
      uVar10 = *(uint *)(*param_2 + (uVar5 >> 3));
      uVar13 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar13 << 4;
      uVar4 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar5 & 7);
    } while (uVar5 < uVar7 && uVar13 < 0x8000000);
    uVar13 = uVar13 - 1;
    param_2[2] = uVar5;
  }
  else {
    if (uVar5 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18] <= uVar7) {
      uVar7 = uVar5 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
    }
    param_2[2] = uVar7;
    uVar13 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
  }
  if (uVar13 == 0) {
    return 0;
  }
  av_log(param_1,0x10,"Unsupported picture coding mode %d\n",uVar13);
  return -0x41444e49;
}
