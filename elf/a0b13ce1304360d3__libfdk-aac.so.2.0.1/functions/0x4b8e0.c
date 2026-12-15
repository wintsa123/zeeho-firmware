// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_00052004、FUN_000520c8、FUN_00052090、FUN_0009a184，操作全局量 LAB_0004b960、LAB_0004ba14，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b8e0
// 地址：0x4b8e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004b8e0(uint *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  byte bVar14;
  undefined2 uVar15;
  uint uVar16;
  uint *puVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int local_60;
  byte *local_5c;
  byte *local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [36];

  uVar20 = param_1[1];
  uVar7 = 6 - uVar20;
  pbVar5 = param_4 + 0x1da;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    bVar14 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      bVar14 = 0;
    }
    else {
      bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar20 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar20 - 6;
  *param_4 = ((byte)(uVar7 >> (uVar20 - 6 & 0xff)) | bVar14) & 0x3f;
  if (param_2 == 0) {
    param_4[1] = 2;
    uVar7 = 4 - param_1[1];
    if (0 < (int)uVar7) goto LAB_0004b960;
    uVar7 = param_1[1] - 4;
    param_1[1] = uVar7;
    param_4[2] = (byte)(*param_1 >> (uVar7 & 0xff)) & 0xf;
LAB_0004ba14:
    uVar11 = 7 - param_1[1];
    if ((int)uVar11 < 1) {
      uVar7 = param_1[1] - 7;
      param_1[1] = uVar7;
      uVar7 = *param_1 >> (uVar7 & 0xff) & 0x7f;
      param_4[5] = (byte)uVar7;
    }
    else {
LAB_0004ba20:
      if (uVar11 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = *param_1 << (uVar11 & 0xff);
      }
      uVar20 = FUN_00099df8(param_1 + 2);
      uVar16 = param_1[1];
      param_1[1] = uVar16 + 0x19;
      *param_1 = uVar20;
      uVar7 = (uVar7 | uVar20 >> (uVar16 + 0x19 & 0xff)) & 0x7f;
      param_4[5] = (byte)uVar7;
      if (param_2 != 0) {
        uVar20 = param_1[1];
        uVar7 = 1 - uVar20;
        if (0 < (int)uVar7) goto LAB_0004c48a;
LAB_0004b9fa:
        uVar7 = *param_1;
        bVar14 = 0;
        goto LAB_0004c4a4;
      }
    }
    if (uVar7 == 0) {
      param_4[3] = 0;
    }
    else {
      param_4[3] = 1;
    }
LAB_0004ba66:
    uVar7 = param_1[1];
    uVar20 = 1 - uVar7;
    if ((int)uVar20 < 1) {
      uVar20 = *param_1;
      uVar16 = 0;
    }
    else {
      if (uVar20 == 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = *param_1 << (uVar20 & 0xff);
      }
      uVar20 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    uVar7 = uVar7 - 1;
    param_1[1] = uVar7;
    if (((uVar16 | uVar20 >> (uVar7 & 0xff)) & 1) == 0) {
      param_4[4] = 1;
    }
    else {
      uVar16 = 3 - uVar7;
      if ((int)uVar16 < 1) {
        uVar16 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar20 << (uVar16 & 0xff);
        }
        uVar20 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar20;
      }
      uVar7 = uVar7 - 3;
      param_1[1] = uVar7;
      uVar16 = (uVar20 >> (uVar7 & 0xff) | uVar16) & 7;
      if (7 < uVar16) {
        return -0x61;
      }
      if (uVar16 != 0) {
        pbVar18 = param_4 + 6;
        while( true ) {
          uVar11 = 7 - uVar7;
          uVar21 = 0;
          if ((int)uVar11 < 1) {
            uVar20 = *param_1;
          }
          else {
            if (uVar11 != 0x20) {
              uVar20 = *param_1;
            }
            uVar21 = 0;
            if (uVar11 != 0x20) {
              uVar21 = uVar20 << (uVar11 & 0xff);
            }
            uVar20 = FUN_00099df8(param_1 + 2);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar20;
          }
          param_1[1] = uVar7 - 7;
          uVar20 = (uVar20 >> (uVar7 - 7 & 0xff) | uVar21) & 0x7f;
          *pbVar18 = (byte)uVar20;
          if (param_4 + 6 + uVar16 == pbVar18 + 1) break;
          uVar7 = param_1[1];
          pbVar18 = pbVar18 + 1;
        }
      }
      param_4[4] = (char)uVar16 + 1;
    }
  }
  else {
    uVar7 = param_1[1];
    uVar20 = 4 - uVar7;
    if ((int)uVar20 < 1) {
      uVar20 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar20 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar20 & 0xff));
      }
      uVar20 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    param_1[1] = uVar7 - 4;
    param_4[1] = ((byte)(uVar20 >> (uVar7 - 4 & 0xff)) | bVar14) & 0xf;
    uVar7 = 4 - param_1[1];
    if ((int)uVar7 < 1) {
      uVar7 = param_1[1] - 4;
      param_1[1] = uVar7;
      param_4[2] = (byte)(*param_1 >> (uVar7 & 0xff)) & 0xf;
      uVar7 = param_1[1];
      uVar20 = 1 - uVar7;
      if ((int)uVar20 < 1) goto LAB_0004be8c;
LAB_0004b99c:
      if (uVar20 == 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = *param_1 << (uVar20 & 0xff);
      }
      uVar20 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    else {
LAB_0004b960:
      if (uVar7 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1];
      param_1[1] = uVar20 + 0x1c;
      *param_1 = uVar7;
      param_4[2] = ((byte)(uVar7 >> (uVar20 + 0x1c & 0xff)) | bVar14) & 0xf;
      if (param_2 == 0) goto LAB_0004ba14;
      uVar7 = param_1[1];
      uVar20 = 1 - uVar7;
      if (0 < (int)uVar20) goto LAB_0004b99c;
LAB_0004be8c:
      uVar20 = *param_1;
      uVar16 = 0;
    }
    uVar11 = uVar7 - 1;
    param_1[1] = uVar11;
    if (((uVar20 >> (uVar11 & 0xff) | uVar16) & 1) != 0) {
      uVar11 = 7 - uVar11;
      if (0 < (int)uVar11) goto LAB_0004ba20;
      param_1[1] = uVar7 - 8;
      param_4[5] = (byte)(uVar20 >> (uVar7 - 8 & 0xff)) & 0x7f;
      uVar20 = param_1[1];
      uVar7 = 1 - uVar20;
      if ((int)uVar7 < 1) goto LAB_0004b9fa;
LAB_0004c48a:
      if (uVar7 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
LAB_0004c4a4:
      param_1[1] = uVar20 - 1;
      param_4[3] = ((byte)(uVar7 >> (uVar20 - 1 & 0xff)) | bVar14) & 1;
      goto LAB_0004ba66;
    }
    param_4[4] = 1;
    param_4[5] = 0;
  }
  uVar20 = param_1[1];
  uVar7 = 0x10 - uVar20;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar16 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar20 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  uVar20 = uVar20 - 0x10;
  param_1[1] = uVar20;
  uVar16 = uVar7 >> (uVar20 & 0xff) | uVar16;
  *(short *)(param_4 + 0xe) = (short)uVar16;
  if ((uVar16 & 0xc00) == 0) {
    uVar11 = 1 - uVar20;
    uVar16 = 0;
    if (0 < (int)uVar11) {
      if (uVar11 != 0x20) {
        uVar16 = uVar7 << (uVar11 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar20 - 1;
    uVar7 = (uVar7 >> (uVar20 - 1 & 0xff) | uVar16) & 1;
    param_4[0x10] = (byte)uVar7;
    if (uVar7 == 0) {
      uVar20 = param_1[1];
    }
    else {
      uVar20 = param_1[1];
      uVar7 = 8 - uVar20;
      if ((int)uVar7 < 1) {
        uVar7 = *param_1;
        uVar10 = 0;
      }
      else {
        if (uVar7 == 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = (ushort)(*param_1 << (uVar7 & 0xff));
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar20 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      uVar20 = uVar20 - 8;
      param_1[1] = uVar20;
      *(ushort *)(param_4 + 0x12) = (((ushort)(uVar7 >> (uVar20 & 0xff)) | uVar10) & 0xff) * -0x80;
    }
  }
  uVar7 = 1 - uVar20;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar16 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar20 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar20 - 1;
  uVar7 = (uVar7 >> (uVar20 - 1 & 0xff) | uVar16) & 1;
  param_4[0x15] = 0;
  param_4[0x16] = 0xc1;
  param_4[0x14] = (byte)uVar7;
  uVar20 = param_1[1];
  if (uVar7 == 1) {
    uVar7 = 6 - uVar20;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar20 - 6;
    param_4[0x15] = (((byte)(uVar7 >> (uVar20 - 6 & 0xff)) | bVar14) & 0x3f) - 0x3f;
    uVar20 = param_1[1];
    uVar7 = 1 - uVar20;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar16 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    uVar20 = uVar20 - 1;
    param_1[1] = uVar20;
    if (((uVar7 >> (uVar20 & 0xff) | uVar16) & 1) == 1) {
      uVar16 = 6 - uVar20;
      if ((int)uVar16 < 1) {
        bVar14 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar14 = 0;
        }
        else {
          bVar14 = (byte)(uVar7 << (uVar16 & 0xff));
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar20 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      param_1[1] = uVar20 - 6;
      param_4[0x16] = (((byte)(uVar7 >> (uVar20 - 6 & 0xff)) | bVar14) & 0x3f) - 0x3f;
      uVar20 = param_1[1];
    }
  }
  uVar7 = 1 - uVar20;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar16 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar20 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar20 - 1;
  bVar14 = 0;
  uVar7 = (uVar7 >> (uVar20 - 1 & 0xff) | uVar16) & 1;
  param_4[0x18] = 0;
  param_4[0x17] = (byte)uVar7;
  if (uVar7 == 0) {
    uVar20 = param_1[1];
    uVar7 = 1 - uVar20;
    bVar14 = 0;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
    }
    else {
      if (uVar7 != 0x20) {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar20 - 1;
    param_4[0x18] = ((byte)(uVar7 >> (uVar20 - 1 & 0xff)) | bVar14) & 1;
    if (param_2 != 0) goto LAB_0004bd80;
LAB_0004bba8:
    param_4[0x19] = (byte)param_2;
    local_60 = FUN_00052004(param_3,param_4[2]);
    uVar7 = (uint)*(byte *)(param_3 + 0x11);
    param_4[0x1e2] = *(byte *)(param_3 + 0x11);
    if ((*(ushort *)(param_4 + 0xe) & 0xc00) != 0) {
LAB_0004bbcc:
      puVar17 = param_1 + 2;
      iVar19 = 0;
LAB_0004bbe8:
      pbVar12 = param_4 + iVar19 * 4;
      pbVar18 = param_4 + iVar19 + 0x1d9;
      iVar13 = iVar19;
      do {
        if ((int)uVar7 <= iVar13) {
          if ((int)uVar7 < iVar13) {
            return -100;
          }
          iVar19 = FUN_000520c8(*(undefined2 *)(param_4 + 0xe),param_4[0x1e2],pbVar5,param_4 + 0x1a,
                                param_4 + 0x1e3,param_4 + 0x1e4,auStack_50,auStack_48);
          return iVar19;
        }
        uVar16 = param_1[1];
        uVar20 = 6 - uVar16;
        if ((int)uVar20 < 1) {
          uVar20 = *param_1;
          bVar14 = 0;
        }
        else {
          if (uVar20 == 0x20) {
            bVar14 = 0;
          }
          else {
            bVar14 = (byte)(*param_1 << (uVar20 & 0xff));
          }
          uVar20 = FUN_00099df8(puVar17);
          uVar16 = param_1[1] + 0x20;
          *param_1 = uVar20;
        }
        param_1[1] = uVar16 - 6;
        if (7 < iVar13) {
          return -0x61;
        }
        pbVar18 = pbVar18 + 1;
        *pbVar18 = (((byte)(uVar20 >> (uVar16 - 6 & 0xff)) | bVar14) & 0x3f) - 1;
        uVar20 = param_1[1];
        uVar16 = 1 - uVar20;
        if ((int)uVar16 < 1) {
          uVar16 = *param_1;
          uVar11 = 0;
        }
        else {
          if (uVar16 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = *param_1 << (uVar16 & 0xff);
          }
          uVar16 = FUN_00099df8(puVar17);
          uVar20 = param_1[1] + 0x20;
          *param_1 = uVar16;
        }
        param_1[1] = uVar20 - 1;
        uVar16 = (uVar16 >> (uVar20 - 1 & 0xff) | uVar11) & 1;
        pbVar12[0x1a] = (byte)uVar16;
        uVar20 = param_1[1];
        if (uVar16 == 0) {
          uVar21 = 1 - uVar20;
          pbVar12[0x1c] = 0;
          pbVar12[0x1d] = 0x20;
          if ((int)uVar21 < 1) goto LAB_0004bd1c;
LAB_0004bc4e:
          if (uVar21 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = *param_1 << (uVar21 & 0xff);
          }
          uVar16 = FUN_00099df8(puVar17);
          *param_1 = uVar16;
          uVar20 = param_1[1] + 0x20;
        }
        else {
          uVar16 = 4 - uVar20;
          if ((int)uVar16 < 1) {
            uVar16 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar16 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar16 & 0xff);
            }
            uVar16 = FUN_00099df8(puVar17);
            *param_1 = uVar16;
            uVar20 = param_1[1] + 0x20;
          }
          uVar20 = uVar20 - 4;
          param_1[1] = uVar20;
          uVar11 = uVar16 >> (uVar20 & 0xff) | uVar11;
          uVar21 = 1 - uVar20;
          uVar16 = uVar11 & 7;
          if ((uVar11 & 0xf) >> 3 == 0) {
            iVar19 = uVar16 + 9;
          }
          else {
            iVar19 = 7 - uVar16;
          }
          *(short *)(pbVar12 + 0x1c) = (short)(iVar19 << 10);
          if (0 < (int)uVar21) goto LAB_0004bc4e;
LAB_0004bd1c:
          uVar16 = *param_1;
          uVar11 = 0;
        }
        iVar19 = iVar13 + 1;
        uVar20 = uVar20 - 1;
        pbVar12 = pbVar12 + 4;
        param_1[1] = uVar20;
        if (((uVar16 >> (uVar20 & 0xff) | uVar11) & 1) == 1) goto LAB_0004c78c;
        iVar13 = iVar19;
      } while( true );
    }
    bVar14 = param_4[5];
    if (bVar14 == 0) {
LAB_0004bfbc:
      if (param_4[4] < 2) goto LAB_0004bfc6;
    }
    else if (bVar14 != 0x7f) {
      bVar1 = param_4[4];
joined_r0x0004bdfa:
      if (bVar1 == 1) {
        if (*(char *)(param_3 + 10) == '\0') {
          bVar3 = true;
          uVar7 = 1;
        }
        else {
          iVar19 = FUN_00052090(param_3);
          if (iVar19 == 0) {
            return -100;
          }
          uVar7 = (uint)*(byte *)(iVar19 + 1);
          bVar3 = false;
          param_4[0x1e2] = *(byte *)(iVar19 + 1);
        }
        goto LAB_0004bf1e;
      }
LAB_0004bf0a:
      if (bVar14 != 0x7f) goto LAB_0004bfbc;
    }
    bVar3 = false;
    uVar7 = 1;
    param_4[0x1e2] = 8;
  }
  else {
    uVar20 = param_1[1];
    uVar7 = 6 - uVar20;
    if ((int)uVar7 < 1) {
      bVar14 = 0;
      uVar7 = *param_1;
    }
    else {
      if (uVar7 != 0x20) {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar20 - 6;
    param_4[0x18] = ((byte)(uVar7 >> (uVar20 - 6 & 0xff)) | bVar14) & 0x3f;
    if (param_2 == 0) goto LAB_0004bba8;
LAB_0004bd80:
    uVar20 = param_1[1];
    uVar7 = 1 - uVar20;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar20 - 1;
    param_4[0x19] = ((byte)(uVar7 >> (uVar20 - 1 & 0xff)) | bVar14) & 1;
    local_60 = FUN_00052004(param_3,param_4[2]);
    uVar7 = (uint)*(byte *)(param_3 + 0x11);
    param_4[0x1e2] = *(byte *)(param_3 + 0x11);
    if ((*(ushort *)(param_4 + 0xe) & 0xc00) != 0) goto LAB_0004bbcc;
    if (param_4[3] != 0) {
      bVar14 = param_4[5];
      if (bVar14 != 0) {
        if (bVar14 != 0x7f) {
          bVar1 = param_4[4];
          goto joined_r0x0004bdfa;
        }
        goto LAB_0004bf0a;
      }
      goto LAB_0004bfbc;
    }
LAB_0004bfc6:
    bVar3 = false;
  }
LAB_0004bf1e:
  puVar17 = param_1 + 2;
  iVar19 = 0;
LAB_0004bf26:
  pbVar18 = param_4 + iVar19 + 0x1d9;
  iVar13 = iVar19;
  do {
    if ((int)uVar7 <= iVar13) {
      if ((int)uVar7 < iVar13) {
        return -100;
      }
      if (bVar3) {
        param_4[0x1e2] = (byte)uVar7;
      }
      else {
        uVar7 = (uint)param_4[0x1e2];
      }
      if (((param_4[5] == 0x7f) || (1 < param_4[4])) && (1 < uVar7)) {
        pbVar18 = pbVar5;
        do {
          pbVar12 = pbVar18 + (-0x1d8 - (int)param_4);
          pbVar18 = pbVar18 + 1;
          *pbVar18 = param_4[0x1da];
          uVar7 = (uint)param_4[0x1e2];
        } while ((int)pbVar12 < (int)uVar7);
      }
      iVar19 = FUN_000520c8(*(undefined2 *)(param_4 + 0xe),uVar7,pbVar5,0,param_4 + 0x1e3,
                            param_4 + 0x1e4,auStack_50,0);
      if (iVar19 != 0) {
        return iVar19;
      }
      uVar7 = (uint)param_4[0x1e3];
      if (uVar7 == 0) {
        return 0;
      }
      local_5c = param_4;
      local_58 = param_4 + 0x1a;
      if (local_60 == 0) goto LAB_0004c5b6;
LAB_0004c138:
      if ((int)(uint)*(byte *)(local_60 + 0x179) <= (int)(char)local_5c[0x1e4]) goto LAB_0004c5b6;
      if (param_2 != 1) goto LAB_0004c5c2;
      pbVar5 = local_58 + 0x38;
      uVar20 = (uint)*(byte *)((char)local_5c[0x1e4] * 0x26 + local_60 + 0x182);
      if (uVar20 == 0) goto LAB_0004c59c;
      do {
        puVar17 = param_1 + 2;
        iVar19 = 0;
        pbVar5 = local_58;
        do {
          uVar16 = param_1[1];
          uVar7 = 1 - uVar16;
          if ((int)uVar7 < 1) {
            uVar11 = *param_1;
            uVar7 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar7 = 0;
            }
            else {
              uVar7 = *param_1 << (uVar7 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar17);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar16 = uVar16 - 1;
          param_1[1] = uVar16;
          uVar7 = (uVar11 >> (uVar16 & 0xff) | uVar7) & 1;
          *pbVar5 = (byte)uVar7;
          if (uVar7 != 0) {
            uVar7 = 4 - uVar16;
            if ((int)uVar7 < 1) {
              bVar14 = 0;
            }
            else {
              if (uVar7 == 0x20) {
                bVar14 = 0;
              }
              else {
                bVar14 = (byte)(uVar11 << (uVar7 & 0xff));
              }
              uVar11 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            uVar16 = uVar16 - 4;
            param_1[1] = uVar16;
            pbVar5[1] = ((byte)(uVar11 >> (uVar16 & 0xff)) | bVar14) & 0xf;
          }
          uVar7 = 1 - uVar16;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(puVar17);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar16 = uVar16 - 1;
          param_1[1] = uVar16;
          uVar11 = (uVar7 >> (uVar16 & 0xff) | uVar11) & 1;
          pbVar5[2] = (byte)uVar11;
          if (uVar11 != 0) {
            uVar11 = 4 - uVar16;
            if ((int)uVar11 < 1) {
              bVar14 = 0;
            }
            else {
              if (uVar11 == 0x20) {
                bVar14 = 0;
              }
              else {
                bVar14 = (byte)(uVar7 << (uVar11 & 0xff));
              }
              uVar7 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar16 = uVar16 - 4;
            param_1[1] = uVar16;
            pbVar5[3] = ((byte)(uVar7 >> (uVar16 & 0xff)) | bVar14) & 0xf;
          }
          uVar7 = 1 - uVar16;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(puVar17);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar16 = uVar16 - 1;
          param_1[1] = uVar16;
          uVar11 = (uVar7 >> (uVar16 & 0xff) | uVar11) & 1;
          pbVar5[4] = (byte)uVar11;
          if (uVar11 != 0) {
            uVar11 = 4 - uVar16;
            if ((int)uVar11 < 1) {
              uVar11 = 0;
            }
            else {
              if (uVar11 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = uVar7 << (uVar11 & 0xff);
              }
              uVar7 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar16 = uVar16 - 4;
            param_1[1] = uVar16;
            uVar22 = 4 - uVar16;
            uVar21 = uVar7 >> (uVar16 & 0xff) | uVar11;
            if ((int)uVar22 < 1) {
              uVar11 = 0;
            }
            *(short *)(pbVar5 + 6) = (short)((uVar21 & 0xf) << 10);
            if (0 < (int)uVar22) {
              if (uVar22 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = uVar7 << (uVar22 & 0xff);
              }
              uVar7 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar16 = uVar16 - 4;
            param_1[1] = uVar16;
            *(short *)(pbVar5 + 8) = (short)(((uVar7 >> (uVar16 & 0xff) | uVar11) & 0xf) << 10);
          }
          uVar7 = 1 - uVar16;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(puVar17);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar16 = uVar16 - 1;
          param_1[1] = uVar16;
          uVar11 = (uVar7 >> (uVar16 & 0xff) | uVar11) & 1;
          pbVar5[10] = (byte)uVar11;
          if (uVar11 != 0) {
            uVar11 = 1 - uVar16;
            if ((int)uVar11 < 1) {
              uVar11 = 0;
            }
            else {
              if (uVar11 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = uVar7 << (uVar11 & 0xff);
              }
              uVar7 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar16 = uVar16 - 1;
            param_1[1] = uVar16;
            uVar21 = 5 - uVar16;
            uVar22 = uVar7 >> (uVar16 & 0xff);
            if ((int)uVar21 < 1) {
              uVar10 = 0;
            }
            else {
              if (uVar21 == 0x20) {
                uVar10 = 0;
              }
              else {
                uVar10 = (ushort)(uVar7 << (uVar21 & 0xff));
              }
              uVar7 = FUN_00099df8(puVar17);
              uVar16 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            param_1[1] = uVar16 - 5;
            sVar2 = ((uVar10 | (ushort)(uVar7 >> (uVar16 - 5 & 0xff))) & 0x1f) + 1;
            sVar4 = sVar2 * 0x200;
            if (((uVar22 | uVar11) & 1) != 0) {
              sVar4 = sVar2 * -0x200;
            }
            *(short *)(pbVar5 + 0xc) = sVar4;
          }
          iVar19 = iVar19 + 1;
          pbVar5 = pbVar5 + 0xe;
        } while (iVar19 < (int)uVar20);
        if (uVar20 == 1) {
          uVar7 = param_1[1];
          uVar20 = 1 - uVar7;
          if ((int)uVar20 < 1) {
            uVar20 = *param_1;
            uVar16 = 0;
          }
          else {
            if (uVar20 == 0x20) {
              uVar16 = 0;
            }
            else {
              uVar16 = *param_1 << (uVar20 & 0xff);
            }
            uVar20 = FUN_00099df8(param_1 + 2);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar20;
          }
          uVar11 = uVar7 - 1;
          param_1[1] = uVar11;
          if (((uVar16 | uVar20 >> (uVar11 & 0xff)) & 1) == 0) goto LAB_0004c592;
          if (uVar11 < 5) {
            uVar7 = param_1[9];
            if (uVar7 == 0) {
              FUN_0009a184(param_1 + 2);
              uVar7 = param_1[9];
            }
            else if (uVar11 != 0) goto LAB_0004c8dc;
LAB_0004c8ee:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(param_1 + 2,4,uVar7 & 0xff);
            goto LAB_0004c592;
          }
          if (param_1[9] != 0) {
LAB_0004c8dc:
            FUN_00099f5c(param_1 + 2,uVar20,uVar11);
            uVar7 = param_1[9];
            goto LAB_0004c8ee;
          }
          param_1[1] = uVar7 - 5;
          pbVar5 = local_58 + 0x38;
          uVar7 = (uint)param_4[0x1e3];
        }
        else {
LAB_0004c592:
          uVar7 = (uint)param_4[0x1e3];
          pbVar5 = local_58 + 0x38;
        }
LAB_0004c59c:
        while( true ) {
          local_5c = local_5c + 1;
          if ((int)uVar7 <= (int)local_5c - (int)param_4) {
            return 0;
          }
          local_58 = pbVar5;
          if (local_60 != 0) goto LAB_0004c138;
LAB_0004c5b6:
          if (param_2 == 1) break;
LAB_0004c5c2:
          uVar20 = param_1[1];
          uVar7 = 1 - uVar20;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar16 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar16 = 0;
            }
            else {
              uVar16 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(param_1 + 2);
            uVar20 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar20 = uVar20 - 1;
          param_1[1] = uVar20;
          uVar16 = (uVar16 | uVar7 >> (uVar20 & 0xff)) & 1;
          if (uVar16 == 0) {
            uVar15 = 0x2000;
            uVar9 = uVar15;
          }
          else {
            uVar11 = 4 - uVar20;
            if ((int)uVar11 < 1) {
              uVar11 = 0;
            }
            else {
              if (uVar11 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = uVar7 << (uVar11 & 0xff);
              }
              uVar7 = FUN_00099df8(param_1 + 2);
              uVar20 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar20 = uVar20 - 4;
            param_1[1] = uVar20;
            uVar22 = 4 - uVar20;
            uVar21 = uVar22;
            if ((int)uVar22 < 1) {
              uVar21 = 0;
            }
            uVar15 = (undefined2)(((uVar7 >> (uVar20 & 0xff) | uVar11) & 0xf) << 10);
            if (0 < (int)uVar22) {
              if (uVar21 == 0x20) {
                uVar21 = 0;
              }
              else {
                uVar21 = uVar7 << (uVar21 & 0xff);
              }
              uVar7 = FUN_00099df8(param_1 + 2);
              uVar20 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar20 = uVar20 - 4;
            param_1[1] = uVar20;
            uVar9 = (undefined2)(((uVar21 | uVar7 >> (uVar20 & 0xff)) & 0xf) << 10);
          }
          uVar7 = 1 - uVar20;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(param_1 + 2);
            uVar20 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          uVar20 = uVar20 - 1;
          param_1[1] = uVar20;
          uVar11 = (uVar11 | uVar7 >> (uVar20 & 0xff)) & 1;
          if (uVar11 == 0) {
            sVar4 = 0;
          }
          else {
            uVar21 = 1 - uVar20;
            if ((int)uVar21 < 1) {
              uVar21 = 0;
            }
            else {
              if (uVar21 == 0x20) {
                uVar21 = 0;
              }
              else {
                uVar21 = uVar7 << (uVar21 & 0xff);
              }
              uVar7 = FUN_00099df8(param_1 + 2);
              uVar20 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            uVar20 = uVar20 - 1;
            param_1[1] = uVar20;
            uVar6 = 5 - uVar20;
            uVar22 = uVar7 >> (uVar20 & 0xff);
            if ((int)uVar6 < 1) {
              uVar10 = 0;
            }
            else {
              if (uVar6 == 0x20) {
                uVar10 = 0;
              }
              else {
                uVar10 = (ushort)(uVar7 << (uVar6 & 0xff));
              }
              uVar7 = FUN_00099df8(param_1 + 2);
              uVar20 = param_1[1] + 0x20;
              *param_1 = uVar7;
            }
            param_1[1] = uVar20 - 5;
            sVar2 = ((uVar10 | (ushort)(uVar7 >> (uVar20 - 5 & 0xff))) & 0x1f) + 1;
            sVar4 = sVar2 * 0x200;
            if (((uVar22 | uVar21) & 1) != 0) {
              sVar4 = sVar2 * -0x200;
            }
          }
          pbVar5 = local_58 + 0x38;
          do {
            local_58[4] = (byte)uVar16;
            *local_58 = 0;
            pbVar18 = local_58 + 0xe;
            local_58[2] = 0;
            *(undefined2 *)(local_58 + 6) = uVar15;
            *(undefined2 *)(local_58 + 8) = uVar9;
            local_58[10] = (byte)uVar11;
            *(short *)(local_58 + 0xc) = sVar4;
            local_58 = pbVar18;
          } while (pbVar5 != pbVar18);
          uVar7 = (uint)param_4[0x1e3];
        }
        uVar20 = 1;
      } while( true );
    }
    uVar16 = param_1[1];
    uVar20 = 6 - uVar16;
    if ((int)uVar20 < 1) {
      uVar20 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar20 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar20 & 0xff));
      }
      uVar20 = FUN_00099df8(puVar17);
      uVar16 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    param_1[1] = uVar16 - 6;
    if (7 < iVar13) {
      return -0x61;
    }
    bVar14 = (((byte)(uVar20 >> (uVar16 - 6 & 0xff)) | bVar14) & 0x3f) - 1;
    iVar19 = iVar13 + 1;
    pbVar18 = pbVar18 + 1;
    *pbVar18 = bVar14;
    uVar16 = param_1[1];
    uVar20 = 1 - uVar16;
    if ((int)uVar20 < 1) {
      uVar20 = *param_1;
      uVar11 = 0;
    }
    else {
      if (uVar20 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_1 << (uVar20 & 0xff);
      }
      uVar20 = FUN_00099df8(puVar17);
      uVar16 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    uVar16 = uVar16 - 1;
    param_1[1] = uVar16;
    if (((uVar20 >> (uVar16 & 0xff) | uVar11) & 1) == 1) goto LAB_0004c70e;
    iVar13 = iVar19;
  } while( true );
LAB_0004c78c:
  uVar11 = 5 - uVar20;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
  }
  else {
    if (uVar11 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar16 << (uVar11 & 0xff);
    }
    uVar16 = FUN_00099df8(puVar17);
    uVar20 = param_1[1] + 0x20;
    *param_1 = uVar16;
  }
  param_1[1] = uVar20 - 5;
  uVar20 = (uVar11 | uVar16 >> (uVar20 - 5 & 0xff)) & 0x1f;
  if (-1 < (int)uVar20) {
    if (iVar19 == 8) {
      return -0x61;
    }
    pbVar18 = param_4 + iVar13 + 0x1da;
    iVar13 = (-0x1d9 - (int)param_4) - iVar19;
    while( true ) {
      bVar14 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      *pbVar18 = bVar14;
      *(undefined4 *)(param_4 + 0x1a + iVar19 * 4) = *(undefined4 *)(param_4 + iVar19 * 4 + 0x16);
      iVar19 = iVar19 + 1;
      if ((int)uVar20 < (int)(pbVar18 + iVar13)) break;
      if (iVar19 == 8) {
        return -0x61;
      }
    }
  }
  goto LAB_0004bbe8;
LAB_0004c70e:
  uVar11 = 5 - uVar16;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
  }
  else {
    if (uVar11 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar20 << (uVar11 & 0xff);
    }
    uVar20 = FUN_00099df8(puVar17);
    uVar16 = param_1[1] + 0x20;
    *param_1 = uVar20;
  }
  param_1[1] = uVar16 - 5;
  uVar20 = (uVar20 >> (uVar16 - 5 & 0xff) | uVar11) & 0x1f;
  if (bVar3) {
    uVar7 = uVar20 + 2;
  }
  if (-1 < (int)uVar20) {
    if (iVar19 == 8) {
      return -0x61;
    }
    iVar23 = 8 - iVar19;
    pbVar18 = param_4 + iVar13 + 0x1da;
    iVar8 = 0;
    while( true ) {
      iVar19 = iVar13 + 2 + iVar8;
      iVar8 = iVar8 + 1;
      pbVar18 = pbVar18 + 1;
      *pbVar18 = bVar14;
      if ((int)uVar20 < iVar8) break;
      if (iVar8 == iVar23) {
        return -0x61;
      }
    }
  }
  goto LAB_0004bf26;
}
