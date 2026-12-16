// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、memcpy、memset、FUN_002705f4，使用字符串 "big_values too big "，并访问全局量 LAB_00272094，根据条件分支处理。
// 名称：FUN_00271844
// 地址：0x271844
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00271844(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  short *psVar15;
  uint uVar16;
  short *psVar17;
  char *pcVar18;
  undefined1 uVar19;
  char cVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  short *psVar24;
  int *piVar25;
  uint uVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint *puVar29;
  byte *pbVar30;
  void *__s;
  int *piVar31;
  int *piVar32;
  size_t sVar33;
  undefined1 *puVar34;
  uint *puVar35;
  byte *pbVar36;
  int *piVar37;
  size_t sVar38;
  int iVar39;
  byte *pbVar40;
  size_t sVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int *piVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  size_t sVar50;
  bool bVar51;
  uint *local_e0c;
  int local_e08;
  uint local_e04;
  int *local_e00;
  int local_dfc;
  uint local_df8;
  int *local_df0;
  int *local_dec;
  int local_de8;
  int *local_de4;
  int *local_de0;
  int local_ddc;
  int local_dd4;
  uint local_dd0;
  int local_dcc;
  int *local_dc0;
  int local_dbc;
  short local_da8 [574];
  int aiStack_92c [578];

  uVar7 = *(uint *)(param_1 + 0x450);
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar12 = *(int *)(param_1 + 0x448);
    uVar16 = *(uint *)(param_1 + 0x458);
    iVar21 = *(int *)(param_1 + 0x18);
    uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
    uVar8 = uVar7 + 9;
    if (uVar16 <= uVar7 + 9) {
      uVar8 = uVar16;
    }
    local_e04 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                 uVar28 >> 0x18) << (uVar7 & 7)) >> 0x17;
    if (iVar21 == 2) {
      *(undefined1 *)(param_1 + 0x5aa0) = 0;
      uVar7 = uVar8 + 3;
      if (uVar16 <= uVar8 + 3) {
        uVar7 = uVar16;
      }
      *(uint *)(param_1 + 0x450) = uVar7;
      uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
      uVar8 = uVar7 + 4;
      if (uVar16 <= uVar7 + 4) {
        uVar8 = uVar16;
      }
      *(uint *)(param_1 + 0x450) = uVar8;
      *(byte *)(param_1 + 0x6420) =
           (byte)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                   uVar28 >> 0x18) << (uVar7 & 7)) >> 0x1c);
LAB_00272094:
      *(undefined1 *)(param_1 + 0x6da0) = 0;
      uVar28 = *(uint *)(iVar12 + (uVar8 >> 3));
      uVar7 = uVar8 + 4;
      if (uVar16 <= uVar8 + 4) {
        uVar7 = uVar16;
      }
      *(uint *)(param_1 + 0x450) = uVar7;
      local_ddc = 2;
      *(byte *)(param_1 + 0x7720) =
           (byte)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                   uVar28 >> 0x18) << (uVar8 & 7)) >> 0x1c);
    }
    else {
      uVar7 = uVar8 + 5;
      if (uVar16 <= uVar8 + 5) {
        uVar7 = uVar16;
      }
      *(uint *)(param_1 + 0x450) = uVar7;
      if (iVar21 < 1) {
        local_ddc = 2;
      }
      else {
        *(undefined1 *)(param_1 + 0x5aa0) = 0;
        uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
        uVar8 = uVar7 + 4;
        if (uVar16 <= uVar7 + 4) {
          uVar8 = uVar16;
        }
        *(uint *)(param_1 + 0x450) = uVar8;
        *(byte *)(param_1 + 0x6420) =
             (byte)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                     uVar28 >> 0x18) << (uVar7 & 7)) >> 0x1c);
        if (1 < iVar21) goto LAB_00272094;
        local_ddc = 2;
      }
    }
  }
  else {
    iVar12 = *(int *)(param_1 + 0x448);
    uVar16 = *(uint *)(param_1 + 0x458);
    local_ddc = 1;
    uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
    iVar21 = *(int *)(param_1 + 0x18);
    uVar8 = uVar16;
    if (uVar7 + 8 < uVar16) {
      uVar8 = uVar7 + 8;
    }
    uVar44 = iVar21 + uVar8;
    if (uVar16 <= iVar21 + uVar8) {
      uVar44 = uVar16;
    }
    *(uint *)(param_1 + 0x450) = uVar44;
    local_e04 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                 uVar28 >> 0x18) << (uVar7 & 7)) >> 0x18;
  }
  iVar9 = param_1;
  do {
    if (0 < iVar21) {
      iVar39 = 0;
      uVar7 = *(uint *)(param_1 + 0x450);
      puVar29 = (uint *)(iVar9 + 0x5aa4);
      puVar35 = (uint *)(iVar9 + 0x5ad4);
LAB_002718ca:
      do {
        uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
        uVar8 = uVar7 + 0xc;
        if (uVar16 <= uVar7 + 0xc) {
          uVar8 = uVar16;
        }
        *(uint *)(param_1 + 0x450) = uVar8;
        *puVar29 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                    uVar28 >> 0x18) << (uVar7 & 7)) >> 0x14;
        uVar28 = *(uint *)(iVar12 + (uVar8 >> 3));
        uVar7 = uVar8 + 9;
        if (uVar16 <= uVar8 + 9) {
          uVar7 = uVar16;
        }
        *(uint *)(param_1 + 0x450) = uVar7;
        uVar8 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                 uVar28 >> 0x18) << (uVar8 & 7)) >> 0x17;
        puVar29[1] = uVar8;
        if (0x120 < uVar8) {
          pcVar18 = "big_values too big\n";
LAB_00271fde:
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,pcVar18);
          return -0x41444e49;
        }
        uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
        uVar8 = uVar7 + 8;
        if (uVar16 <= uVar7 + 8) {
          uVar8 = uVar16;
        }
        *(uint *)(param_1 + 0x450) = uVar8;
        uVar7 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                 uVar28 >> 0x18) << (uVar7 & 7)) >> 0x18;
        puVar29[2] = uVar7;
        if ((*(uint *)(param_1 + 0x20) & 3) == 2) {
          puVar29[2] = uVar7 - 2;
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar28 = *(uint *)(iVar12 + (uVar8 >> 3));
          uVar7 = uVar8 + 4;
          if (uVar16 <= uVar8 + 4) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          puVar29[3] = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar8 & 7)) >> 0x1c;
        }
        else {
          uVar28 = *(uint *)(iVar12 + (uVar8 >> 3));
          uVar7 = uVar8 + 9;
          if (uVar16 <= uVar8 + 9) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          puVar29[3] = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar8 & 7)) >> 0x17;
        }
        uVar8 = uVar7 >> 3;
        uVar44 = uVar7 & 7;
        bVar1 = *(byte *)(iVar12 + uVar8);
        uVar28 = uVar7;
        if ((int)uVar7 < (int)uVar16) {
          uVar28 = uVar7 + 1;
        }
        *(uint *)(param_1 + 0x450) = uVar28;
        if ((int)uVar7 < (int)uVar16) {
          uVar8 = uVar28 >> 3;
        }
        iVar21 = (uint)bVar1 << uVar44;
        if ((int)uVar7 < (int)uVar16) {
          uVar44 = uVar28 & 7;
        }
        if (iVar21 << 0x18 < 0) {
          uVar8 = *(uint *)(iVar12 + uVar8);
          uVar7 = uVar28 + 2;
          if (uVar16 <= uVar28 + 2) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          uVar44 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << uVar44;
          uVar8 = uVar44 >> 0x1e;
          *(byte *)(puVar29 + 4) = (byte)(uVar44 >> 0x1e);
          if (uVar8 == 0) {
            pcVar18 = "invalid block type\n";
            goto LAB_00271fde;
          }
          uVar28 = uVar7 >> 3;
          uVar22 = uVar7 & 7;
          uVar44 = uVar7;
          if ((int)uVar7 < (int)uVar16) {
            uVar44 = uVar7 + 1;
          }
          bVar1 = *(byte *)(iVar12 + uVar28);
          *(uint *)(param_1 + 0x450) = uVar44;
          if ((int)uVar7 < (int)uVar16) {
            uVar28 = uVar44 >> 3;
          }
          uVar47 = (uint)bVar1 << uVar22;
          if ((int)uVar7 < (int)uVar16) {
            uVar22 = uVar44 & 7;
          }
          *(char *)((int)puVar29 + 0x11) = (char)((uVar47 & 0xff) >> 7);
          uVar28 = *(uint *)(iVar12 + uVar28);
          uVar7 = uVar44 + 5;
          if (uVar16 <= uVar44 + 5) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          puVar29[5] = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << uVar22) >> 0x1b;
          uVar44 = *(uint *)(iVar12 + (uVar7 >> 3));
          uVar28 = uVar7 + 5;
          if (uVar16 <= uVar7 + 5) {
            uVar28 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar28;
          uVar22 = uVar28 + 3;
          if (uVar16 <= uVar28 + 3) {
            uVar22 = uVar16;
          }
          puVar29[6] = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                         (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar7 & 7)) >> 0x1b;
          uVar44 = *(uint *)(iVar12 + (uVar28 >> 3));
          *(uint *)(param_1 + 0x450) = uVar22;
          uVar7 = uVar22 + 3;
          if (uVar16 <= uVar22 + 3) {
            uVar7 = uVar16;
          }
          puVar29[8] = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                         (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar28 & 7)) >> 0x1d;
          uVar28 = *(uint *)(iVar12 + (uVar22 >> 3));
          *(uint *)(param_1 + 0x450) = uVar7;
          if (uVar7 + 3 <= uVar16) {
            uVar16 = uVar7 + 3;
          }
          puVar29[9] = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar22 & 7)) >> 0x1d;
          uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
          *(uint *)(param_1 + 0x450) = uVar16;
          puVar29[10] = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                          (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar7 & 7)) >> 0x1d;
          iVar21 = *(int *)(param_1 + 0x10);
          if (uVar8 == 2) {
            if (iVar21 != 8) goto LAB_00271fc2;
            puVar29[0xc] = 0x24;
          }
          else if (iVar21 < 3) {
LAB_00271fc2:
            puVar29[0xc] = 0x12;
          }
          else {
            if (iVar21 == 8) {
              uVar7 = 0x36;
            }
            else {
              uVar7 = 0x1b;
            }
            puVar29[0xc] = uVar7;
          }
          puVar29[0xd] = 0x120;
        }
        else {
          *(undefined1 *)(puVar29 + 4) = 0;
          *(undefined1 *)((int)puVar29 + 0x11) = 0;
          uVar8 = *(uint *)(iVar12 + uVar8);
          uVar7 = uVar28 + 5;
          if (uVar16 <= uVar28 + 5) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          uVar28 = uVar7 + 5;
          if (uVar16 <= uVar7 + 5) {
            uVar28 = uVar16;
          }
          puVar29[5] = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18) << uVar44) >> 0x1b;
          uVar44 = *(uint *)(iVar12 + (uVar7 >> 3));
          *(uint *)(param_1 + 0x450) = uVar28;
          uVar8 = uVar28 + 5;
          if (uVar16 <= uVar28 + 5) {
            uVar8 = uVar16;
          }
          puVar29[6] = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                         (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar7 & 7)) >> 0x1b;
          uVar44 = *(uint *)(iVar12 + (uVar28 >> 3));
          uVar7 = uVar8 + 4;
          if (uVar16 <= uVar8 + 4) {
            uVar7 = uVar16;
          }
          *(uint *)(param_1 + 0x450) = uVar8;
          puVar29[7] = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                         (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar28 & 7)) >> 0x1b;
          uVar44 = *(uint *)(iVar12 + (uVar8 >> 3));
          *(uint *)(param_1 + 0x450) = uVar7;
          uVar28 = *(uint *)(iVar12 + (uVar7 >> 3));
          if (uVar7 + 3 <= uVar16) {
            uVar16 = uVar7 + 3;
          }
          *(uint *)(param_1 + 0x450) = uVar16;
          uVar8 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
                   uVar44 >> 0x18) << (uVar8 & 7)) >> 0x1c;
          uVar7 = uVar8 + (((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                             (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar7 & 7)) >> 0x1d)
          ;
          iVar21 = *(int *)(param_1 + 0x10) * 0x17;
          if (0x13 < uVar7) {
            uVar7 = 0x14;
          }
          uVar4 = *(ushort *)(&DAT_00833224 + (iVar21 + uVar8 + 1) * 2);
          puVar35[1] = (uint)(*(ushort *)(&DAT_00833224 + (uVar7 + 2 + iVar21) * 2) >> 1);
          *puVar35 = (uint)(uVar4 >> 1);
        }
        uVar8 = puVar29[1];
        uVar7 = puVar29[0xc];
        if ((int)uVar8 <= (int)puVar29[0xc]) {
          uVar7 = uVar8;
        }
        puVar29[0xc] = uVar7;
        uVar16 = puVar29[0xd];
        if ((int)uVar8 <= (int)puVar29[0xd]) {
          uVar16 = uVar8;
        }
        if ((int)uVar8 < 0x121) {
          uVar8 = uVar8 - uVar16;
        }
        else {
          uVar8 = 0x120 - uVar16;
        }
        puVar29[0xd] = uVar16 - uVar7;
        puVar29[0xe] = uVar8;
        if ((char)puVar29[4] == '\x02') {
          if (*(char *)((int)puVar29 + 0x11) == '\0') {
            puVar29[0x10] = 0;
            puVar29[0x11] = 0;
          }
          else {
            iVar21 = *(int *)(param_1 + 0x10);
            if (iVar21 == 8) {
              avpriv_request_sample(*(undefined4 *)(param_1 + 0x80ac),"switch point in 8khz");
              iVar21 = *(int *)(param_1 + 0x10);
              iVar12 = *(int *)(param_1 + 0x448);
            }
            if (iVar21 < 3) {
              uVar7 = 8;
            }
            else {
              uVar7 = 6;
            }
            puVar29[0x10] = 3;
            puVar29[0x11] = uVar7;
          }
        }
        else {
          puVar29[0x10] = 0xd;
          puVar29[0x11] = 0x16;
        }
        puVar29[0xf] = 0;
        uVar28 = *(uint *)(param_1 + 0x450);
        uVar16 = *(uint *)(param_1 + 0x458);
        uVar44 = uVar28 & 7;
        uVar7 = uVar28;
        uVar8 = uVar28;
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar22 = uVar28 >> 3;
          bVar1 = *(byte *)(iVar12 + uVar22);
          if ((int)uVar28 < (int)uVar16) {
            uVar7 = uVar28 + 1;
          }
          *(uint *)(param_1 + 0x450) = uVar7;
          if ((int)uVar28 < (int)uVar16) {
            uVar22 = uVar7 >> 3;
            uVar8 = uVar7;
          }
          uVar47 = (uint)bVar1 << uVar44;
          if ((int)uVar28 < (int)uVar16) {
            uVar44 = uVar7 & 7;
          }
          puVar29[0xf] = (uVar47 & 0xff) >> 7;
        }
        else {
          uVar22 = uVar28 >> 3;
        }
        uVar19 = (undefined1)(((uint)*(byte *)(iVar12 + uVar22) << uVar44 & 0xff) >> 7);
        if ((int)uVar16 <= (int)uVar7) {
          *(uint *)(param_1 + 0x450) = uVar7;
          *(undefined1 *)(puVar29 + 0xb) = uVar19;
          uVar19 = (undefined1)(((uint)*(byte *)(iVar12 + uVar22) << uVar44 & 0xff) >> 7);
LAB_00271e1a:
          *(uint *)(param_1 + 0x450) = uVar7;
          iVar39 = iVar39 + 1;
          *(undefined1 *)((int)puVar29 + 0x2d) = uVar19;
          puVar35 = puVar35 + 0x4c0;
          iVar21 = *(int *)(param_1 + 0x18);
          puVar29 = puVar29 + 0x4c0;
          if (iVar21 <= iVar39) break;
          goto LAB_002718ca;
        }
        uVar7 = uVar7 + 1;
        *(uint *)(param_1 + 0x450) = uVar7;
        *(undefined1 *)(puVar29 + 0xb) = uVar19;
        uVar19 = (undefined1)(((uint)*(byte *)(iVar12 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7);
        if ((int)uVar16 <= (int)uVar7) goto LAB_00271e1a;
        uVar7 = uVar8 + 2;
        *(uint *)(param_1 + 0x450) = uVar7;
        *(undefined1 *)((int)puVar29 + 0x2d) = uVar19;
        iVar39 = iVar39 + 1;
        iVar21 = *(int *)(param_1 + 0x18);
        puVar29 = puVar29 + 0x4c0;
        puVar35 = puVar35 + 0x4c0;
      } while (iVar39 < iVar21);
    }
    iVar9 = iVar9 + 0x980;
  } while (local_ddc * 0x980 + param_1 != iVar9);
  if (*(int *)(param_1 + 0x80a0) == 0) {
    iVar12 = param_1 + 0x28;
    uVar7 = *(int *)(param_1 + 0x454) - *(int *)(param_1 + 0x450) >> 3;
    if (0x17 < (int)uVar7) {
      uVar7 = 0x18;
    }
    iVar21 = param_1 + 0x24a0;
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    memcpy((void *)(*(int *)(param_1 + 0x440) + iVar12),
           (void *)(*(int *)(param_1 + 0x448) + (*(int *)(param_1 + 0x450) >> 3)),uVar7);
    uVar16 = *(int *)(param_1 + 0x440) * 8;
    uVar28 = 0x418 - *(int *)(param_1 + 0x440);
    uVar8 = uVar16;
    if (0x7ffffff7 < uVar16) {
      uVar8 = 0;
      iVar12 = 0;
    }
    *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_1 + 0x448);
    *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0x44c);
    *(undefined4 *)(param_1 + 0x464) = *(undefined4 *)(param_1 + 0x450);
    *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_1 + 0x454);
    local_dcc = 0;
    if ((int)uVar7 < (int)uVar28) {
      uVar7 = uVar28;
    }
    iVar9 = -0x7c;
    *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_1 + 0x458);
    *(int *)(param_1 + 0x448) = iVar12;
    *(uint *)(param_1 + 0x458) = uVar8 + 8 + uVar7 * 8;
    *(int *)(param_1 + 0x44c) = iVar12 + ((int)uVar8 >> 3);
    *(uint *)(param_1 + 0x454) = uVar8;
    *(uint *)(param_1 + 0x440) = uVar16;
    *(undefined4 *)(param_1 + 0x450) = 0;
    do {
      if ((int)local_e04 <= (int)uVar16 >> 3) goto LAB_00272dba;
      if (0 < *(int *)(param_1 + 0x18)) {
        __s = (void *)(param_1 + 0x5b9c + iVar9);
        iVar23 = 0;
        iVar12 = param_1 + 0x48a0;
        iVar39 = iVar21;
        while( true ) {
          iVar23 = iVar23 + 1;
          *(uint *)(param_1 + 0x440) = *(int *)((int)__s + -0x7c) + uVar16;
          memset(__s,0,0x900);
          FUN_002705f4(param_1 + 0x80c4,(int)__s + -0x80,iVar39,iVar12);
          iVar39 = iVar39 + 0x1200;
          __s = (void *)((int)__s + 0x1300);
          if (*(int *)(param_1 + 0x18) <= iVar23) break;
          uVar16 = *(uint *)(param_1 + 0x440);
          iVar12 = iVar12 + 0x900;
        }
        uVar16 = *(uint *)(param_1 + 0x440);
      }
      iVar21 = iVar21 + 0x900;
      iVar9 = iVar9 + 0x980;
      local_dcc = local_dcc + 1;
    } while (local_ddc != local_dcc);
    local_dcc = local_ddc;
LAB_00272dba:
    iVar12 = uVar16 + local_e04 * -8;
    if ((iVar12 < *(int *)(param_1 + 0x454)) || (*(int *)(param_1 + 0x45c) == 0)) {
      iVar9 = *(int *)(param_1 + 0x450);
      iVar21 = 0;
      if (-iVar9 <= iVar12) {
        iVar21 = *(int *)(param_1 + 0x458) - iVar9;
        if (iVar12 < iVar21) {
          iVar21 = iVar12;
        }
        iVar21 = iVar9 + iVar21;
      }
      *(int *)(param_1 + 0x450) = iVar21;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x464);
      iVar12 = iVar12 - *(int *)(param_1 + 0x454);
      iVar21 = 0;
      if (-iVar9 <= iVar12) {
        iVar21 = *(int *)(param_1 + 0x46c) - iVar9;
        if (iVar12 < iVar21) {
          iVar21 = iVar12;
        }
        iVar21 = iVar9 + iVar21;
      }
      *(int *)(param_1 + 0x464) = iVar21;
      *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
      *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
      *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
      *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
    if (local_ddc <= local_dcc) goto LAB_00272ca4;
    iVar21 = *(int *)(param_1 + 0x18);
  }
  else {
    local_dcc = 0;
  }
  local_dbc = local_dcc * 0x980;
  local_dc0 = (int *)(local_dbc + param_1 + 0x641c);
  do {
    if (iVar21 < 1) {
      if (*(int *)(param_1 + 0x1c) == 1) goto LAB_00273234;
    }
    else {
      local_e04 = *(uint *)(param_1 + 0x450);
      iVar9 = local_dcc * 0x980;
      iVar12 = local_dcc * 0x260;
      local_de4 = local_dc0 + -0x24f;
      local_de0 = local_dc0 + -0x23e;
      local_dd0 = 0;
      local_dd4 = iVar12;
      do {
        if (*(int *)(param_1 + 0x24) != 0) {
          if ((char)local_de4[-0xb] == '\x02') {
            if (*(char *)((int)local_de4 + -0x2b) == '\0') {
              sVar11 = 0xc;
              sVar50 = 9;
              sVar33 = 0xc;
              sVar38 = 0x12;
              sVar41 = 0xf;
              iVar21 = 1;
            }
            else {
              sVar11 = 6;
              sVar38 = 0xf;
              sVar50 = 6;
              sVar33 = 6;
              sVar41 = 6;
              iVar21 = 2;
            }
          }
          else {
            sVar11 = 6;
            sVar38 = 0xb;
            sVar50 = 6;
            sVar33 = 7;
            sVar41 = 8;
            iVar21 = 0;
          }
          aiStack_92c[4] = *(uint *)(param_1 + 0x20) & local_dd0 & 1;
          uVar7 = local_de4[-0xc];
          if (aiStack_92c[4] == 0) {
            sVar41 = sVar50;
            if ((int)uVar7 < 400) {
              aiStack_92c[4] = uVar7 & 3;
              aiStack_92c[3] = (uVar7 & 0xf) >> 2;
              iVar23 = ((int)uVar7 >> 4) * 0xcd >> 10;
              aiStack_92c[2] = iVar23 * -5 + ((int)uVar7 >> 4);
              iVar39 = 0;
            }
            else if ((int)uVar7 < 500) {
              aiStack_92c[3] = uVar7 & 3;
              iVar48 = (int)(uVar7 - 400) >> 2;
              iVar39 = 1;
              iVar23 = iVar48 * 0xcd >> 10;
              aiStack_92c[2] = iVar23 * -5 + iVar48;
            }
            else {
              *local_de4 = 1;
              iVar39 = 2;
              aiStack_92c[3] = aiStack_92c[4];
              iVar23 = (int)((uVar7 - 500) * 0xab) >> 9;
              aiStack_92c[2] = (uVar7 - 500) + iVar23 * -3;
              sVar41 = sVar38;
            }
          }
          else {
            uVar8 = (int)uVar7 >> 1;
            if ((int)uVar7 < 0x168) {
              aiStack_92c[4] = 0;
              iVar39 = 3;
              iVar48 = (int)(uVar8 * 0xab) >> 10;
              iVar23 = iVar48 * 0xab >> 10;
              aiStack_92c[3] = iVar48 * -6 + uVar8;
              aiStack_92c[2] = iVar23 * -6 + iVar48;
              sVar41 = sVar33;
            }
            else if ((int)uVar8 < 0xf4) {
              aiStack_92c[4] = 0;
              iVar39 = 4;
              aiStack_92c[3] = uVar8 & 3;
              iVar23 = (int)(uVar8 - 0xb4) >> 4;
              aiStack_92c[2] = (uVar8 - 0xb4 & 0xf) >> 2;
              sVar41 = sVar11;
            }
            else {
              iVar39 = 5;
              aiStack_92c[4] = 0;
              aiStack_92c[3] = 0;
              iVar23 = (int)((uVar8 - 0xf4) * 0xab) >> 9;
              aiStack_92c[2] = (uVar8 - 0xf4) + iVar23 * -3;
            }
          }
          piVar31 = aiStack_92c + 2;
          iVar48 = 0;
          pbVar30 = &DAT_004a5401 + (iVar21 + iVar39 * 3) * 4;
          iVar21 = local_dd4 * 4 + 0x5aec;
          if (iVar23 != 0) goto LAB_00273152;
          do {
            piVar13 = piVar31;
            pbVar36 = pbVar30;
            if (sVar41 != 0) {
              iVar39 = iVar21 + iVar48;
              iVar48 = iVar48 + sVar41;
              memset((void *)(iVar39 + param_1),0,sVar41);
            }
            while( true ) {
              if (aiStack_92c + 5 == piVar13) {
                if (iVar48 < 0x28) {
                  memset((void *)(param_1 + local_dd4 * 4 + 0x5aec + iVar48),0,0x28 - iVar48);
                }
                goto LAB_00271cd6;
              }
              piVar31 = piVar13 + 1;
              iVar23 = *piVar13;
              pbVar30 = pbVar36 + 1;
              sVar41 = (size_t)*pbVar36;
              if (iVar23 == 0) break;
LAB_00273152:
              piVar13 = piVar31;
              pbVar36 = pbVar30;
              if (sVar41 != 0) {
                uVar8 = *(uint *)(param_1 + 0x458);
                iVar39 = *(int *)(param_1 + 0x448);
                uVar7 = *(uint *)(param_1 + 0x450);
                puVar34 = (undefined1 *)(iVar21 + iVar48 + -1 + param_1);
                do {
                  uVar44 = uVar7 & 7;
                  uVar28 = uVar7 + iVar23;
                  uVar16 = *(uint *)(iVar39 + (uVar7 >> 3));
                  uVar7 = uVar28;
                  if (uVar8 <= uVar28) {
                    uVar7 = uVar8;
                  }
                  *(uint *)(param_1 + 0x450) = uVar7;
                  puVar34 = puVar34 + 1;
                  *puVar34 = (char)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                      (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar44) >>
                                   (0x20U - iVar23 & 0xff));
                } while ((undefined1 *)((int)local_de4 + sVar41 + iVar48 + 0xb) != puVar34);
                iVar48 = iVar48 + sVar41;
              }
            }
          } while( true );
        }
        uVar7 = (uint)(byte)(&DAT_004a53e0)[local_de4[-0xc]];
        uVar8 = (uint)(byte)(&DAT_004a53f0)[local_de4[-0xc]];
        if ((char)local_de4[-0xb] == '\x02') {
          if (*(char *)((int)local_de4 + -0x2b) == '\0') {
            sVar41 = 0x12;
          }
          else {
            sVar41 = 0x11;
          }
          if (uVar7 == 0) {
            memset(local_de4 + 3,0,sVar41);
            uVar16 = local_e04;
          }
          else {
            uVar28 = *(uint *)(param_1 + 0x458);
            iVar21 = *(int *)(param_1 + 0x448);
            piVar31 = local_de4 + 3;
            uVar16 = local_e04;
            do {
              uVar47 = uVar16 & 7;
              uVar22 = uVar16 + uVar7;
              uVar44 = *(uint *)(iVar21 + (uVar16 >> 3));
              uVar16 = uVar22;
              if (uVar28 <= uVar22) {
                uVar16 = uVar28;
              }
              *(uint *)(param_1 + 0x450) = uVar16;
              piVar13 = (int *)((int)piVar31 + 1);
              *(char *)piVar31 =
                   (char)(((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                            (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << uVar47) >>
                         (0x20 - uVar7 & 0xff));
              piVar31 = piVar13;
            } while ((int *)(sVar41 + (int)(local_de4 + 3)) != piVar13);
          }
          if (uVar8 == 0) {
            puVar27 = (undefined4 *)(sVar41 + local_dd4 * 4 + 0x5aec + param_1);
            *puVar27 = 0;
            puVar27[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar27[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar27[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)((int)puVar27 + 0xd) = 0;
            *(undefined4 *)((int)puVar27 + 0x11) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x458);
            iVar21 = *(int *)(param_1 + 0x448);
            puVar34 = (undefined1 *)(sVar41 + local_dd4 * 4 + 0x5aec + param_1);
            do {
              uVar28 = uVar16 & 7;
              uVar22 = uVar16 + uVar8;
              uVar44 = *(uint *)(iVar21 + (uVar16 >> 3));
              uVar16 = uVar22;
              if (uVar7 <= uVar22) {
                uVar16 = uVar7;
              }
              *(uint *)(param_1 + 0x450) = uVar16;
              puVar14 = puVar34 + 1;
              *puVar34 = (char)(((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                  (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << uVar28) >>
                               (0x20 - uVar8 & 0xff));
              puVar34 = puVar14;
            } while ((undefined1 *)((int)local_de4 + sVar41 + 0x1e) != puVar14);
            iVar21 = sVar41 + local_dd0 * 0x1300 + iVar9 + param_1;
            *(undefined1 *)(iVar21 + 0x5afe) = 0;
            *(undefined1 *)(iVar21 + 0x5aff) = 0;
            *(undefined1 *)(iVar21 + 0x5b00) = 0;
          }
        }
        else {
          iVar21 = -0x38 - local_dbc;
          iVar23 = param_1 + local_dd0 * 0x1300 + iVar9;
          uVar16 = 0;
          iVar39 = 0;
          do {
            uVar28 = uVar7;
            if (uVar16 == 0) {
              if (-1 < (int)((uint)*(byte *)(local_de4 + -0x10) << 0x1c)) {
                sVar41 = 6;
                goto LAB_00272ea0;
              }
              iVar48 = 6;
              *(undefined1 *)(iVar23 + iVar39 + 0x5aec) =
                   *(undefined1 *)((int)local_de0 + iVar39 + iVar21);
LAB_0027304e:
              iVar45 = iVar39 + iVar48;
              *(undefined1 *)(iVar23 + iVar39 + 1 + 0x5aec) =
                   *(undefined1 *)((int)local_de0 + iVar39 + 1 + iVar21);
              *(undefined1 *)(iVar23 + iVar39 + 2 + 0x5aec) =
                   *(undefined1 *)((int)local_de0 + iVar39 + 2 + iVar21);
              iVar10 = iVar39 + 5;
              *(undefined1 *)(iVar23 + iVar39 + 3 + 0x5aec) =
                   *(undefined1 *)((int)local_de0 + iVar39 + 3 + iVar21);
              uVar19 = *(undefined1 *)((int)local_de0 + iVar39 + 4 + iVar21);
              *(undefined1 *)(iVar23 + iVar39 + 4 + 0x5aec) = uVar19;
              if (iVar48 == 6) {
                uVar19 = *(undefined1 *)((int)local_de0 + iVar10 + iVar21);
                iVar10 = iVar10 + iVar23;
              }
              if (iVar48 == 6) {
                *(undefined1 *)(iVar10 + 0x5aec) = uVar19;
              }
            }
            else {
              if (((uint)*(byte *)(local_de4 + -0x10) & 8 >> (uVar16 & 0xff)) != 0) {
                *(undefined1 *)(iVar23 + iVar39 + 0x5aec) =
                     *(undefined1 *)((int)local_de0 + iVar39 + iVar21);
                iVar48 = 5;
                goto LAB_0027304e;
              }
              sVar41 = 5;
              if (uVar16 != 1) {
                uVar28 = uVar8;
              }
LAB_00272ea0:
              if (uVar28 == 0) {
                iVar45 = iVar39 + sVar41;
                memset((void *)(param_1 + local_dd4 * 4 + 0x5aec + iVar39),0,sVar41);
              }
              else {
                iVar10 = iVar23 + iVar39;
                uVar26 = 0x20 - uVar28;
                uVar47 = *(uint *)(param_1 + 0x450);
                iVar48 = *(int *)(param_1 + 0x448);
                uVar22 = *(uint *)(param_1 + 0x458);
                uVar42 = *(uint *)(iVar48 + (uVar47 >> 3));
                uVar44 = uVar47 + uVar28;
                if (uVar22 <= uVar47 + uVar28) {
                  uVar44 = uVar22;
                }
                *(uint *)(param_1 + 0x450) = uVar44;
                *(char *)(iVar10 + 0x5aec) =
                     (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                              (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar47 & 7)) >>
                           (uVar26 & 0xff));
                uVar47 = uVar44 + uVar28;
                if (uVar22 <= uVar44 + uVar28) {
                  uVar47 = uVar22;
                }
                uVar42 = *(uint *)(iVar48 + (uVar44 >> 3));
                *(uint *)(param_1 + 0x450) = uVar47;
                *(char *)(iVar10 + 0x5aed) =
                     (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                              (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar44 & 7)) >>
                           (uVar26 & 0xff));
                uVar42 = *(uint *)(iVar48 + (uVar47 >> 3));
                uVar44 = uVar47 + uVar28;
                if (uVar22 <= uVar47 + uVar28) {
                  uVar44 = uVar22;
                }
                *(uint *)(param_1 + 0x450) = uVar44;
                *(char *)(iVar10 + 0x5aee) =
                     (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                              (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar47 & 7)) >>
                           (uVar26 & 0xff));
                uVar42 = *(uint *)(iVar48 + (uVar44 >> 3));
                uVar47 = uVar44 + uVar28;
                if (uVar22 <= uVar44 + uVar28) {
                  uVar47 = uVar22;
                }
                *(uint *)(param_1 + 0x450) = uVar47;
                *(char *)(iVar10 + 0x5aef) =
                     (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                              (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar44 & 7)) >>
                           (uVar26 & 0xff));
                uVar42 = *(uint *)(iVar48 + (uVar47 >> 3));
                uVar44 = uVar47 + uVar28;
                if (uVar22 <= uVar47 + uVar28) {
                  uVar44 = uVar22;
                }
                *(uint *)(param_1 + 0x450) = uVar44;
                *(char *)(iVar10 + 0x5af0) =
                     (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                              (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar47 & 7)) >>
                           (uVar26 & 0xff));
                if (sVar41 == 6) {
                  uVar42 = *(uint *)(iVar48 + (uVar44 >> 3));
                  uVar47 = uVar28 + uVar44;
                  if (uVar22 <= uVar28 + uVar44) {
                    uVar47 = uVar22;
                  }
                  *(uint *)(param_1 + 0x450) = uVar47;
                  *(char *)(iVar39 + iVar23 + 0x5af1) =
                       (char)(((uVar42 << 0x18 | (uVar42 >> 8 & 0xff) << 0x10 |
                                (uVar42 >> 0x10 & 0xff) << 8 | uVar42 >> 0x18) << (uVar44 & 7)) >>
                             (uVar26 & 0xff));
                }
                iVar45 = iVar39 + sVar41;
              }
            }
            uVar16 = uVar16 + 1;
            iVar39 = iVar45;
          } while (uVar16 != 4);
          *(undefined1 *)(iVar45 + local_dd0 * 0x1300 + iVar9 + param_1 + 0x5aec) = 0;
        }
LAB_00271cd6:
        iVar21 = *(int *)(param_1 + 0x10);
        iVar23 = *local_de4;
        iVar48 = local_de4[2];
        iVar39 = local_de4[-0xd] + -0xd2;
        bVar1 = *(byte *)(local_de4 + -4);
        psVar24 = local_da8;
        if (0 < iVar48) {
          pbVar30 = &UNK_004a5447 + iVar23 * 0x16;
          pbVar36 = &UNK_004a5293 + iVar21 * 0x16;
          pbVar40 = (byte *)(local_de4 + 3);
          do {
            bVar2 = *pbVar40;
            pbVar30 = pbVar30 + 1;
            bVar3 = *pbVar30;
            pbVar36 = pbVar36 + 1;
            if (*pbVar36 != 0) {
              psVar15 = psVar24 + *pbVar36;
              psVar17 = psVar24;
              do {
                psVar24 = psVar17 + 1;
                *psVar17 = ((short)iVar39 - (short)((uint)bVar3 + (uint)bVar2 << (bVar1 + 1 & 0xff))
                           ) + 400;
                psVar17 = psVar24;
              } while (psVar24 != psVar15);
            }
            pbVar40 = pbVar40 + 1;
          } while (&UNK_004a5447 + iVar48 + iVar23 * 0x16 != pbVar30);
        }
        if (local_de4[1] < 0xd) {
          iVar23 = local_de4[-7];
          iVar21 = iVar21 * 0xd;
          aiStack_92c[2] = iVar39 + local_de4[-6] * -8;
          aiStack_92c[3] = iVar39 + local_de4[-5] * -8;
          pbVar30 = &UNK_004a5474 + local_de4[1] + iVar21;
          do {
            pbVar36 = pbVar30 + 1;
            bVar2 = *pbVar30;
            iVar10 = iVar39 + iVar23 * -8;
            psVar17 = psVar24;
            piVar31 = aiStack_92c + 2;
            pbVar30 = (byte *)((int)local_de4 + iVar48 + 0xc);
            while( true ) {
              bVar3 = *pbVar30;
              psVar24 = psVar17;
              if (bVar2 != 0) {
                psVar24 = psVar17 + bVar2;
                do {
                  psVar15 = psVar17 + 1;
                  *psVar17 = ((short)iVar10 - ((ushort)bVar3 << (bVar1 + 1 & 0xff))) + 400;
                  psVar17 = psVar15;
                } while (psVar15 != psVar24);
              }
              if (aiStack_92c + 4 == piVar31) break;
              iVar10 = *piVar31;
              psVar17 = psVar24;
              piVar31 = piVar31 + 1;
              pbVar30 = pbVar30 + 1;
            }
            iVar48 = iVar48 + 3;
            pbVar30 = pbVar36;
          } while (&DAT_004a5481 + iVar21 != pbVar36);
        }
        iVar39 = 0;
        iVar21 = local_dd0 * 0x4c0;
        local_e04 = local_e04 + local_de4[-0xf];
        local_e08 = *(int *)(param_1 + 0x454);
        if ((int)local_e04 <= *(int *)(param_1 + 0x454)) {
          local_e08 = local_e04;
        }
        local_dec = local_de4 + -3;
        do {
          piVar31 = local_dec + 1;
          iVar23 = *local_dec;
          if (iVar23 != 0) {
            bVar1 = (&DAT_004a54ec)[local_dec[-7] * 2];
            if (bVar1 == 0) {
              iVar48 = iVar12 + 0x16c8 + iVar21 + iVar39;
              iVar39 = iVar39 + iVar23 * 2;
              memset((void *)(param_1 + iVar48 * 4),0,iVar23 << 3);
            }
            else if (0 < iVar23) {
              iVar23 = iVar39 + iVar23 * 2;
              uVar7 = (uint)(byte)(&DAT_004a54ed)[local_dec[-7] * 2];
              local_e0c = (uint *)(param_1 + (local_dd4 + 0x16c8 + iVar39) * 4);
              do {
                uVar8 = *(uint *)(param_1 + 0x450);
                if ((int)uVar8 < local_e08) {
                  uVar16 = *(uint *)(param_1 + 0x458);
                }
                else {
                  if ((*(int *)(param_1 + 0x45c) == 0) || ((int)uVar8 < *(int *)(param_1 + 0x454)))
                  break;
                  uVar28 = 0;
                  local_e08 = uVar8 - local_e08;
                  uVar16 = *(uint *)(param_1 + 0x46c);
                  *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
                  *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
                  *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
                  *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
                  *(uint *)(param_1 + 0x458) = uVar16;
                  iVar48 = *(int *)(param_1 + 0x450);
                  *(undefined4 *)(param_1 + 0x45c) = 0;
                  if (-iVar48 <= local_e08) {
                    iVar10 = uVar16 - iVar48;
                    if (local_e08 < iVar10) {
                      iVar10 = local_e08;
                    }
                    uVar28 = iVar48 + iVar10;
                    local_e04 = local_e04 + uVar28;
                  }
                  *(uint *)(param_1 + 0x450) = uVar28;
                  local_e08 = local_e04 - uVar8;
                  local_e04 = local_e08;
                  if (local_e08 <= (int)uVar28) break;
                  uVar8 = uVar28;
                }
                iVar10 = *(int *)(param_1 + 0x448);
                uVar28 = *(uint *)(iVar10 + (uVar8 >> 3));
                iVar49 = *(int *)(&DAT_00832ec8 + (uint)bVar1 * 0x10);
                uVar28 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                           (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar8 & 7)) >> 0x19;
                uVar44 = (uint)*(short *)(iVar49 + uVar28 * 4);
                iVar45 = (int)*(short *)(iVar49 + uVar28 * 4 + 2);
                iVar48 = iVar45;
                if (iVar45 < 0) {
                  uVar8 = uVar8 + 7;
                  if (uVar16 <= uVar8) {
                    uVar8 = uVar16;
                  }
                  uVar28 = *(uint *)(iVar10 + (uVar8 >> 3));
                  iVar48 = uVar44 + (((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                       (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar8 & 7)
                                     ) >> (iVar45 + 0x20U & 0xff));
                  uVar44 = (uint)*(short *)(iVar49 + iVar48 * 4);
                  iVar48 = (int)*(short *)(iVar49 + iVar48 * 4 + 2);
                  if (iVar48 < 0) {
                    uVar8 = uVar8 - iVar45;
                    if (uVar16 <= uVar8) {
                      uVar8 = uVar16;
                    }
                    uVar28 = *(uint *)(iVar10 + (uVar8 >> 3));
                    iVar48 = uVar44 + (((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) <<
                                       (uVar8 & 7)) >> (iVar48 + 0x20U & 0xff));
                    uVar44 = (uint)*(short *)(iVar49 + iVar48 * 4);
                    iVar48 = (int)*(short *)(iVar49 + iVar48 * 4 + 2);
                  }
                }
                uVar28 = iVar48 + uVar8;
                if (uVar16 <= iVar48 + uVar8) {
                  uVar28 = uVar16;
                }
                *(uint *)(param_1 + 0x450) = uVar28;
                if (uVar44 == 0) {
                  local_e0c[1] = 0;
                  *local_e0c = 0;
                }
                else {
                  uVar8 = (uint)local_da8[iVar39];
                  iVar48 = (int)uVar44 >> 5;
                  iVar45 = (int)uVar8 >> 2;
                  if ((uVar44 & 0x10) == 0) {
                    uVar44 = uVar44 & 0xf;
                    iVar48 = uVar44 + iVar48;
                    if (iVar48 < 0xf) {
                      uVar22 = uVar28 & 7;
                      bVar2 = *(byte *)(iVar10 + (uVar28 >> 3));
                      if ((int)uVar28 < (int)uVar16) {
                        uVar28 = uVar28 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar28;
                      iVar10 = iVar39 * 4;
                      uVar16 = (int)(((uint)bVar2 << uVar22) << 0x18) >> 0x1f;
                      if (uVar44 != 0) {
                        iVar10 = iVar10 + 4;
                      }
                      *(uint *)((int)local_de0 + iVar10 + -4) =
                           (uVar16 ^ *(uint *)(&DAT_0083d048 + iVar48 * 4 + uVar8 * 0x40)) - uVar16;
                    }
                    else {
                      if (uVar7 != 0) {
                        uVar42 = uVar28 & 7;
                        uVar22 = uVar28 + uVar7;
                        uVar47 = *(uint *)(iVar10 + (uVar28 >> 3));
                        uVar28 = uVar22;
                        if (uVar16 <= uVar22) {
                          uVar28 = uVar16;
                        }
                        *(uint *)(param_1 + 0x450) = uVar28;
                        iVar48 = iVar48 + (((uVar47 << 0x18 | (uVar47 >> 8 & 0xff) << 0x10 |
                                             (uVar47 >> 0x10 & 0xff) << 8 | uVar47 >> 0x18) <<
                                           uVar42) >> (0x20 - uVar7 & 0xff));
                      }
                      iVar48 = (uVar8 & 3) + iVar48 * 4;
                      uVar22 = (char)(&DAT_00865138)[iVar48] - iVar45;
                      uVar8 = 0;
                      if ((int)uVar22 < 0x20) {
                        uVar8 = (uint)((1 << (uVar22 - 1 & 0xff)) +
                                      *(int *)(&DAT_00845048 + iVar48 * 4)) >> (uVar22 & 0xff);
                      }
                      uVar22 = uVar28 & 7;
                      bVar2 = *(byte *)(iVar10 + (uVar28 >> 3));
                      if ((int)uVar28 < (int)uVar16) {
                        uVar28 = uVar28 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar28;
                      if ((int)(((uint)bVar2 << uVar22) << 0x18) < 0) {
                        uVar8 = -uVar8;
                      }
                      iVar48 = iVar12 + iVar21 + iVar39;
                      if (uVar44 != 0) {
                        iVar48 = iVar48 + 1;
                      }
                      *(uint *)(param_1 + (iVar48 + 0x16c8) * 4) = uVar8;
                    }
                    iVar48 = iVar12 + iVar21 + iVar39;
                    if (uVar44 == 0) {
                      iVar48 = iVar48 + 1;
                    }
                    *(undefined4 *)(param_1 + (iVar48 + 0x16c8) * 4) = 0;
                  }
                  else {
                    if ((int)uVar44 < 0x1e0) {
                      uVar22 = uVar28 & 7;
                      bVar2 = *(byte *)(iVar10 + (uVar28 >> 3));
                      if ((int)uVar28 < (int)uVar16) {
                        uVar28 = uVar28 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar28;
                      uVar16 = (int)(((uint)bVar2 << uVar22) << 0x18) >> 0x1f;
                      local_de0[iVar39 + -1] =
                           (uVar16 ^ *(uint *)(&DAT_0083d048 + iVar48 * 4 + uVar8 * 0x40)) - uVar16;
                      uVar47 = *(uint *)(param_1 + 0x450);
                      uVar16 = *(uint *)(param_1 + 0x458);
                      uVar42 = uVar47 & 7;
                      uVar22 = uVar47 >> 3;
                      uVar43 = uVar47;
                    }
                    else {
                      if (uVar7 != 0) {
                        uVar47 = *(uint *)(iVar10 + (uVar28 >> 3));
                        uVar22 = uVar28 + uVar7;
                        if (uVar16 <= uVar28 + uVar7) {
                          uVar22 = uVar16;
                        }
                        *(uint *)(param_1 + 0x450) = uVar22;
                        iVar48 = iVar48 + (((uVar47 << 0x18 | (uVar47 >> 8 & 0xff) << 0x10 |
                                             (uVar47 >> 0x10 & 0xff) << 8 | uVar47 >> 0x18) <<
                                           (uVar28 & 7)) >> (0x20 - uVar7 & 0xff));
                      }
                      iVar48 = (uVar8 & 3) + iVar48 * 4;
                      uVar28 = (char)(&DAT_00865138)[iVar48] - iVar45;
                      if ((int)uVar28 < 0x20) {
                        uVar28 = (uint)((1 << (uVar28 - 1 & 0xff)) +
                                       *(int *)(&DAT_00845048 + iVar48 * 4)) >> (uVar28 & 0xff);
                      }
                      else {
                        uVar28 = 0;
                      }
                      uVar26 = *(uint *)(param_1 + 0x450);
                      uVar42 = uVar26 & 7;
                      uVar22 = uVar26 >> 3;
                      uVar47 = uVar26;
                      if ((int)uVar26 < (int)uVar16) {
                        uVar47 = uVar26 + 1;
                      }
                      bVar2 = *(byte *)(iVar10 + uVar22);
                      uVar43 = uVar26;
                      if ((int)uVar26 < (int)uVar16) {
                        uVar22 = uVar47 >> 3;
                        uVar43 = uVar47;
                      }
                      *(uint *)(param_1 + 0x450) = uVar47;
                      iVar48 = (uint)bVar2 << uVar42;
                      if ((int)uVar26 < (int)uVar16) {
                        uVar42 = uVar47 & 7;
                      }
                      if (iVar48 << 0x18 < 0) {
                        uVar28 = -uVar28;
                      }
                      *local_e0c = uVar28;
                    }
                    puVar29 = (uint *)(iVar10 + uVar22);
                    if ((uVar44 & 0xf) == 0xf) {
                      if (uVar7 == 0) {
                        iVar48 = 0x3c;
                      }
                      else {
                        uVar28 = *puVar29;
                        uVar47 = uVar7 + uVar47;
                        uVar28 = (uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                  (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << uVar42;
                        if (uVar16 <= uVar47) {
                          uVar47 = uVar16;
                        }
                        puVar29 = (uint *)(iVar10 + (uVar47 >> 3));
                        uVar42 = uVar47 & 7;
                        *(uint *)(param_1 + 0x450) = uVar47;
                        iVar48 = ((uVar28 >> (0x20 - uVar7 & 0xff)) + 0xf) * 4;
                        uVar43 = uVar47;
                      }
                      iVar48 = iVar48 + (uVar8 & 3);
                      uVar8 = (char)(&DAT_00865138)[iVar48] - iVar45;
                      if ((int)uVar8 < 0x20) {
                        uVar28 = (1 << (uVar8 - 1 & 0xff)) + *(int *)(&DAT_00845048 + iVar48 * 4);
                      }
                      else {
                        uVar28 = 0;
                      }
                      uVar44 = *puVar29;
                      if ((int)uVar8 < 0x20) {
                        uVar28 = uVar28 >> (uVar8 & 0xff);
                      }
                      if ((int)uVar47 < (int)uVar16) {
                        uVar47 = uVar43 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar47;
                      if ((int)(((uint)(byte)uVar44 << uVar42) << 0x18) < 0) {
                        uVar28 = -uVar28;
                      }
                      local_e0c[1] = uVar28;
                    }
                    else {
                      uVar28 = *puVar29;
                      if ((int)uVar47 < (int)uVar16) {
                        uVar47 = uVar47 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar47;
                      uVar16 = (int)(((uint)(byte)uVar28 << uVar42) << 0x18) >> 0x1f;
                      local_de0[iVar39] =
                           (uVar16 ^ *(uint *)(&DAT_0083d048 + (uVar44 & 0xf) * 4 + uVar8 * 0x40)) -
                           uVar16;
                    }
                  }
                }
                iVar39 = iVar39 + 2;
                local_e0c = local_e0c + 2;
              } while (iVar23 != iVar39);
            }
          }
          local_dec = piVar31;
        } while (local_de4 != piVar31);
        if (iVar39 < 0x23d) {
          piVar31 = *(int **)(param_1 + 0x450);
          local_e0c = (uint *)(param_1 + (local_dd4 + 0x16c8 + iVar39) * 4);
          iVar23 = (uint)*(byte *)((int)local_de4 + -0xf) * 0x10;
          local_e00 = (int *)0x0;
          do {
            if ((int)piVar31 < local_e08) {
              uVar7 = *(uint *)(param_1 + 0x458);
              local_e00 = piVar31;
            }
            else {
              if (local_e00 != (int *)0x0 && (int)local_e04 < (int)piVar31) {
                iVar23 = (int)local_e00 - (int)piVar31;
                if (iVar23 < -(int)piVar31) {
                  iVar48 = 0;
                }
                else {
                  iVar48 = *(int *)(param_1 + 0x458) - (int)piVar31;
                  if (iVar23 < iVar48) {
                    iVar48 = (int)piVar31 + iVar23;
                  }
                  else {
                    iVar48 = (int)piVar31 + iVar48;
                  }
                }
                *(int *)(param_1 + 0x450) = iVar48;
                av_log(*(undefined4 *)(param_1 + 0x80ac),0x20,"overread, skip %d enddists: %d %d\n",
                       iVar23,local_e08 - (int)piVar31,local_e04 - (int)piVar31);
                if ((*(uint *)(param_1 + 0x80a8) & 0x20002) == 0) {
                  iVar39 = iVar39 + -4;
                  piVar31 = *(int **)(param_1 + 0x450);
                }
                else {
                  iVar39 = 0;
                  piVar31 = *(int **)(param_1 + 0x450);
                }
                break;
              }
              if ((*(int *)(param_1 + 0x45c) == 0) || ((int)piVar31 < *(int *)(param_1 + 0x454)))
              break;
              local_e08 = (int)piVar31 - local_e08;
              uVar7 = *(uint *)(param_1 + 0x46c);
              *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
              *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
              *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
              *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
              *(uint *)(param_1 + 0x458) = uVar7;
              iVar48 = *(int *)(param_1 + 0x450);
              *(undefined4 *)(param_1 + 0x45c) = 0;
              if (local_e08 < -iVar48) {
                local_e00 = (int *)0x0;
              }
              else {
                iVar10 = uVar7 - iVar48;
                if (local_e08 < iVar10) {
                  iVar10 = local_e08;
                }
                local_e00 = (int *)(iVar48 + iVar10);
                local_e04 = local_e04 + (int)local_e00;
              }
              local_e08 = local_e04 - (int)piVar31;
              *(int **)(param_1 + 0x450) = local_e00;
              local_e04 = local_e08;
              if (local_e08 <= (int)local_e00) {
                piVar31 = local_e00;
                break;
              }
            }
            iVar48 = *(int *)(param_1 + 0x448);
            uVar8 = *(uint *)(iVar48 + ((uint)local_e00 >> 3));
            uVar16 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18) << ((uint)local_e00 & 7)) >>
                     (0x20U - *(int *)(&DAT_00832fc4 + iVar23) & 0xff);
            uVar8 = (uint)*(short *)(*(int *)(&DAT_00832fc8 + iVar23) + uVar16 * 4);
            piVar31 = (int *)((int)*(short *)(*(int *)(&DAT_00832fc8 + iVar23) + uVar16 * 4 + 2) +
                             (int)local_e00);
            if (uVar7 <= piVar31) {
              piVar31 = (int *)uVar7;
            }
            *(int **)(param_1 + 0x450) = piVar31;
            local_e0c[2] = 0;
            local_e0c[3] = 0;
            local_e0c[1] = 0;
            *local_e0c = 0;
            if (uVar8 != 0) {
              while( true ) {
                uVar28 = (uint)piVar31 & 7;
                bVar1 = *(byte *)(iVar48 + ((uint)piVar31 >> 3));
                uVar16 = *(uint *)(&DAT_004a552c + uVar8 * 4);
                if ((int)piVar31 < (int)uVar7) {
                  piVar31 = (int *)((int)piVar31 + 1);
                }
                *(int **)(param_1 + 0x450) = piVar31;
                uVar44 = 8 >> (uVar16 & 0xff);
                iVar10 = uVar16 + iVar39;
                uVar7 = (int)(((uint)bVar1 << uVar28) << 0x18) >> 0x1f;
                local_de0[iVar10 + -1] =
                     (uVar7 ^ *(uint *)(&DAT_008333c4 + local_da8[iVar10] * 4)) - uVar7;
                if (uVar44 == uVar8) break;
                piVar31 = *(int **)(param_1 + 0x450);
                uVar7 = *(uint *)(param_1 + 0x458);
                uVar8 = uVar44 ^ uVar8;
              }
              piVar31 = *(int **)(param_1 + 0x450);
            }
            iVar39 = iVar39 + 4;
            local_e0c = local_e0c + 4;
          } while (iVar39 < 0x23d);
        }
        else {
          piVar31 = *(int **)(param_1 + 0x450);
        }
        iVar48 = local_e04 - (int)piVar31;
        iVar23 = iVar12;
        if (iVar48 < 0) {
          if ((*(uint *)(param_1 + 0x80a8) & 0x20004) == 0) goto LAB_002726a8;
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"bits_left=%d\n",iVar48);
          sVar41 = 0x900;
        }
        else if ((iVar48 == 0) || ((*(uint *)(param_1 + 0x80a8) & 0x40004) == 0)) {
LAB_002726a8:
          sVar41 = (0x240 - iVar39) * 4;
          iVar23 = iVar39 + iVar12;
        }
        else {
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"bits_left=%d\n",iVar48);
          sVar41 = 0x900;
        }
        memset((void *)(param_1 + (iVar23 + iVar21 + 0x16c8) * 4),0,sVar41);
        iVar21 = *(int *)(param_1 + 0x450);
        if (iVar48 < -iVar21) {
          local_e04 = 0;
        }
        else {
          iVar39 = *(int *)(param_1 + 0x458) - iVar21;
          if (iVar48 < iVar39) {
            iVar39 = iVar48;
          }
          local_e04 = iVar21 + iVar39;
        }
        *(uint *)(param_1 + 0x450) = local_e04;
        if ((*(int *)(param_1 + 0x45c) != 0) && (*(int *)(param_1 + 0x454) <= (int)local_e04)) {
          local_e08 = local_e04 - local_e08;
          *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
          *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
          *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
          *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
          *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x46c);
          iVar21 = *(int *)(param_1 + 0x450);
          *(undefined4 *)(param_1 + 0x45c) = 0;
          if (local_e08 < -iVar21) {
            local_e04 = 0;
          }
          else {
            iVar39 = *(int *)(param_1 + 0x46c) - iVar21;
            if (local_e08 < iVar39) {
              iVar39 = local_e08;
            }
            local_e04 = iVar21 + iVar39;
          }
          *(uint *)(param_1 + 0x450) = local_e04;
        }
        local_dd4 = local_dd4 + 0x4c0;
        iVar21 = *(int *)(param_1 + 0x18);
        local_dd0 = local_dd0 + 1;
        local_de4 = local_de4 + 0x4c0;
        local_de0 = local_de0 + 0x4c0;
      } while ((int)local_dd0 < iVar21);
      if (*(int *)(param_1 + 0x1c) == 1) {
LAB_00273234:
        uVar7 = *(uint *)(param_1 + 0x20) & 1;
        if (uVar7 == 0) {
          if ((int)(*(uint *)(param_1 + 0x20) << 0x1e) < 0) {
            piVar31 = local_dc0 + -0x240;
            piVar13 = local_dc0 + 0x280;
            do {
              piVar31 = piVar31 + 1;
              iVar21 = *piVar31;
              piVar13 = piVar13 + 1;
              iVar12 = *piVar13;
              *piVar31 = iVar21 + iVar12;
              *piVar13 = iVar21 - iVar12;
            } while (piVar31 != local_dc0);
            goto LAB_002736ba;
          }
        }
        else {
          if (*(int *)(param_1 + 0x24) == 0) {
            local_df8 = 7;
            local_df0 = (int *)&DAT_00833bc4;
          }
          else {
            local_df8 = 0x10;
            local_df0 = (int *)((local_dc0[0x265] & 1U) * 0x80 + 0x833c44);
          }
          aiStack_92c[1] = 0;
          iVar12 = local_dc0[0x273];
          local_e00 = local_dc0 + 0x4c1;
          aiStack_92c[2] = 0;
          aiStack_92c[3] = 0;
          local_dfc = (0xd - local_dc0[0x272]) * 3 + iVar12 + -3;
          piVar31 = local_dc0 + 1;
          if (local_dc0[0x272] < 0xd) {
            local_e0c = (uint *)0xc;
LAB_002732d6:
            if (local_e0c != (uint *)0xb) {
              local_dfc = local_dfc + -3;
            }
            pbVar30 = (byte *)(param_1 + local_dbc + 0x6dee + local_dfc);
            uVar8 = (uint)(byte)(&UNK_004a5474)[*(int *)(param_1 + 0x10) * 0xd + (int)local_e0c];
            piVar37 = piVar31 + -uVar8;
            piVar32 = local_e00 + -uVar8;
            piVar13 = aiStack_92c + 2;
            do {
              uVar16 = 0;
              piVar25 = piVar13;
              if (uVar8 != 0) {
                puVar35 = (uint *)(piVar32 + -1);
                puVar29 = puVar35;
                do {
                  puVar29 = puVar29 + 1;
                  uVar16 = uVar16 + 1;
                  if (*puVar29 != 0) {
                    iVar12 = *(int *)(param_1 + 0x20);
                    piVar13[1] = 1;
                    goto joined_r0x00273368;
                  }
                } while (uVar8 != uVar16);
                uVar16 = (uint)*pbVar30;
                if (uVar16 < local_df8) {
                  iVar21 = *(int *)((int)local_df0 + uVar16 * 4);
                  iVar12 = *(int *)((int)local_df0 + uVar16 * 4 + 0x40);
                  puVar29 = (uint *)(piVar37 + -1);
                  do {
                    puVar29 = puVar29 + 1;
                    lVar5 = (longlong)(int)*puVar29 * (longlong)iVar21;
                    lVar6 = (longlong)(int)*puVar29 * (longlong)iVar12;
                    *puVar29 = (uint)lVar5 >> 0x17 | (int)((ulonglong)lVar5 >> 0x20) << 9;
                    puVar35 = puVar35 + 1;
                    *puVar35 = (uint)lVar6 >> 0x17 | (int)((ulonglong)lVar6 >> 0x20) << 9;
                  } while (puVar29 != (uint *)(piVar37 + (uVar8 - 1)));
                }
                else {
                  iVar12 = *(int *)(param_1 + 0x20);
joined_r0x00273368:
                  if (iVar12 << 0x1e < 0) goto LAB_0027336a;
                }
              }
              while( true ) {
                pbVar30 = pbVar30 + -1;
                if (aiStack_92c == piVar25) {
                  local_e0c = (uint *)((int)local_e0c + -1);
                  piVar31 = piVar31 + uVar8 * -3;
                  local_e00 = local_e00 + uVar8 * -3;
                  if (local_dc0[0x272] <= (int)local_e0c) goto LAB_002732d6;
                  iVar12 = local_dc0[0x273];
                  goto LAB_0027355c;
                }
                piVar13 = piVar25 + -1;
                piVar37 = piVar37 + -uVar8;
                piVar32 = piVar32 + -uVar8;
                if (*piVar25 == 0) break;
                piVar25 = piVar13;
                if ((*(int *)(param_1 + 0x20) << 0x1e < 0) &&
                   (puVar35 = (uint *)(piVar32 + -1), uVar8 != 0)) {
LAB_0027336a:
                  puVar29 = (uint *)(piVar37 + -1);
                  iVar12 = 0;
                  do {
                    puVar29 = puVar29 + 1;
                    iVar12 = iVar12 + 1;
                    puVar35 = puVar35 + 1;
                    lVar5 = (longlong)(int)(*puVar29 + *puVar35) * 0x5a827a;
                    lVar6 = (longlong)(int)(*puVar29 - *puVar35) * 0x5a827a;
                    *puVar29 = (uint)lVar5 >> 0x17 | (int)((ulonglong)lVar5 >> 0x20) << 9;
                    *puVar35 = (uint)lVar6 >> 0x17 | (int)((ulonglong)lVar6 >> 0x20) << 9;
                    piVar25 = piVar13;
                  } while (iVar12 < (int)uVar8);
                }
              }
            } while( true );
          }
LAB_0027355c:
          uVar8 = 0;
          iVar12 = iVar12 + -1;
          if (iVar12 < 0) {
LAB_002736ba:
            iVar21 = *(int *)(param_1 + 0x18);
          }
          else {
            do {
              uVar16 = (uint)(byte)(&DAT_004a5294)[*(int *)(param_1 + 0x10) * 0x16 + iVar12];
              piVar31 = piVar31 + -uVar16;
              local_e00 = local_e00 + -uVar16;
              if (uVar8 == 0) {
                if (uVar16 != 0) {
                  piVar13 = local_e00 + -1;
                  uVar28 = 0;
                  do {
                    piVar13 = piVar13 + 1;
                    uVar28 = uVar28 + 1;
                    if (*piVar13 != 0) {
                      uVar8 = uVar7;
                      if (-1 < *(int *)(param_1 + 0x20) << 0x1e) goto LAB_0027358c;
                      goto LAB_002735da;
                    }
                  } while (uVar16 != uVar28);
                }
                iVar21 = iVar12;
                if (iVar12 == 0x15) {
                  iVar21 = 0x14;
                }
                uVar28 = (uint)*(byte *)(iVar21 + local_dcc * 0x980 + param_1 + 0x6dec);
                if (local_df8 <= uVar28) goto LAB_00273584;
                iVar9 = *(int *)((int)local_df0 + uVar28 * 4);
                iVar21 = *(int *)((int)local_df0 + uVar28 * 4 + 0x40);
                if (uVar16 != 0) {
                  puVar35 = (uint *)(local_e00 + -1);
                  puVar29 = (uint *)(piVar31 + -1);
                  do {
                    puVar29 = puVar29 + 1;
                    lVar5 = (longlong)(int)*puVar29 * (longlong)iVar9;
                    lVar6 = (longlong)(int)*puVar29 * (longlong)iVar21;
                    *puVar29 = (uint)lVar5 >> 0x17 | (int)((ulonglong)lVar5 >> 0x20) << 9;
                    puVar35 = puVar35 + 1;
                    *puVar35 = (uint)lVar6 >> 0x17 | (int)((ulonglong)lVar6 >> 0x20) << 9;
                  } while (puVar29 != (uint *)(piVar31 + (uVar16 - 1)));
                }
              }
              else {
LAB_00273584:
                if ((*(int *)(param_1 + 0x20) << 0x1e < 0) && (uVar16 != 0)) {
LAB_002735da:
                  puVar35 = (uint *)(local_e00 + -1);
                  iVar21 = 0;
                  puVar29 = (uint *)(piVar31 + -1);
                  do {
                    puVar29 = puVar29 + 1;
                    iVar21 = iVar21 + 1;
                    puVar35 = puVar35 + 1;
                    lVar5 = (longlong)(int)(*puVar29 + *puVar35) * 0x5a827a;
                    lVar6 = (longlong)(int)(*puVar29 - *puVar35) * 0x5a827a;
                    *puVar29 = (uint)lVar5 >> 0x17 | (int)((ulonglong)lVar5 >> 0x20) << 9;
                    *puVar35 = (uint)lVar6 >> 0x17 | (int)((ulonglong)lVar6 >> 0x20) << 9;
                  } while (iVar21 < (int)uVar16);
                }
              }
LAB_0027358c:
              bVar51 = iVar12 != 0;
              iVar12 = iVar12 + -1;
            } while (bVar51);
            iVar21 = *(int *)(param_1 + 0x18);
          }
        }
      }
      if (0 < iVar21) {
        local_de8 = local_dcc * 0x900 + param_1 + 0x24a0;
        local_de0 = (int *)(param_1 + 0x48a0);
        local_df0 = local_dc0 + -0x25a;
        local_dec = local_dc0 + -0x25f;
        local_de4 = (int *)0x0;
        do {
          if ((char)*local_df0 == '\x02') {
            cVar20 = *(char *)((int)local_df0 + 1);
            if (cVar20 == '\0') {
              piVar31 = local_dec + 0x20;
            }
            else if (*(int *)(param_1 + 0x10) == 8) {
              piVar31 = local_dec + 0x68;
            }
            else {
              piVar31 = local_dec + 0x44;
            }
            iVar12 = local_df0[0xc];
            if (iVar12 < 0xd) {
              while( true ) {
                uVar7 = (uint)(byte)(&UNK_004a5474)[*(int *)(param_1 + 0x10) * 0xd + iVar12];
                if (uVar7 == 0) {
                  iVar21 = 0;
                  piVar13 = piVar31;
                }
                else {
                  iVar21 = uVar7 * 8;
                  piVar13 = piVar31 + -1;
                  piVar37 = piVar31 + (uVar7 - 1);
                  piVar32 = piVar31 + uVar7 * 2 + -1;
                  piVar46 = piVar13 + uVar7;
                  piVar25 = aiStack_92c + 4;
                  do {
                    piVar13 = piVar13 + 1;
                    piVar37 = piVar37 + 1;
                    iVar39 = *piVar37;
                    piVar32 = piVar32 + 1;
                    iVar9 = *piVar32;
                    piVar25[-3] = *piVar13;
                    piVar25[-2] = iVar39;
                    piVar25[-1] = iVar9;
                    piVar25 = piVar25 + 3;
                  } while (piVar13 != piVar46);
                  piVar13 = piVar31 + uVar7;
                }
                iVar12 = iVar12 + 1;
                memcpy(piVar31,aiStack_92c + 1,uVar7 * 0xc);
                if (iVar12 == 0xd) break;
                piVar31 = (int *)(iVar21 + (int)piVar13);
              }
              if ((char)*local_df0 != '\x02') goto LAB_00272a50;
              cVar20 = *(char *)((int)local_df0 + 1);
            }
            iVar12 = 1;
            if (cVar20 != '\0') goto LAB_00272a52;
          }
          else {
LAB_00272a50:
            iVar12 = 0x1f;
LAB_00272a52:
            piVar31 = local_dec + 0x44;
            do {
              iVar39 = piVar31[-0x13];
              piVar13 = piVar31 + 0x12;
              iVar9 = piVar31[-0x14];
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar39 + piVar31[-0x12]) * (longlong)DAT_00833d44) >> 0x20)
              ;
              iVar23 = piVar31[-0x15];
              piVar31[-0x13] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0x12] * (longlong)DAT_00833d4c) >>
                                  0x20)) * 4;
              piVar31[-0x12] =
                   ((int)((ulonglong)((longlong)iVar39 * (longlong)DAT_00833d50) >> 0x20) + iVar21)
                   * 4;
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar9 + piVar31[-0x11]) * (longlong)DAT_00833d54) >> 0x20);
              piVar31[-0x14] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0x11] * (longlong)DAT_00833d5c) >>
                                  0x20)) * 4;
              iVar39 = piVar31[-0x16];
              piVar31[-0x11] =
                   ((int)((ulonglong)((longlong)iVar9 * (longlong)DAT_00833d60) >> 0x20) + iVar21) *
                   4;
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar23 + piVar31[-0x10]) * (longlong)DAT_00833d64) >> 0x20)
              ;
              piVar31[-0x15] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0x10] * (longlong)DAT_00833d6c) >>
                                  0x20)) * 4;
              iVar9 = piVar31[-0x17];
              piVar31[-0x10] =
                   ((int)((ulonglong)((longlong)iVar23 * (longlong)DAT_00833d70) >> 0x20) + iVar21)
                   * 4;
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar39 + piVar31[-0xf]) * (longlong)DAT_00833d74) >> 0x20);
              piVar31[-0x16] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0xf] * (longlong)DAT_00833d7c) >>
                                  0x20)) * 4;
              piVar31[-0xf] =
                   ((int)((ulonglong)((longlong)iVar39 * (longlong)DAT_00833d80) >> 0x20) + iVar21)
                   * 4;
              iVar39 = piVar31[-0x18];
              iVar21 = (int)((ulonglong)((longlong)(iVar9 + piVar31[-0xe]) * (longlong)DAT_00833d84)
                            >> 0x20);
              piVar31[-0x17] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0xe] * (longlong)DAT_00833d8c) >>
                                  0x20)) * 4;
              piVar31[-0xe] =
                   (iVar21 + (int)((ulonglong)((longlong)iVar9 * (longlong)DAT_00833d90) >> 0x20)) *
                   4;
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar39 + piVar31[-0xd]) * (longlong)DAT_00833d94) >> 0x20);
              iVar9 = piVar31[-0x19];
              piVar31[-0x18] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0xd] * (longlong)DAT_00833d9c) >>
                                  0x20)) * 4;
              iVar23 = piVar31[-0x1a];
              piVar31[-0xd] =
                   ((int)((ulonglong)((longlong)iVar39 * (longlong)DAT_00833da0) >> 0x20) + iVar21)
                   * 4;
              iVar21 = (int)((ulonglong)((longlong)(iVar9 + piVar31[-0xc]) * (longlong)DAT_00833da4)
                            >> 0x20);
              piVar31[-0x19] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0xc] * (longlong)DAT_00833dac) >>
                                  0x20)) * 4;
              piVar31[-0xc] =
                   (iVar21 + (int)((ulonglong)((longlong)iVar9 * (longlong)DAT_00833db0) >> 0x20)) *
                   4;
              iVar21 = (int)((ulonglong)
                             ((longlong)(iVar23 + piVar31[-0xb]) * (longlong)DAT_00833db4) >> 0x20);
              piVar31[-0x1a] =
                   (iVar21 - (int)((ulonglong)((longlong)piVar31[-0xb] * (longlong)DAT_00833dbc) >>
                                  0x20)) * 4;
              piVar31[-0xb] =
                   ((int)((ulonglong)((longlong)iVar23 * (longlong)DAT_00833dc0) >> 0x20) + iVar21)
                   * 4;
              piVar31 = piVar13;
            } while (local_dec + 0x44 + iVar12 * 0x12 != piVar13);
          }
          FUN_002705f4(param_1 + 0x80c4,local_dec,local_de8,local_de0);
          local_de8 = local_de8 + 0x1200;
          local_dec = local_dec + 0x4c0;
          iVar21 = *(int *)(param_1 + 0x18);
          local_df0 = local_df0 + 0x4c0;
          local_de0 = (int *)((int)local_de0 + 0x900);
          local_de4 = (int *)((int)local_de4 + 1);
        } while ((int)local_de4 < iVar21);
      }
    }
    local_dbc = local_dbc + 0x980;
    iVar12 = local_dcc + 1;
    local_dc0 = local_dc0 + 0x260;
    local_dcc = 1;
  } while (iVar12 < local_ddc);
LAB_00272ca4:
  iVar12 = *(int *)(param_1 + 0x450);
  if (iVar12 < 0) {
    iVar21 = *(int *)(param_1 + 0x458) - iVar12;
    if (-iVar12 < iVar21) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar12 + iVar21;
    }
    *(int *)(param_1 + 0x450) = iVar12;
  }
  return local_ddc * 0x12;
}
