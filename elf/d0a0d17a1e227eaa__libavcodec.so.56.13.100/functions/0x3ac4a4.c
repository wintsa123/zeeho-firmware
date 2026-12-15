// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c23b4、memset、FUN_003a5b04、FUN_003ab604、FUN_003a7f9c，操作全局量 DAT_005832f6、DAT_005832f7，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_003ac4a4
// 地址：0x3ac4a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ac4a4(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  void *__s;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  size_t sVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  char cVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  uint uVar30;
  uint uVar31;
  void *__s_00;
  byte bVar32;
  uint uVar33;
  uint uVar34;
  ushort *puVar35;
  int iVar36;
  byte *pbVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  bool bVar41;
  bool bVar42;
  uint local_6c;
  int local_68;
  uint local_54;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_3c;
  uint local_38;
  void *local_34;
  uint local_30;
  int local_2c;

  iVar36 = *(int *)(param_1 + 0x3c);
  uVar38 = param_7 * 3 + param_8;
  uVar39 = *(int *)(iVar36 + 0x710) - param_3;
  bVar3 = (&DAT_005832f6)[uVar38 * 2];
  uVar8 = (uint)bVar3;
  bVar4 = (&DAT_005832f7)[uVar38 * 2];
  uVar11 = (uint)bVar4;
  uVar30 = *(int *)(iVar36 + 0x70c) - param_2;
  *(uint *)(iVar36 + 0x44c) = param_2;
  *(uint *)(iVar36 + 0x454) = param_3;
  *(uint *)(iVar36 + 0x458) = param_3 & 7;
  *(uint *)(iVar36 + 0x8c44) = (param_3 + 2) * -0x40;
  pbVar37 = *(byte **)(iVar36 + 0x43c);
  *(uint *)(iVar36 + 0x8c48) = (param_2 + 2) * -0x40;
  *(uint *)(iVar36 + 0x8c4c) = ((uVar39 - uVar8) + 2) * 0x40;
  *(uint *)(iVar36 + 0x8c50) = ((uVar30 + 2) - uVar11) * 0x40;
  piVar20 = *(int **)(iVar36 + 0x550);
  uVar12 = param_2 & 7;
  *(uint *)(iVar36 + 0x450) = uVar12;
  if (*(int *)(iVar36 + 0x440) < 2) {
    *(uint *)(pbVar37 + 0x30) = uVar38;
    *(int *)(pbVar37 + 0x3c) = param_7;
    if (uVar8 <= uVar39) {
      uVar39 = uVar8;
    }
    *(int *)(pbVar37 + 0x40) = param_8;
    if (uVar11 <= uVar30) {
      uVar30 = uVar11;
    }
    uVar31 = (uint)(byte)(&DAT_005833dc)[uVar38];
    uVar40 = *(uint *)(iVar36 + 0x6fc);
    if (*(char *)(iVar36 + 0x60e) == '\0') {
      *pbVar37 = 0;
LAB_003aca9e:
      cVar19 = *(char *)(iVar36 + 0x471);
LAB_003acaa2:
      pbVar37[10] = 0;
      iVar15 = (uint)*(byte *)(*(int *)(iVar36 + 0x75a4) + param_3) +
               (uint)*(byte *)(uVar12 + iVar36 + 0x7558);
      uVar34 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
      bVar7 = *(byte *)(iVar36 + iVar15 + 0x27af);
      uVar17 = uVar34 + *(int *)(iVar36 + 0x420);
      iVar27 = *(int *)(iVar36 + 0x41c) << uVar34;
      uVar34 = *(int *)(iVar36 + 0x42c) << uVar34;
      *(int *)(iVar36 + 0x41c) = iVar27;
      if ((-1 < (int)uVar17) &&
         (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
        *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
        uVar33 = uVar17 & 0xff;
        uVar17 = uVar17 - 0x10;
        uVar34 = uVar34 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
      }
      *(uint *)(iVar36 + 0x420) = uVar17;
      iVar16 = ((int)((uint)bVar7 * (iVar27 + -1)) >> 8) + 1;
      bVar42 = (uint)(iVar16 * 0x10000) <= uVar34;
      iVar9 = iVar16;
      if (bVar42) {
        iVar9 = iVar27 - iVar16;
      }
      *(int *)(iVar36 + 0x41c) = iVar9;
      if ((uint)(iVar16 * 0x10000) <= uVar34) {
        uVar34 = uVar34 + iVar16 * -0x10000;
      }
      *(uint *)(iVar36 + 0x42c) = uVar34;
      iVar15 = iVar36 + ((uint)bVar42 + iVar15 * 2) * 4;
      pbVar37[10] = bVar42;
      *(int *)(iVar15 + 0x44cc) = *(int *)(iVar15 + 0x44cc) + 1;
    }
    else {
      if ((*(char *)(iVar36 + 0x471) == '\0') && (*(char *)(iVar36 + 0x478) == '\0')) {
        if (*(char *)(iVar36 + 0x611) == '\0') {
LAB_003afa24:
          if (*(char *)(iVar36 + 0x475) == '\0') {
            iVar15 = *(int *)(iVar36 + 0x578);
            if (*(int *)(iVar36 + 0x448) == 0) {
              FUN_002c23b4(iVar36 + 0x568,(int)param_2 >> 3);
            }
            bVar7 = 8;
            if (uVar30 != 0) {
              bVar7 = 8;
              uVar38 = param_2;
              do {
                if (uVar39 != 0) {
                  iVar27 = param_3 + *(int *)(iVar36 + 0x704) * uVar38 * 8;
                  pbVar18 = (byte *)(iVar15 + iVar27);
                  do {
                    pbVar25 = pbVar18 + 1;
                    if (*pbVar18 <= bVar7) {
                      bVar7 = *pbVar18;
                    }
                    pbVar18 = pbVar25;
                  } while ((byte *)(iVar27 + iVar15 + uVar39) != pbVar25);
                }
                uVar38 = uVar38 + 1;
              } while (param_2 + uVar30 != uVar38);
            }
            *pbVar37 = bVar7;
          }
          else {
            *pbVar37 = 0;
          }
          memset((void *)(*(int *)(iVar36 + 0x75ac) + param_3),1,uVar39);
          memset((void *)(uVar12 + 0x7568 + iVar36),1,uVar30);
        }
        else {
          if (*(char *)(iVar36 + 0x60f) == '\0') {
            iVar27 = *(int *)(iVar36 + 0x75ac);
            iVar15 = *(int *)(iVar36 + 0x41c);
            uVar38 = *(uint *)(iVar36 + 0x420);
            uVar17 = *(uint *)(iVar36 + 0x42c);
          }
          else {
            iVar27 = *(int *)(iVar36 + 0x75ac);
            uVar38 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
            iVar9 = *(int *)(iVar36 + 0x41c) << uVar38;
            bVar7 = *(byte *)((uint)*(byte *)(iVar36 + uVar12 + 0x7568) +
                              (uint)*(byte *)(iVar27 + param_3) + iVar36 + 0x40ee);
            uVar17 = *(int *)(iVar36 + 0x42c) << uVar38;
            uVar38 = uVar38 + *(int *)(iVar36 + 0x420);
            *(int *)(iVar36 + 0x41c) = iVar9;
            if ((-1 < (int)uVar38) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar34 = uVar38 & 0xff;
              uVar38 = uVar38 - 0x10;
              uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar34;
            }
            *(uint *)(iVar36 + 0x420) = uVar38;
            iVar15 = ((int)((uint)bVar7 * (iVar9 + -1)) >> 8) + 1;
            if ((uint)(iVar15 * 0x10000) <= uVar17) {
              *(int *)(iVar36 + 0x41c) = iVar9 - iVar15;
              *(uint *)(iVar36 + 0x42c) = uVar17 + iVar15 * -0x10000;
              goto LAB_003afa24;
            }
            *(int *)(iVar36 + 0x41c) = iVar15;
            *(uint *)(iVar36 + 0x42c) = uVar17;
          }
          local_34 = (void *)(iVar27 + param_3);
          iVar27 = 0;
          do {
            while( true ) {
              uVar34 = (uint)(byte)(&DAT_0058074c)[iVar15];
              bVar7 = *(byte *)(iVar36 + 0x40e7 + iVar27);
              iVar9 = iVar15 << uVar34;
              uVar38 = uVar38 + uVar34;
              uVar17 = uVar17 << uVar34;
              *(int *)(iVar36 + 0x41c) = iVar9;
              if (-1 < (int)uVar38) {
                puVar35 = *(ushort **)(iVar36 + 0x424);
                if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar34 = uVar38 & 0xff;
                  uVar38 = uVar38 - 0x10;
                  uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar34;
                }
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar15 = ((int)((uint)bVar7 * (iVar9 + -1)) >> 8) + 1;
              if (uVar17 < (uint)(iVar15 * 0x10000)) break;
              uVar17 = uVar17 + iVar15 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar9 - iVar15;
              *(uint *)(iVar36 + 0x42c) = uVar17;
              cVar19 = (&DAT_005833ed)[iVar27 * 2];
              iVar27 = (int)cVar19;
              iVar15 = iVar9 - iVar15;
              if (iVar27 < 1) goto LAB_003ace48;
            }
            *(int *)(iVar36 + 0x41c) = iVar15;
            *(uint *)(iVar36 + 0x42c) = uVar17;
            cVar19 = (&DAT_005833ec)[iVar27 * 2];
            iVar27 = (int)cVar19;
          } while (0 < iVar27);
LAB_003ace48:
          *pbVar37 = -cVar19;
          memset(local_34,0,uVar39);
          memset((void *)(uVar12 + 0x7568 + iVar36),0,uVar30);
        }
        if (*(char *)(iVar36 + 0x60e) != '\0') {
          bVar7 = *pbVar37;
          uVar38 = (uint)bVar7;
          goto LAB_003ad3e2;
        }
LAB_003b0c76:
        uVar38 = *(uint *)(pbVar37 + 0x30);
        goto LAB_003aca9e;
      }
      iVar27 = 0;
      uVar38 = *(uint *)(iVar36 + 0x420);
      uVar17 = *(uint *)(iVar36 + 0x42c);
      iVar15 = *(int *)(iVar36 + 0x41c);
      do {
        while( true ) {
          uVar34 = (uint)(byte)(&DAT_0058074c)[iVar15];
          bVar7 = *(byte *)(iVar36 + 0x40e7 + iVar27);
          iVar9 = iVar15 << uVar34;
          uVar38 = uVar38 + uVar34;
          uVar17 = uVar17 << uVar34;
          *(int *)(iVar36 + 0x41c) = iVar9;
          if (-1 < (int)uVar38) {
            puVar35 = *(ushort **)(iVar36 + 0x424);
            if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar34 = uVar38 & 0xff;
              uVar38 = uVar38 - 0x10;
              uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar34;
            }
          }
          *(uint *)(iVar36 + 0x420) = uVar38;
          iVar15 = ((int)((uint)bVar7 * (iVar9 + -1)) >> 8) + 1;
          if (uVar17 < (uint)(iVar15 * 0x10000)) break;
          uVar17 = uVar17 + iVar15 * -0x10000;
          *(int *)(iVar36 + 0x41c) = iVar9 - iVar15;
          *(uint *)(iVar36 + 0x42c) = uVar17;
          iVar27 = (int)(char)(&DAT_005833ed)[iVar27 * 2];
          iVar15 = iVar9 - iVar15;
          if (iVar27 < 1) goto LAB_003ad3da;
        }
        *(int *)(iVar36 + 0x41c) = iVar15;
        *(uint *)(iVar36 + 0x42c) = uVar17;
        iVar27 = (int)(char)(&DAT_005833ec)[iVar27 * 2];
      } while (0 < iVar27);
LAB_003ad3da:
      uVar38 = -iVar27;
      bVar7 = (byte)uVar38;
      *pbVar37 = bVar7;
LAB_003ad3e2:
      if (((*(char *)(iVar36 + 0x611) == '\0') && (*(char *)(iVar36 + 0x471) == '\0')) &&
         (*(char *)(iVar36 + 0x478) == '\0')) {
        cVar19 = '\0';
      }
      else {
        iVar15 = *(int *)(iVar36 + 0x704) * 8;
        pbVar18 = (byte *)(iVar15 * param_2 + param_3 + *(int *)(iVar36 + 0x560));
        switch(uVar39) {
        case 1:
          sVar13 = uVar30;
          do {
            sVar13 = sVar13 - 1;
            *pbVar18 = bVar7;
            pbVar18 = pbVar18 + iVar15;
          } while (sVar13 != 0);
          break;
        case 2:
          sVar13 = uVar30;
          do {
            sVar13 = sVar13 - 1;
            *(short *)pbVar18 = (short)uVar38 * 0x101;
            pbVar18 = pbVar18 + iVar15;
          } while (sVar13 != 0);
          break;
        default:
          goto switchD_003ad40e_caseD_3;
        case 4:
          sVar13 = uVar30;
          do {
            sVar13 = sVar13 - 1;
            *(uint *)pbVar18 = uVar38 * 0x1010101;
            pbVar18 = pbVar18 + iVar15;
          } while (sVar13 != 0);
          break;
        case 8:
          iVar27 = uVar38 * 0x1010101;
          if (*(int *)(iVar36 + 0x704) == 1) {
            sVar13 = uVar30;
            do {
              sVar13 = sVar13 - 1;
              *(int *)pbVar18 = iVar27;
              *(int *)(pbVar18 + 4) = iVar27;
              pbVar18 = pbVar18 + 8;
            } while (sVar13 != 0);
          }
          else {
            sVar13 = uVar30;
            do {
              sVar13 = sVar13 - 1;
              *(int *)pbVar18 = iVar27;
              *(int *)(pbVar18 + 4) = iVar27;
              pbVar18 = pbVar18 + iVar15;
            } while (sVar13 != 0);
          }
        }
        if (*(char *)(iVar36 + 0x60e) == '\0') goto LAB_003b0c76;
        uVar38 = (uint)*pbVar37;
switchD_003ad40e_caseD_3:
        cVar19 = *(char *)(iVar36 + 0x471);
      }
      if (*(char *)(uVar38 * 0x1a + iVar36 + 0x615) == '\0') {
        uVar38 = *(uint *)(pbVar37 + 0x30);
        goto LAB_003acaa2;
      }
      uVar38 = *(uint *)(pbVar37 + 0x30);
      pbVar37[10] = 1;
    }
    if ((cVar19 == '\0') && (*(char *)(iVar36 + 0x478) == '\0')) {
      iVar15 = (uint)*pbVar37 * 0x1a + iVar36;
      if (*(char *)(iVar15 + 0x614) == '\0') {
        if (uVar40 < param_3 && 0 < (int)param_2) {
          iVar15 = (uint)*(byte *)(*(int *)(iVar36 + 0x75b0) + param_3) +
                   (uint)*(byte *)(iVar36 + uVar12 + 0x7570);
          if (iVar15 == 2) {
            iVar15 = 3;
          }
        }
        else if ((int)param_2 < 1) {
          if (uVar40 < param_3) {
            iVar15 = (uint)*(byte *)(uVar12 + iVar36 + 0x7570) << 1;
          }
          else {
            iVar15 = 0;
          }
        }
        else {
          iVar15 = (uint)*(byte *)(*(int *)(iVar36 + 0x75b0) + param_3) << 1;
        }
        bVar7 = *(byte *)(iVar36 + iVar15 + 0x278b);
        uVar34 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
        uVar17 = *(int *)(iVar36 + 0x41c) << uVar34;
        uVar33 = *(int *)(iVar36 + 0x42c) << uVar34;
        uVar34 = uVar34 + *(int *)(iVar36 + 0x420);
        *(uint *)(iVar36 + 0x41c) = uVar17;
        if ((-1 < (int)uVar34) &&
           (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
          *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
          uVar14 = uVar34 & 0xff;
          uVar34 = uVar34 - 0x10;
          uVar33 = uVar33 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar14;
        }
        *(uint *)(iVar36 + 0x420) = uVar34;
        iVar27 = ((int)((uint)bVar7 * (uVar17 - 1)) >> 8) + 1;
        uVar34 = iVar27 * 0x10000;
        if (uVar34 <= uVar33) {
          iVar9 = uVar17 - iVar27;
          uVar17 = uVar33 + iVar27 * -0x10000;
          iVar27 = iVar9;
        }
        if (uVar33 < uVar34) {
          uVar17 = uVar33;
        }
        *(int *)(iVar36 + 0x41c) = iVar27;
        iVar15 = iVar36 + ((uint)(uVar34 <= uVar33) + iVar15 * 2) * 4;
        *(uint *)(iVar36 + 0x42c) = uVar17;
        bVar1 = uVar33 < uVar34;
        *(int *)(iVar15 + 0x43c4) = *(int *)(iVar15 + 0x43c4) + 1;
        pbVar37[1] = bVar1;
      }
      else {
        bVar1 = *(char *)(iVar15 + 0x616) == '\0';
        pbVar37[1] = bVar1;
      }
      bVar42 = bVar1;
      if ((bVar1) || (bVar42 = false, pbVar37[10] == 0)) goto LAB_003ad46c;
      uVar17 = *(uint *)(iVar36 + 0x748c);
LAB_003ad47a:
      if (uVar17 <= uVar31) {
        uVar31 = uVar17;
      }
      *(uint *)(pbVar37 + 0x34) = uVar31;
    }
    else {
      pbVar37[1] = 1;
      bVar42 = true;
LAB_003ad46c:
      bVar1 = bVar42;
      uVar17 = *(uint *)(iVar36 + 0x748c);
      if (uVar17 != 4) goto LAB_003ad47a;
      if ((int)param_2 < 1) {
        if ((uVar40 < param_3) && (iVar15 = uVar12 + iVar36, *(char *)(iVar15 + 0x7558) == '\0')) {
          uVar17 = 0x7560;
          goto LAB_003af1da;
        }
LAB_003af774:
        uVar17 = 1;
      }
      else {
        cVar2 = *(char *)(*(int *)(iVar36 + 0x75a4) + param_3);
        if (uVar40 < param_3) {
          if (cVar2 == '\0') {
            uVar17 = (uint)*(byte *)(*(int *)(iVar36 + 0x75a8) + param_3);
          }
          else {
            uVar17 = uVar31;
          }
          if (*(char *)(uVar12 + iVar36 + 0x7558) == '\0') {
            uVar34 = (uint)*(byte *)(uVar12 + iVar36 + 0x7560);
          }
          else {
            uVar34 = uVar31;
          }
          if (uVar31 < uVar17 + uVar34) {
            uVar17 = 1;
          }
          else {
            uVar17 = 0;
          }
        }
        else {
          if (cVar2 != '\0') goto LAB_003af774;
          iVar15 = *(int *)(iVar36 + 0x75a8);
          uVar17 = param_3;
LAB_003af1da:
          uVar17 = (uint)(uVar31 < (uint)*(byte *)(iVar15 + uVar17) << 1);
        }
      }
      switch(uVar31) {
      case 0:
        pbVar37[0x34] = 0;
        pbVar37[0x35] = 0;
        pbVar37[0x36] = 0;
        pbVar37[0x37] = 0;
        break;
      case 1:
        bVar7 = *(byte *)(iVar36 + uVar17 + 0x27ad);
        uVar34 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
        iVar15 = *(int *)(iVar36 + 0x41c) << uVar34;
        uVar31 = *(int *)(iVar36 + 0x42c) << uVar34;
        uVar34 = uVar34 + *(int *)(iVar36 + 0x420);
        *(int *)(iVar36 + 0x41c) = iVar15;
        if ((-1 < (int)uVar34) &&
           (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
          *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
          uVar33 = uVar34 & 0xff;
          uVar34 = uVar34 - 0x10;
          uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
        }
        *(uint *)(iVar36 + 0x420) = uVar34;
        iVar27 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
        bVar42 = (uint)(iVar27 * 0x10000) <= uVar31;
        if (bVar42) {
          uVar31 = uVar31 + iVar27 * -0x10000;
          iVar27 = iVar15 - iVar27;
        }
        uVar34 = (uint)bVar42;
        *(int *)(iVar36 + 0x41c) = iVar27;
        iVar15 = iVar36 + (uVar34 + uVar17 * 2) * 4;
        *(uint *)(iVar36 + 0x42c) = uVar31;
        *(uint *)(pbVar37 + 0x34) = uVar34;
        *(int *)(iVar15 + 0x44bc) = *(int *)(iVar15 + 0x44bc) + 1;
        break;
      case 2:
        bVar7 = *(byte *)(iVar36 + (uVar17 + 0x13d4) * 2 + 1);
        uVar33 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
        uVar31 = *(int *)(iVar36 + 0x42c) << uVar33;
        uVar34 = uVar33 + *(int *)(iVar36 + 0x420);
        iVar15 = *(int *)(iVar36 + 0x41c) << uVar33;
        *(int *)(iVar36 + 0x41c) = iVar15;
        if ((-1 < (int)uVar34) &&
           (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
          *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
          uVar33 = uVar34 & 0xff;
          uVar34 = uVar34 - 0x10;
          uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
        }
        *(uint *)(iVar36 + 0x420) = uVar34;
        iVar27 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
        if (uVar31 < (uint)(iVar27 * 0x10000)) {
          *(int *)(iVar36 + 0x41c) = iVar27;
          *(uint *)(iVar36 + 0x42c) = uVar31;
          iVar9 = uVar17 << 1;
          iVar15 = 0;
          pbVar37[0x34] = 0;
          pbVar37[0x35] = 0;
          pbVar37[0x36] = 0;
          pbVar37[0x37] = 0;
        }
        else {
          iVar9 = uVar17 * 2;
          uVar33 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar27];
          iVar16 = uVar31 + iVar27 * -0x10000;
          *(int *)(iVar36 + 0x42c) = iVar16;
          iVar15 = iVar15 - iVar27 << uVar33;
          uVar31 = iVar16 << uVar33;
          uVar34 = uVar34 + uVar33;
          pbVar37[0x34] = 1;
          pbVar37[0x35] = 0;
          pbVar37[0x36] = 0;
          pbVar37[0x37] = 0;
          bVar7 = *(byte *)(iVar36 + iVar9 + 0x27aa);
          *(int *)(iVar36 + 0x41c) = iVar15;
          if ((-1 < (int)uVar34) &&
             (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
            *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
            uVar33 = uVar34 & 0xff;
            uVar34 = uVar34 - 0x10;
            uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
          }
          *(uint *)(iVar36 + 0x420) = uVar34;
          iVar16 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
          uVar34 = uVar31;
          iVar27 = iVar16;
          if ((uint)(iVar16 * 0x10000) <= uVar31) {
            iVar27 = iVar15 - iVar16;
            uVar34 = uVar31 + iVar16 * -0x10000;
          }
          *(int *)(iVar36 + 0x41c) = iVar27;
          *(uint *)(iVar36 + 0x42c) = uVar34;
          iVar15 = ((uint)(iVar16 * 0x10000) <= uVar31) + 1;
          *(int *)(pbVar37 + 0x34) = iVar15;
        }
        iVar15 = iVar36 + (iVar9 + uVar17 + iVar15) * 4;
        *(int *)(iVar15 + 0x44a4) = *(int *)(iVar15 + 0x44a4) + 1;
        break;
      case 3:
        bVar7 = *(byte *)(uVar17 * 3 + iVar36 + 0x27a3);
        uVar31 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
        local_48 = uVar31 + *(int *)(iVar36 + 0x420);
        iVar15 = *(int *)(iVar36 + 0x41c) << uVar31;
        uVar31 = *(int *)(iVar36 + 0x42c) << uVar31;
        *(int *)(iVar36 + 0x41c) = iVar15;
        if ((-1 < (int)local_48) &&
           (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
          *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
          uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << (local_48 & 0xff);
          local_48 = local_48 - 0x10;
        }
        *(uint *)(iVar36 + 0x420) = local_48;
        iVar27 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
        if (uVar31 < (uint)(iVar27 * 0x10000)) {
          *(int *)(iVar36 + 0x41c) = iVar27;
          *(uint *)(iVar36 + 0x42c) = uVar31;
          iVar15 = 0;
          pbVar37[0x34] = 0;
          pbVar37[0x35] = 0;
          pbVar37[0x36] = 0;
          pbVar37[0x37] = 0;
        }
        else {
          iVar9 = uVar31 + iVar27 * -0x10000;
          uVar31 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar27];
          *(int *)(iVar36 + 0x42c) = iVar9;
          iVar15 = iVar15 - iVar27 << uVar31;
          pbVar37[0x34] = 1;
          pbVar37[0x35] = 0;
          pbVar37[0x36] = 0;
          pbVar37[0x37] = 0;
          uVar34 = iVar9 << uVar31;
          bVar7 = *(byte *)(uVar17 * 3 + iVar36 + 0x27a4);
          *(int *)(iVar36 + 0x41c) = iVar15;
          local_48 = local_48 + uVar31;
          if ((-1 < (int)local_48) &&
             (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
            *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
            uVar31 = local_48 & 0xff;
            local_48 = local_48 - 0x10;
            uVar34 = uVar34 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar31;
          }
          *(uint *)(iVar36 + 0x420) = local_48;
          iVar27 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
          if (uVar34 < (uint)(iVar27 * 0x10000)) {
            *(int *)(iVar36 + 0x41c) = iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar34;
            iVar15 = 1;
            pbVar37[0x34] = 1;
            pbVar37[0x35] = 0;
            pbVar37[0x36] = 0;
            pbVar37[0x37] = 0;
          }
          else {
            iVar9 = uVar34 + iVar27 * -0x10000;
            *(int *)(iVar36 + 0x42c) = iVar9;
            uVar31 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar27];
            pbVar37[0x34] = 2;
            pbVar37[0x35] = 0;
            pbVar37[0x36] = 0;
            pbVar37[0x37] = 0;
            local_48 = local_48 + uVar31;
            iVar15 = iVar15 - iVar27 << uVar31;
            uVar31 = iVar9 << uVar31;
            bVar7 = *(byte *)(iVar36 + uVar17 * 3 + 0x27a5);
            *(int *)(iVar36 + 0x41c) = iVar15;
            if ((-1 < (int)local_48) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar34 = local_48 & 0xff;
              local_48 = local_48 - 0x10;
              uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar34;
            }
            *(uint *)(iVar36 + 0x420) = local_48;
            iVar27 = ((int)((uint)bVar7 * (iVar15 + -1)) >> 8) + 1;
            bVar42 = (uint)(iVar27 * 0x10000) <= uVar31;
            if (bVar42) {
              uVar31 = uVar31 + iVar27 * -0x10000;
              iVar27 = iVar15 - iVar27;
            }
            *(int *)(iVar36 + 0x41c) = iVar27;
            iVar15 = bVar42 + 2;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            *(int *)(pbVar37 + 0x34) = iVar15;
          }
        }
        iVar15 = iVar36 + (iVar15 + uVar17 * 4) * 4;
        *(int *)(iVar15 + 0x4484) = *(int *)(iVar15 + 0x4484) + 1;
      }
    }
    if ((cVar19 == '\0') && (*(char *)(iVar36 + 0x478) == '\0')) {
      if (bVar1) {
        pbVar37[2] = 0;
        if (uVar38 < 10) {
          uVar31 = *(uint *)(iVar36 + 0x420);
          bVar7 = (&DAT_005837f0)[uVar38];
          uVar40 = *(uint *)(iVar36 + 0x42c);
          iVar15 = 0;
          iVar27 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
              bVar32 = *(byte *)((uint)bVar7 * 9 + iVar36 + 0x26f0 + iVar15);
              iVar9 = iVar27 << uVar17;
              uVar31 = uVar31 + uVar17;
              uVar40 = uVar40 << uVar17;
              *(int *)(iVar36 + 0x41c) = iVar9;
              if ((-1 < (int)uVar31) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar17 = uVar31 & 0xff;
                uVar31 = uVar31 - 0x10;
                uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
              }
              *(uint *)(iVar36 + 0x420) = uVar31;
              iVar27 = ((int)((uint)bVar32 * (iVar9 + -1)) >> 8) + 1;
              if (uVar40 < (uint)(iVar27 * 0x10000)) break;
              iVar9 = iVar9 - iVar27;
              uVar40 = uVar40 + iVar27 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar9;
              *(uint *)(iVar36 + 0x42c) = uVar40;
              iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
              iVar27 = iVar9;
              if (iVar15 < 1) goto LAB_003afb82;
            }
            *(int *)(iVar36 + 0x41c) = iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar40;
            iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
          } while (0 < iVar15);
LAB_003afb82:
          local_48 = -iVar15;
          bVar32 = (byte)local_48;
          pbVar37[5] = bVar32;
          iVar15 = iVar36 + ((uint)bVar7 * 10 - iVar15) * 4;
          pbVar37[8] = bVar32;
          pbVar37[7] = bVar32;
          pbVar37[6] = bVar32;
          *(int *)(iVar15 + 0x40f4) = *(int *)(iVar15 + 0x40f4) + 1;
        }
        else {
          iVar9 = iVar36 + 0x26f0;
          iVar27 = *(int *)(iVar36 + 0x41c);
          uVar31 = *(uint *)(iVar36 + 0x420);
          uVar40 = *(uint *)(iVar36 + 0x42c);
          iVar15 = 0;
          do {
            while( true ) {
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
              bVar7 = *(byte *)(iVar9 + iVar15);
              iVar16 = iVar27 << uVar17;
              uVar31 = uVar31 + uVar17;
              uVar40 = uVar40 << uVar17;
              *(int *)(iVar36 + 0x41c) = iVar16;
              if ((-1 < (int)uVar31) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar17 = uVar31 & 0xff;
                uVar31 = uVar31 - 0x10;
                uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
              }
              *(uint *)(iVar36 + 0x420) = uVar31;
              iVar27 = ((int)((uint)bVar7 * (iVar16 + -1)) >> 8) + 1;
              if (uVar40 < (uint)(iVar27 * 0x10000)) break;
              uVar40 = uVar40 + iVar27 * -0x10000;
              iVar27 = iVar16 - iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar40;
              *(int *)(iVar36 + 0x41c) = iVar27;
              iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
              if (iVar15 < 1) goto LAB_003aed86;
            }
            *(int *)(iVar36 + 0x41c) = iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar40;
            iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
          } while (0 < iVar15);
LAB_003aed86:
          bVar7 = -(char)iVar15;
          iVar15 = iVar36 + iVar15 * -4;
          pbVar37[5] = bVar7;
          *(int *)(iVar15 + 0x40f4) = *(int *)(iVar15 + 0x40f4) + 1;
          if (uVar38 == 10) {
            pbVar37[6] = bVar7;
LAB_003b0014:
            iVar15 = 0;
            do {
              while( true ) {
                uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
                bVar7 = *(byte *)(iVar9 + iVar15);
                iVar16 = iVar27 << uVar17;
                uVar31 = uVar31 + uVar17;
                uVar40 = uVar40 << uVar17;
                *(int *)(iVar36 + 0x41c) = iVar16;
                if ((-1 < (int)uVar31) &&
                   (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428)))
                {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar17 = uVar31 & 0xff;
                  uVar31 = uVar31 - 0x10;
                  uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
                }
                *(uint *)(iVar36 + 0x420) = uVar31;
                iVar27 = ((int)((uint)bVar7 * (iVar16 + -1)) >> 8) + 1;
                if (uVar40 < (uint)(iVar27 * 0x10000)) break;
                uVar40 = uVar40 + iVar27 * -0x10000;
                iVar27 = iVar16 - iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar40;
                *(int *)(iVar36 + 0x41c) = iVar27;
                iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
                if (iVar15 < 1) goto LAB_003b0092;
              }
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar40;
              iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
            } while (0 < iVar15);
LAB_003b0092:
            local_48 = -iVar15;
            iVar15 = iVar36 + iVar15 * -4;
            bVar32 = (byte)local_48;
            pbVar37[7] = bVar32;
            *(int *)(iVar15 + 0x40f4) = *(int *)(iVar15 + 0x40f4) + 1;
            if (uVar38 != 10) {
              iVar15 = 0;
              do {
                while( true ) {
                  uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
                  bVar7 = *(byte *)(iVar9 + iVar15);
                  iVar16 = iVar27 << uVar17;
                  uVar31 = uVar31 + uVar17;
                  uVar40 = uVar40 << uVar17;
                  *(int *)(iVar36 + 0x41c) = iVar16;
                  if ((-1 < (int)uVar31) &&
                     (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428)
                     )) {
                    *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                    uVar17 = uVar31 & 0xff;
                    uVar31 = uVar31 - 0x10;
                    uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
                  }
                  *(uint *)(iVar36 + 0x420) = uVar31;
                  iVar27 = ((int)((uint)bVar7 * (iVar16 + -1)) >> 8) + 1;
                  if (uVar40 < (uint)(iVar27 * 0x10000)) break;
                  uVar40 = uVar40 + iVar27 * -0x10000;
                  iVar27 = iVar16 - iVar27;
                  *(uint *)(iVar36 + 0x42c) = uVar40;
                  *(int *)(iVar36 + 0x41c) = iVar27;
                  iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
                  if (iVar15 < 1) goto LAB_003b0132;
                }
                *(int *)(iVar36 + 0x41c) = iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar40;
                iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
              } while (0 < iVar15);
LAB_003b0132:
              iVar9 = iVar36 + iVar15 * -4;
              local_48 = -iVar15;
              pbVar37[8] = (byte)local_48;
              *(int *)(iVar9 + 0x40f4) = *(int *)(iVar9 + 0x40f4) + 1;
              goto LAB_003aee54;
            }
          }
          else {
            iVar15 = 0;
            do {
              while( true ) {
                uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
                bVar32 = *(byte *)(iVar9 + iVar15);
                iVar16 = iVar27 << uVar17;
                uVar31 = uVar31 + uVar17;
                uVar40 = uVar40 << uVar17;
                *(int *)(iVar36 + 0x41c) = iVar16;
                if ((-1 < (int)uVar31) &&
                   (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428)))
                {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar17 = uVar31 & 0xff;
                  uVar31 = uVar31 - 0x10;
                  uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
                }
                *(uint *)(iVar36 + 0x420) = uVar31;
                iVar27 = ((int)((uint)bVar32 * (iVar16 + -1)) >> 8) + 1;
                if (uVar40 < (uint)(iVar27 * 0x10000)) break;
                uVar40 = uVar40 + iVar27 * -0x10000;
                iVar27 = iVar16 - iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar40;
                *(int *)(iVar36 + 0x41c) = iVar27;
                iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
                if (iVar15 < 1) goto LAB_003aee28;
              }
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar40;
              iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
            } while (0 < iVar15);
LAB_003aee28:
            local_48 = -iVar15;
            iVar15 = iVar36 + iVar15 * -4;
            bVar32 = (byte)local_48;
            pbVar37[6] = bVar32;
            *(int *)(iVar15 + 0x40f4) = *(int *)(iVar15 + 0x40f4) + 1;
            if (uVar38 != 0xb) goto LAB_003b0014;
            pbVar37[7] = bVar7;
          }
          pbVar37[8] = bVar32;
        }
LAB_003aee54:
        iVar15 = 0;
        do {
          while( true ) {
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
            bVar7 = *(byte *)(iVar36 + local_48 * 9 + 0x2714 + iVar15);
            iVar9 = iVar27 << uVar17;
            uVar31 = uVar31 + uVar17;
            uVar40 = uVar40 << uVar17;
            *(int *)(iVar36 + 0x41c) = iVar9;
            if ((-1 < (int)uVar31) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar17 = uVar31 & 0xff;
              uVar31 = uVar31 - 0x10;
              uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
            }
            *(uint *)(iVar36 + 0x420) = uVar31;
            iVar27 = ((int)((uint)bVar7 * (iVar9 + -1)) >> 8) + 1;
            if (uVar40 < (uint)(iVar27 * 0x10000)) break;
            uVar40 = uVar40 + iVar27 * -0x10000;
            *(int *)(iVar36 + 0x41c) = iVar9 - iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar40;
            iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
            iVar27 = iVar9 - iVar27;
            if (iVar15 < 1) goto LAB_003aeee4;
          }
          *(int *)(iVar36 + 0x41c) = iVar27;
          *(uint *)(iVar36 + 0x42c) = uVar40;
          iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
        } while (0 < iVar15);
LAB_003aeee4:
        pbVar37[9] = -(char)iVar15;
        iVar15 = iVar36 + (local_48 * 10 - iVar15) * 4;
        *(int *)(iVar15 + 0x4194) = *(int *)(iVar15 + 0x4194) + 1;
      }
      else {
        bVar7 = *pbVar37;
        iVar15 = (uint)bVar7 * 0x1a + iVar36;
        if (*(char *)(iVar15 + 0x614) == '\0') {
          iVar15 = *(int *)(iVar36 + 0x7490);
          if (iVar15 == 2) {
            uVar31 = 0;
            if ((int)param_2 < 1) {
              if (uVar40 < param_3) {
                iVar15 = uVar12 + iVar36;
                if (*(char *)(iVar15 + 0x7578) != '\0') goto LAB_003b083e;
                if (*(char *)(iVar15 + 0x7570) == '\0') {
                  uVar31 = (uint)(*(char *)(iVar15 + 0x7580) == *(char *)(iVar36 + 0x481));
                }
              }
              else {
                uVar31 = 1;
              }
            }
            else if (uVar40 < param_3) {
              if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                iVar15 = iVar36 + uVar12;
                if (*(char *)(iVar15 + 0x7578) != '\0') {
                  if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) != '\0') goto LAB_003b0904;
                  uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) ==
                                 *(char *)(iVar36 + 0x481));
                  goto LAB_003b05ae;
                }
                if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) == '\0') {
                  uVar17 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) ==
                                 *(char *)(iVar36 + 0x481));
                }
                else {
                  uVar17 = 0;
                }
                if (*(char *)(iVar15 + 0x7570) == '\0') {
                  uVar31 = (uint)(*(char *)(iVar15 + 0x7580) == *(char *)(iVar36 + 0x481));
                }
                else {
                  uVar31 = 0;
                }
                uVar31 = uVar31 ^ uVar17;
              }
              else {
                iVar15 = iVar36 + uVar12;
                if (*(char *)(iVar15 + 0x7578) == '\0') {
                  if (*(char *)(iVar15 + 0x7570) == '\0') {
                    uVar31 = (uint)(*(char *)(iVar15 + 0x7580) == *(char *)(iVar36 + 0x481));
                  }
                  else {
LAB_003b0904:
                    uVar31 = 1;
                  }
LAB_003b05ae:
                  uVar31 = uVar31 + 2;
                }
                else {
                  uVar31 = 4;
                }
              }
            }
            else if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
              if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) == '\0') {
                uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) ==
                               *(char *)(iVar36 + 0x481));
              }
            }
            else {
LAB_003b083e:
              uVar31 = 3;
            }
            bVar32 = *(byte *)(iVar36 + uVar31 + 0x278f);
            uVar17 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar36 + 0x41c)];
            uVar34 = uVar17 + *(int *)(iVar36 + 0x420);
            iVar15 = *(int *)(iVar36 + 0x41c) << uVar17;
            uVar17 = *(int *)(iVar36 + 0x42c) << uVar17;
            *(int *)(iVar36 + 0x41c) = iVar15;
            if ((-1 < (int)uVar34) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar33 = uVar34 & 0xff;
              uVar34 = uVar34 - 0x10;
              uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
            }
            *(uint *)(iVar36 + 0x420) = uVar34;
            iVar27 = ((int)((uint)bVar32 * (iVar15 + -1)) >> 8) + 1;
            bVar42 = (uint)(iVar27 * 0x10000) <= uVar17;
            if (bVar42) {
              uVar17 = uVar17 + iVar27 * -0x10000;
              iVar27 = iVar15 - iVar27;
            }
            uVar33 = (uint)bVar42;
            *(int *)(iVar36 + 0x41c) = iVar27;
            iVar15 = iVar36 + (uVar33 + uVar31 * 2) * 4;
            *(uint *)(iVar36 + 0x42c) = uVar17;
            pbVar37[2] = bVar42;
            *(int *)(iVar15 + 0x43e4) = *(int *)(iVar15 + 0x43e4) + 1;
          }
          else {
            uVar33 = (uint)(iVar15 == 1);
            pbVar37[2] = iVar15 == 1;
            iVar27 = *(int *)(iVar36 + 0x41c);
            uVar34 = *(uint *)(iVar36 + 0x420);
            uVar17 = *(uint *)(iVar36 + 0x42c);
          }
          if (uVar33 == 0) {
            if (((int)param_2 < 1) || (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) != '\0')) {
              if ((uVar40 < param_3) &&
                 (iVar15 = uVar12 + iVar36, *(char *)(iVar15 + 0x7570) == '\0')) {
                if (*(char *)(iVar15 + 0x7578) != '\0') {
                  if (*(char *)(iVar36 + 0x481) == '\0') goto LAB_003b08d0;
                  uVar31 = (uint)(*(char *)(iVar15 + 0x7580) == '\0');
                  goto LAB_003b0334;
                }
                if (*(char *)(iVar15 + 0x7580) == '\0') {
                  iVar15 = 4;
                }
                else {
                  iVar15 = 0;
                }
              }
              else {
                iVar15 = 2;
              }
            }
            else if ((uVar40 < param_3) &&
                    (iVar9 = iVar36 + uVar12, *(char *)(iVar9 + 0x7570) == '\0')) {
              if (*(char *)(iVar9 + 0x7578) == '\0') {
                if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                  if (*(char *)(iVar9 + 0x7580) == '\0') {
                    iVar15 = 2;
                  }
                  else {
                    iVar15 = 0;
                  }
                  if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0') {
                    iVar9 = 2;
                  }
                  else {
                    iVar9 = 0;
                  }
                  iVar15 = iVar15 + iVar9;
                }
                else {
                  if (*(char *)(iVar9 + 0x7580) == '\0') {
                    iVar15 = 3;
                  }
                  else {
                    iVar15 = 0;
                  }
                  if (*(char *)(iVar36 + 0x481) == '\0') {
                    iVar15 = iVar15 + 1;
                  }
                  else {
                    iVar15 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0') + iVar15
                    ;
                  }
                }
              }
              else {
                if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) != '\0') {
                  if ((*(char *)(iVar36 + 0x481) == '\0') || (*(char *)(iVar9 + 0x7580) == '\0'))
                  goto LAB_003b08d0;
                  uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0');
                  goto LAB_003b0334;
                }
                if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0') {
                  iVar15 = 3;
                }
                else {
                  iVar15 = 0;
                }
                if (*(char *)(iVar36 + 0x481) == '\0') {
                  iVar15 = iVar15 + 1;
                }
                else {
                  iVar15 = iVar15 + (uint)(*(char *)(iVar9 + 0x7580) == '\0');
                }
              }
            }
            else if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
              if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0') {
                iVar15 = 4;
              }
              else {
                iVar15 = 0;
              }
            }
            else {
              if (*(char *)(iVar36 + 0x481) == '\0') {
LAB_003b08d0:
                uVar31 = 1;
              }
              else {
                uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\0');
              }
LAB_003b0334:
              iVar15 = uVar31 + 1;
            }
            uVar31 = (uint)(byte)(&DAT_0058074c)[iVar27];
            uVar17 = uVar17 << uVar31;
            uVar34 = uVar31 + uVar34;
            iVar27 = iVar27 << uVar31;
            bVar32 = *(byte *)(iVar36 + (iVar15 + 0x13c8) * 2 + 4);
            *(int *)(iVar36 + 0x41c) = iVar27;
            if ((-1 < (int)uVar34) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar31 = uVar34 & 0xff;
              uVar34 = uVar34 - 0x10;
              uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar31;
            }
            *(uint *)(iVar36 + 0x420) = uVar34;
            iVar9 = ((int)((uint)bVar32 * (iVar27 + -1)) >> 8) + 1;
            if (uVar17 < (uint)(iVar9 * 0x10000)) {
              iVar27 = iVar36 + iVar15 * 0x10;
              *(int *)(iVar36 + 0x41c) = iVar9;
              iVar15 = *(int *)(iVar27 + 0x440c);
              *(uint *)(iVar36 + 0x42c) = uVar17;
              *(int *)(iVar27 + 0x440c) = iVar15 + 1;
              pbVar37[3] = 0;
            }
            else {
              iVar16 = iVar36 + iVar15 * 0x10;
              iVar27 = iVar27 - iVar9;
              iVar9 = uVar17 + iVar9 * -0x10000;
              iVar15 = *(int *)(iVar16 + 0x4410);
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(int *)(iVar36 + 0x42c) = iVar9;
              *(int *)(iVar16 + 0x4410) = iVar15 + 1;
              if ((int)param_2 < 1) {
                if ((uVar40 < param_3) &&
                   (iVar15 = iVar36 + uVar12, *(char *)(iVar15 + 0x7570) == '\0')) {
                  if (*(char *)(iVar15 + 0x7578) != '\0') {
                    uVar31 = 1;
                    if (*(char *)(iVar36 + 0x481) != '\x01') {
                      uVar31 = (uint)(*(char *)(iVar15 + 0x7580) == '\x01');
                    }
LAB_003b080e:
                    iVar15 = uVar31 * 3;
                    goto LAB_003b0410;
                  }
                  cVar19 = *(char *)(iVar15 + 0x7580);
joined_r0x003b079c:
                  if (cVar19 != '\0') {
LAB_003b0966:
                    if (cVar19 == '\x01') {
                      iVar15 = 4;
                    }
                    else {
                      iVar15 = 0;
                    }
                    goto LAB_003b0410;
                  }
                }
LAB_003b07a0:
                iVar15 = 2;
              }
              else {
                if (param_3 <= uVar40) {
                  if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) == '\0') {
                    if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) != '\0') {
                      uVar31 = 1;
                      if (*(char *)(iVar36 + 0x481) != '\x01') {
                        uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\x01');
                      }
                      goto LAB_003b080e;
                    }
                    cVar19 = *(char *)(*(int *)(iVar36 + 0x75b8) + param_3);
                    goto joined_r0x003b079c;
                  }
                  goto LAB_003b07a0;
                }
                iVar16 = iVar36 + uVar12;
                if (*(char *)(iVar16 + 0x7570) == '\0') {
                  if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) != '\0') {
                    if (*(char *)(iVar16 + 0x7578) != '\0') {
LAB_003b0afa:
                      uVar31 = 1;
                      if (*(char *)(iVar36 + 0x481) != '\x01') {
                        uVar31 = (uint)(*(char *)(iVar16 + 0x7580) == '\x01');
                      }
                      goto LAB_003b040c;
                    }
                    cVar19 = *(char *)(iVar16 + 0x7580);
                    goto joined_r0x003b092c;
                  }
                  if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                    if (*(char *)(iVar16 + 0x7578) == '\0') {
                      cVar19 = *(char *)(*(int *)(iVar36 + 0x75b8) + param_3);
                      if (cVar19 == '\0') {
                        cVar19 = *(char *)(iVar16 + 0x7580);
                        goto joined_r0x003b092c;
                      }
                      cVar2 = *(char *)(iVar16 + 0x7580);
                      if (cVar2 == '\0') goto LAB_003b0966;
                      if (cVar2 == '\x01') {
                        iVar16 = 2;
                      }
                      else {
                        iVar16 = 0;
                      }
                      if (cVar19 == '\x01') {
                        iVar15 = 2;
                      }
                      else {
                        iVar15 = 0;
                      }
                      iVar15 = iVar15 + iVar16;
                    }
                    else {
                      cVar19 = *(char *)(*(int *)(iVar36 + 0x75b8) + param_3);
                      if (cVar19 == '\0') goto LAB_003b0afa;
                      if (cVar19 == '\x01') {
                        iVar15 = 3;
                      }
                      else {
                        iVar15 = 0;
                      }
                      uVar31 = 1;
                      if (*(char *)(iVar36 + 0x481) != '\x01') {
                        uVar31 = (uint)(*(char *)(iVar16 + 0x7580) == '\x01');
                      }
                      iVar15 = iVar15 + uVar31;
                    }
                  }
                  else if (*(char *)(iVar16 + 0x7578) == '\0') {
                    if (*(char *)(iVar16 + 0x7580) == '\0') {
                      uVar31 = 1;
                      if (*(char *)(iVar36 + 0x481) != '\x01') {
                        uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\x01');
                      }
                      goto LAB_003b040c;
                    }
                    if (*(char *)(iVar16 + 0x7580) == '\x01') {
                      iVar15 = 3;
                    }
                    else {
                      iVar15 = 0;
                    }
                    uVar31 = 1;
                    if (*(char *)(iVar36 + 0x481) != '\x01') {
                      uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\x01');
                    }
                    iVar15 = uVar31 + iVar15;
                  }
                  else {
                    cVar19 = *(char *)(*(int *)(iVar36 + 0x75b8) + param_3);
                    if (cVar19 != *(char *)(iVar16 + 0x7580)) goto LAB_003b07a0;
                    iVar15 = (uint)(cVar19 == '\x01' || *(char *)(iVar36 + 0x481) == '\x01') * 3;
                  }
                }
                else {
                  if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) != '\0') goto LAB_003b07a0;
                  if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) != '\0') {
                    uVar31 = 1;
                    if (*(char *)(iVar36 + 0x481) != '\x01') {
                      uVar31 = (uint)(*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == '\x01');
                    }
LAB_003b040c:
                    iVar15 = uVar31 * 2 + 1;
                    goto LAB_003b0410;
                  }
                  cVar19 = *(char *)(*(int *)(iVar36 + 0x75b8) + param_3);
joined_r0x003b092c:
                  if (cVar19 != '\0') goto LAB_003b0966;
                  iVar15 = 3;
                }
              }
LAB_003b0410:
              uVar31 = (uint)(byte)(&DAT_0058074c)[iVar27];
              iVar27 = iVar27 << uVar31;
              uVar17 = iVar9 << uVar31;
              uVar34 = uVar34 + uVar31;
              bVar32 = *(byte *)(iVar36 + iVar15 * 2 + 0x2795);
              *(int *)(iVar36 + 0x41c) = iVar27;
              if ((-1 < (int)uVar34) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar31 = uVar34 & 0xff;
                uVar34 = uVar34 - 0x10;
                uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar31;
              }
              *(uint *)(iVar36 + 0x420) = uVar34;
              iVar9 = ((int)((uint)bVar32 * (iVar27 + -1)) >> 8) + 1;
              bVar42 = (uint)(iVar9 * 0x10000) <= uVar17;
              uVar31 = uVar17;
              if (bVar42) {
                uVar31 = uVar17 + iVar9 * -0x10000;
              }
              *(uint *)(iVar36 + 0x42c) = uVar31;
              if ((uint)(iVar9 * 0x10000) <= uVar17) {
                iVar9 = iVar27 - iVar9;
              }
              *(int *)(iVar36 + 0x41c) = iVar9;
              iVar15 = iVar36 + ((uint)bVar42 + iVar15 * 4) * 4;
              *(int *)(iVar15 + 0x4414) = *(int *)(iVar15 + 0x4414) + 1;
              pbVar37[3] = bVar42 + 1;
            }
          }
          else {
            uVar33 = (uint)*(byte *)(iVar36 + 0x481);
            uVar31 = (uint)*(byte *)(iVar36 + uVar33 + 0x488);
            pbVar37[uVar31 + 3] = *(byte *)(iVar36 + 0x481);
            if ((int)param_2 < 1) {
              if ((uVar40 < param_3) &&
                 (iVar15 = uVar12 + iVar36, *(char *)(iVar15 + 0x7570) == '\0')) {
                if (*(char *)(iVar15 + 0x7578) == '\0') {
                  if (*(char *)(iVar15 + 0x7580) == *(char *)(iVar36 + 0x48c)) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = 3;
                  }
                }
                else if (*(char *)(iVar15 + 0x7580) == *(char *)(iVar36 + 0x48c)) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = 4;
                }
              }
              else {
LAB_003b066c:
                iVar15 = 2;
              }
            }
            else if (uVar40 < param_3) {
              if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) == '\0') {
                iVar15 = iVar36 + uVar12;
                if (*(char *)(iVar15 + 0x7570) == '\0') {
                  uVar26 = (uint)*(byte *)(iVar15 + 0x7580);
                  uVar14 = (uint)*(byte *)(*(int *)(iVar36 + 0x75b8) + param_3);
                  if ((uVar26 == uVar14) && (*(byte *)(iVar36 + 0x48c) == uVar26)) {
                    iVar15 = 0;
                  }
                  else if (*(char *)(iVar15 + 0x7578) == '\0') {
                    if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                      if (((uVar33 == uVar14) && (*(byte *)(iVar36 + 0x48b) == uVar26)) ||
                         ((uVar33 == uVar26 && (*(byte *)(iVar36 + 0x48b) == uVar14)))) {
                        iVar15 = 4;
                      }
                      else if (uVar26 == uVar14) {
                        iVar15 = 3;
                      }
                      else {
                        iVar15 = 1;
                      }
                    }
                    else {
                      if (uVar14 == *(byte *)(iVar36 + 0x48c)) goto LAB_003b0c56;
                      if (uVar26 == *(byte *)(iVar36 + 0x48c)) {
                        iVar15 = 2;
                      }
                      else {
                        iVar15 = 4;
                      }
                    }
                  }
                  else if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                    if (uVar26 == *(byte *)(iVar36 + 0x48c)) {
LAB_003b0c56:
                      if (uVar14 == uVar26) {
                        iVar15 = 4;
                      }
                      else {
                        iVar15 = 1;
                      }
                    }
                    else if (uVar14 == *(byte *)(iVar36 + 0x48c)) {
                      iVar15 = 2;
                    }
                    else {
                      iVar15 = 4;
                    }
                  }
                  else if (uVar26 == uVar14) {
                    iVar15 = 4;
                  }
                  else {
                    iVar15 = 2;
                  }
                }
                else if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == *(char *)(iVar36 + 0x48c)
                        ) {
                  iVar15 = 1;
                }
                else {
                  iVar15 = 3;
                }
              }
              else {
                if (*(char *)(uVar12 + iVar36 + 0x7570) != '\0') goto LAB_003b066c;
                if (*(char *)(uVar12 + iVar36 + 0x7580) == *(char *)(iVar36 + 0x48c)) {
                  iVar15 = 1;
                }
                else {
                  iVar15 = 3;
                }
              }
            }
            else {
              if (*(char *)(*(int *)(iVar36 + 0x75b0) + param_3) != '\0') goto LAB_003b066c;
              if (*(char *)(*(int *)(iVar36 + 0x75b4) + param_3) == '\0') {
                if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == *(char *)(iVar36 + 0x48c)) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = 3;
                }
              }
              else if (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) == *(char *)(iVar36 + 0x48c))
              {
                iVar15 = 0;
              }
              else {
                iVar15 = 4;
              }
            }
            uVar33 = (uint)(byte)(&DAT_0058074c)[iVar27];
            uVar17 = uVar17 << uVar33;
            bVar32 = *(byte *)(iVar36 + iVar15 + 0x279e);
            uVar34 = uVar33 + uVar34;
            iVar27 = iVar27 << uVar33;
            *(int *)(iVar36 + 0x41c) = iVar27;
            if ((-1 < (int)uVar34) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar33 = uVar34 & 0xff;
              uVar34 = uVar34 - 0x10;
              uVar17 = uVar17 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar33;
            }
            *(uint *)(iVar36 + 0x420) = uVar34;
            iVar9 = ((int)((uint)bVar32 * (iVar27 + -1)) >> 8) + 1;
            bVar42 = (uint)(iVar9 * 0x10000) <= uVar17;
            if (bVar42) {
              uVar17 = uVar17 + iVar9 * -0x10000;
              iVar9 = iVar27 - iVar9;
            }
            uVar34 = (uint)bVar42;
            *(int *)(iVar36 + 0x41c) = iVar9;
            *(uint *)(iVar36 + 0x42c) = uVar17;
            iVar15 = iVar36 + (uVar34 + iVar15 * 2) * 4;
            pbVar37[(uVar31 == 0) + 3] = *(byte *)(iVar36 + uVar34 + 0x48b);
            *(int *)(iVar15 + 0x445c) = *(int *)(iVar15 + 0x445c) + 1;
          }
        }
        else {
          pbVar37[2] = 0;
          pbVar37[3] = *(char *)(iVar15 + 0x616) - 1;
        }
        if (uVar38 < 10) {
          if (*(char *)((uint)bVar7 * 0x1a + iVar36 + 0x615) == '\0') {
            uVar17 = *(uint *)(iVar36 + 0x420);
            uVar31 = *(uint *)(iVar36 + 0x42c);
            bVar7 = (&UNK_00583808)
                    [(uint)*(byte *)(*(int *)(iVar36 + 0x7594) + (uint)(byte)(&DAT_005837fc)[uVar38]
                                    + param_3) * 0xe +
                     (uint)*(byte *)(uVar12 + iVar36 + (uint)(byte)(&DAT_005837fc)[uVar38] + 0x74b0)
                    ];
            iVar15 = 0;
            iVar27 = *(int *)(iVar36 + 0x41c);
            do {
              while( true ) {
                uVar34 = (uint)(byte)(&DAT_0058074c)[iVar27];
                bVar32 = *(byte *)(iVar36 + iVar15 + (short)(ushort)bVar7 * 3 + 0x2776);
                iVar9 = iVar27 << uVar34;
                uVar17 = uVar17 + uVar34;
                uVar31 = uVar31 << uVar34;
                *(int *)(iVar36 + 0x41c) = iVar9;
                if ((-1 < (int)uVar17) &&
                   (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428)))
                {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar34 = uVar17 & 0xff;
                  uVar17 = uVar17 - 0x10;
                  uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar34;
                }
                *(uint *)(iVar36 + 0x420) = uVar17;
                iVar27 = ((int)((uint)bVar32 * (iVar9 + -1)) >> 8) + 1;
                if (uVar31 < (uint)(iVar27 * 0x10000)) break;
                uVar31 = uVar31 + iVar27 * -0x10000;
                *(int *)(iVar36 + 0x41c) = iVar9 - iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar31;
                iVar15 = (int)(char)(&DAT_005838cd)[iVar15 * 2];
                iVar27 = iVar9 - iVar27;
                if (iVar15 < 1) goto LAB_003b027c;
              }
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar15 = (int)(char)(&DAT_005838cc)[iVar15 * 2];
            } while (0 < iVar15);
LAB_003b027c:
            bVar32 = -(char)iVar15;
            pbVar37[5] = bVar32;
            iVar15 = iVar36 + (((uint)bVar7 * 4 - iVar15) + -10) * 4;
            pbVar37[8] = bVar32;
            pbVar37[7] = bVar32;
            pbVar37[6] = bVar32;
            *(int *)(iVar15 + 0x4354) = *(int *)(iVar15 + 0x4354) + 1;
          }
          else {
            pbVar37[5] = 0xc;
            pbVar37[8] = 0xc;
            pbVar37[6] = 0xc;
            pbVar37[7] = 0xc;
          }
        }
        if (*(int *)(iVar36 + 0x47c) == 4) {
          if (((int)param_2 < 1) || (*(byte *)(*(int *)(iVar36 + 0x7594) + param_3) < 10)) {
            if ((uVar40 < param_3) && (iVar15 = uVar12 + iVar36, 9 < *(byte *)(iVar15 + 0x74b0))) {
              uVar31 = 0x7588;
              goto LAB_003b04b4;
            }
LAB_003afefa:
            iVar15 = 0x2774;
            local_3c = 3;
          }
          else if ((uVar40 < param_3) && (9 < *(byte *)(uVar12 + iVar36 + 0x74b0))) {
            local_3c = (uint)*(byte *)(*(int *)(iVar36 + 0x75bc) + param_3);
            if (local_3c != *(byte *)(uVar12 + iVar36 + 0x7588)) goto LAB_003afefa;
            iVar15 = (local_3c + 0x13b7) * 2;
          }
          else {
            iVar15 = *(int *)(iVar36 + 0x75bc);
            uVar31 = param_3;
LAB_003b04b4:
            local_3c = (uint)*(byte *)(iVar15 + uVar31);
            iVar15 = (local_3c + 0x13b7) * 2;
          }
          iVar9 = 0;
          uVar40 = *(uint *)(iVar36 + 0x420);
          uVar31 = *(uint *)(iVar36 + 0x42c);
          iVar27 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
              bVar7 = *(byte *)(iVar36 + iVar9 + iVar15);
              iVar16 = iVar27 << uVar17;
              uVar40 = uVar40 + uVar17;
              uVar31 = uVar31 << uVar17;
              *(int *)(iVar36 + 0x41c) = iVar16;
              if ((-1 < (int)uVar40) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar17 = uVar40 & 0xff;
                uVar40 = uVar40 - 0x10;
                uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
              }
              *(uint *)(iVar36 + 0x420) = uVar40;
              iVar27 = ((int)((uint)bVar7 * (iVar16 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar27 * 0x10000)) break;
              uVar31 = uVar31 + iVar27 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar16 - iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar9 = (int)(char)(&DAT_005838d5)[iVar9 * 2];
              iVar27 = iVar16 - iVar27;
              if (iVar9 < 1) goto LAB_003aff98;
            }
            *(int *)(iVar36 + 0x41c) = iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            iVar9 = (int)(char)(&DAT_005838d4)[iVar9 * 2];
          } while (0 < iVar9);
LAB_003aff98:
          local_2c = -iVar9;
          iVar15 = iVar36 + (local_3c * 3 - iVar9) * 4;
          uVar10 = *(undefined4 *)(&UNK_005838d8 + iVar9 * -4);
          *(int *)(iVar15 + 0x4324) = *(int *)(iVar15 + 0x4324) + 1;
          *(undefined4 *)(pbVar37 + 0xc) = uVar10;
        }
        else {
          *(int *)(pbVar37 + 0xc) = *(int *)(iVar36 + 0x47c);
        }
        if (uVar38 < 10) {
          FUN_003a5b04(iVar36,pbVar37 + 0x10,pbVar37[5],0xffffffff);
          uVar10 = *(undefined4 *)(pbVar37 + 0x10);
          uVar29 = *(undefined4 *)(pbVar37 + 0x14);
          uVar38 = *(uint *)(pbVar37 + 0x30);
          *(undefined4 *)(pbVar37 + 0x18) = uVar10;
          *(undefined4 *)(pbVar37 + 0x20) = uVar10;
          *(undefined4 *)(pbVar37 + 0x28) = uVar10;
          *(undefined4 *)(pbVar37 + 0x1c) = uVar29;
          *(undefined4 *)(pbVar37 + 0x24) = uVar29;
          *(undefined4 *)(pbVar37 + 0x2c) = uVar29;
        }
        else {
          iVar27 = 0;
          uVar38 = *(uint *)(iVar36 + 0x420);
          uVar31 = *(uint *)(iVar36 + 0x42c);
          bVar7 = (&UNK_00583808)
                  [(uint)*(byte *)(*(int *)(iVar36 + 0x7594) + param_3) * 0xe +
                   (uint)*(byte *)(iVar36 + uVar12 + 0x74b0)];
          iVar15 = *(int *)(iVar36 + 0x41c);
          iVar9 = (uint)bVar7 * 3 + iVar36 + 0x2776;
          do {
            while( true ) {
              uVar40 = (uint)(byte)(&DAT_0058074c)[iVar15];
              bVar32 = *(byte *)(iVar9 + iVar27);
              iVar16 = iVar15 << uVar40;
              uVar38 = uVar38 + uVar40;
              uVar31 = uVar31 << uVar40;
              *(int *)(iVar36 + 0x41c) = iVar16;
              if ((-1 < (int)uVar38) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar40 = uVar38 & 0xff;
                uVar38 = uVar38 - 0x10;
                uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar15 = ((int)((uint)bVar32 * (iVar16 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar15 * 0x10000)) break;
              uVar31 = uVar31 + iVar15 * -0x10000;
              iVar15 = iVar16 - iVar15;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              *(int *)(iVar36 + 0x41c) = iVar15;
              iVar27 = (int)(char)(&DAT_005838cd)[iVar27 * 2];
              if (iVar27 < 1) goto LAB_003ad5c8;
            }
            *(int *)(iVar36 + 0x41c) = iVar15;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            iVar27 = (int)(char)(&DAT_005838cc)[iVar27 * 2];
          } while (0 < iVar27);
LAB_003ad5c8:
          iVar15 = (uint)bVar7 * 4;
          pbVar37[5] = (byte)-iVar27;
          iVar16 = iVar36 + ((iVar15 - iVar27) + -10) * 4;
          *(int *)(iVar16 + 0x4354) = *(int *)(iVar16 + 0x4354) + 1;
          FUN_003a5b04(iVar36,pbVar37 + 0x10,-iVar27,0);
          if (*(int *)(pbVar37 + 0x30) == 10) {
            pbVar37[6] = pbVar37[5];
            *(undefined4 *)(pbVar37 + 0x18) = *(undefined4 *)(pbVar37 + 0x10);
            *(undefined4 *)(pbVar37 + 0x1c) = *(undefined4 *)(pbVar37 + 0x14);
          }
          else {
            iVar16 = 0;
            uVar38 = *(uint *)(iVar36 + 0x420);
            uVar31 = *(uint *)(iVar36 + 0x42c);
            iVar27 = *(int *)(iVar36 + 0x41c);
            do {
              while( true ) {
                uVar40 = (uint)(byte)(&DAT_0058074c)[iVar27];
                bVar7 = *(byte *)(iVar9 + iVar16);
                iVar21 = iVar27 << uVar40;
                uVar38 = uVar38 + uVar40;
                uVar31 = uVar31 << uVar40;
                *(int *)(iVar36 + 0x41c) = iVar21;
                if (-1 < (int)uVar38) {
                  puVar35 = *(ushort **)(iVar36 + 0x424);
                  if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
                    *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                    uVar40 = uVar38 & 0xff;
                    uVar38 = uVar38 - 0x10;
                    uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
                  }
                }
                *(uint *)(iVar36 + 0x420) = uVar38;
                iVar27 = ((int)((uint)bVar7 * (iVar21 + -1)) >> 8) + 1;
                if (uVar31 < (uint)(iVar27 * 0x10000)) break;
                uVar31 = uVar31 + iVar27 * -0x10000;
                *(int *)(iVar36 + 0x41c) = iVar21 - iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar31;
                iVar16 = (int)(char)(&DAT_005838cd)[iVar16 * 2];
                iVar27 = iVar21 - iVar27;
                if (iVar16 < 1) goto LAB_003ad68a;
              }
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar16 = (int)(char)(&DAT_005838cc)[iVar16 * 2];
            } while (0 < iVar16);
LAB_003ad68a:
            pbVar37[6] = -(char)iVar16;
            iVar27 = iVar36 + ((iVar15 - iVar16) + -10) * 4;
            *(int *)(iVar27 + 0x4354) = *(int *)(iVar27 + 0x4354) + 1;
            FUN_003a5b04(iVar36,pbVar37 + 0x18);
            if (*(int *)(pbVar37 + 0x30) == 0xb) {
              *(undefined4 *)(pbVar37 + 0x20) = *(undefined4 *)(pbVar37 + 0x10);
              pbVar37[7] = pbVar37[5];
              *(undefined4 *)(pbVar37 + 0x24) = *(undefined4 *)(pbVar37 + 0x14);
              pbVar37[8] = pbVar37[6];
              *(undefined4 *)(pbVar37 + 0x28) = *(undefined4 *)(pbVar37 + 0x18);
              *(undefined4 *)(pbVar37 + 0x2c) = *(undefined4 *)(pbVar37 + 0x1c);
              uVar38 = 0xb;
              goto LAB_003ad6e4;
            }
          }
          iVar16 = 0;
          uVar38 = *(uint *)(iVar36 + 0x420);
          uVar31 = *(uint *)(iVar36 + 0x42c);
          iVar27 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar40 = (uint)(byte)(&DAT_0058074c)[iVar27];
              bVar7 = *(byte *)(iVar9 + iVar16);
              iVar21 = iVar27 << uVar40;
              uVar38 = uVar38 + uVar40;
              uVar31 = uVar31 << uVar40;
              *(int *)(iVar36 + 0x41c) = iVar21;
              if (-1 < (int)uVar38) {
                puVar35 = *(ushort **)(iVar36 + 0x424);
                if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar40 = uVar38 & 0xff;
                  uVar38 = uVar38 - 0x10;
                  uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
                }
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar27 = ((int)((uint)bVar7 * (iVar21 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar27 * 0x10000)) break;
              uVar31 = uVar31 + iVar27 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar21 - iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar16 = (int)(char)(&DAT_005838cd)[iVar16 * 2];
              iVar27 = iVar21 - iVar27;
              if (iVar16 < 1) goto LAB_003afd98;
            }
            *(int *)(iVar36 + 0x41c) = iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            iVar16 = (int)(char)(&DAT_005838cc)[iVar16 * 2];
          } while (0 < iVar16);
LAB_003afd98:
          pbVar37[7] = (byte)-iVar16;
          iVar27 = iVar36 + ((iVar15 - iVar16) + -10) * 4;
          *(int *)(iVar27 + 0x4354) = *(int *)(iVar27 + 0x4354) + 1;
          FUN_003a5b04(iVar36,pbVar37 + 0x20,-iVar16,2);
          if (*(int *)(pbVar37 + 0x30) == 10) {
            pbVar37[8] = pbVar37[7];
            *(undefined4 *)(pbVar37 + 0x28) = *(undefined4 *)(pbVar37 + 0x20);
            *(undefined4 *)(pbVar37 + 0x2c) = *(undefined4 *)(pbVar37 + 0x24);
            uVar38 = 10;
          }
          else {
            iVar16 = 0;
            uVar38 = *(uint *)(iVar36 + 0x420);
            uVar31 = *(uint *)(iVar36 + 0x42c);
            iVar27 = *(int *)(iVar36 + 0x41c);
            do {
              while( true ) {
                uVar40 = (uint)(byte)(&DAT_0058074c)[iVar27];
                bVar7 = *(byte *)(iVar9 + iVar16);
                iVar21 = iVar27 << uVar40;
                uVar38 = uVar38 + uVar40;
                uVar31 = uVar31 << uVar40;
                *(int *)(iVar36 + 0x41c) = iVar21;
                if (-1 < (int)uVar38) {
                  puVar35 = *(ushort **)(iVar36 + 0x424);
                  if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
                    *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                    uVar40 = uVar38 & 0xff;
                    uVar38 = uVar38 - 0x10;
                    uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
                  }
                }
                *(uint *)(iVar36 + 0x420) = uVar38;
                iVar27 = ((int)((uint)bVar7 * (iVar21 + -1)) >> 8) + 1;
                if (uVar31 < (uint)(iVar27 * 0x10000)) break;
                uVar31 = uVar31 + iVar27 * -0x10000;
                *(int *)(iVar36 + 0x41c) = iVar21 - iVar27;
                *(uint *)(iVar36 + 0x42c) = uVar31;
                iVar16 = (int)(char)(&DAT_005838cd)[iVar16 * 2];
                iVar27 = iVar21 - iVar27;
                if (iVar16 < 1) goto LAB_003afe52;
              }
              *(int *)(iVar36 + 0x41c) = iVar27;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar16 = (int)(char)(&DAT_005838cc)[iVar16 * 2];
            } while (0 < iVar16);
LAB_003afe52:
            pbVar37[8] = (byte)-iVar16;
            iVar15 = iVar36 + ((iVar15 - iVar16) + -10) * 4;
            *(int *)(iVar15 + 0x4354) = *(int *)(iVar15 + 0x4354) + 1;
            FUN_003a5b04(iVar36,pbVar37 + 0x28,-iVar16,3);
            uVar38 = *(uint *)(pbVar37 + 0x30);
          }
        }
LAB_003ad6e4:
        uVar31 = 0;
        if (pbVar37[2] != 0) {
          uVar31 = (uint)*(byte *)((uint)*(byte *)(iVar36 + 0x48b) + iVar36 + 0x488);
        }
        local_30 = (uint)pbVar37[uVar31 + 3];
      }
    }
    else {
      iVar9 = *(int *)(iVar36 + 0x7594);
      iVar27 = uVar12 * 2;
      iVar15 = 0;
      __s_00 = (void *)(iVar9 + param_3 * 2);
      __s = (void *)(iVar27 + 0x74b0 + iVar36);
      pbVar37[2] = 0;
      if (uVar38 < 10) {
        bVar32 = *(byte *)(iVar9 + param_3 * 2);
        bVar7 = *(byte *)(iVar27 + iVar36 + 0x74b0);
        uVar31 = *(uint *)(iVar36 + 0x420);
        uVar40 = *(uint *)(iVar36 + 0x42c);
        iVar27 = *(int *)(iVar36 + 0x41c);
        do {
          while( true ) {
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar27];
            iVar9 = iVar27 << uVar17;
            uVar31 = uVar31 + uVar17;
            bVar6 = (&DAT_00583410)
                    [iVar15 + (short)(ushort)bVar7 * 9 + (short)(ushort)bVar32 * 0x5a];
            uVar40 = uVar40 << uVar17;
            *(int *)(iVar36 + 0x41c) = iVar9;
            if ((-1 < (int)uVar31) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar17 = uVar31 & 0xff;
              uVar31 = uVar31 - 0x10;
              uVar40 = uVar40 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar17;
            }
            *(uint *)(iVar36 + 0x420) = uVar31;
            iVar27 = ((int)((uint)bVar6 * (iVar9 + -1)) >> 8) + 1;
            if (uVar40 < (uint)(iVar27 * 0x10000)) break;
            uVar40 = uVar40 + iVar27 * -0x10000;
            *(int *)(iVar36 + 0x41c) = iVar9 - iVar27;
            *(uint *)(iVar36 + 0x42c) = uVar40;
            iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
            iVar27 = iVar9 - iVar27;
            if (iVar15 < 1) goto LAB_003adec2;
          }
          *(int *)(iVar36 + 0x41c) = iVar27;
          *(uint *)(iVar36 + 0x42c) = uVar40;
          iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
        } while (0 < iVar15);
LAB_003adec2:
        bVar32 = (byte)-iVar15;
        pbVar37[5] = bVar32;
        pbVar37[6] = bVar32;
        bVar7 = (&DAT_005832dc)[uVar38 * 2];
        pbVar37[7] = bVar32;
        pbVar37[8] = bVar32;
        memset(__s_00,-iVar15,(uint)bVar7);
        memset(__s,(uint)pbVar37[5],(uint)(byte)(&DAT_005832dd)[*(int *)(pbVar37 + 0x30) * 2]);
      }
      else {
        bVar32 = *(byte *)(iVar9 + param_3 * 2);
        bVar7 = *(byte *)(iVar36 + iVar27 + 0x74b0);
        uVar38 = *(uint *)(iVar36 + 0x420);
        uVar31 = *(uint *)(iVar36 + 0x42c);
        iVar16 = *(int *)(iVar36 + 0x41c);
        do {
          while( true ) {
            uVar40 = (uint)(byte)(&DAT_0058074c)[iVar16];
            iVar21 = iVar16 << uVar40;
            uVar38 = uVar38 + uVar40;
            bVar6 = (&DAT_00583410)
                    [iVar15 + (short)(ushort)bVar7 * 9 + (short)(ushort)bVar32 * 0x5a];
            uVar31 = uVar31 << uVar40;
            *(int *)(iVar36 + 0x41c) = iVar21;
            if ((-1 < (int)uVar38) &&
               (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
              *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
              uVar40 = uVar38 & 0xff;
              uVar38 = uVar38 - 0x10;
              uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
            }
            *(uint *)(iVar36 + 0x420) = uVar38;
            iVar16 = ((int)((uint)bVar6 * (iVar21 + -1)) >> 8) + 1;
            if (uVar31 < (uint)(iVar16 * 0x10000)) break;
            uVar31 = uVar31 + iVar16 * -0x10000;
            *(int *)(iVar36 + 0x41c) = iVar21 - iVar16;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            iVar15 = (int)(char)(&DAT_005833fd)[iVar15 * 2];
            iVar16 = iVar21 - iVar16;
            if (iVar15 < 1) goto LAB_003ad7e6;
          }
          *(int *)(iVar36 + 0x41c) = iVar16;
          *(uint *)(iVar36 + 0x42c) = uVar31;
          iVar15 = (int)(char)(&DAT_005833fc)[iVar15 * 2];
        } while (0 < iVar15);
LAB_003ad7e6:
        bVar7 = -(char)iVar15;
        *(byte *)(iVar9 + param_3 * 2) = bVar7;
        pbVar37[5] = bVar7;
        if (*(int *)(pbVar37 + 0x30) != 10) {
          iVar21 = 0;
          bVar7 = *(byte *)((int)__s_00 + 1);
          uVar38 = *(uint *)(iVar36 + 0x420);
          uVar31 = *(uint *)(iVar36 + 0x42c);
          iVar16 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar40 = (uint)(byte)(&DAT_0058074c)[iVar16];
              iVar28 = iVar16 << uVar40;
              uVar38 = uVar38 + uVar40;
              bVar32 = (&DAT_00583410)[iVar21 + (short)(ushort)bVar7 * 0x5a + iVar15 * -9];
              uVar31 = uVar31 << uVar40;
              *(int *)(iVar36 + 0x41c) = iVar28;
              if ((-1 < (int)uVar38) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar40 = uVar38 & 0xff;
                uVar38 = uVar38 - 0x10;
                uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar16 = ((int)((uint)bVar32 * (iVar28 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar16 * 0x10000)) break;
              uVar31 = uVar31 + iVar16 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar28 - iVar16;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              cVar19 = (&DAT_005833fd)[iVar21 * 2];
              iVar21 = (int)cVar19;
              iVar16 = iVar28 - iVar16;
              if (iVar21 < 1) goto LAB_003ad8aa;
            }
            *(int *)(iVar36 + 0x41c) = iVar16;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            cVar19 = (&DAT_005833fc)[iVar21 * 2];
            iVar21 = (int)cVar19;
          } while (0 < iVar21);
LAB_003ad8aa:
          bVar7 = -cVar19;
        }
        pbVar37[6] = bVar7;
        *(byte *)((int)__s_00 + 1) = bVar7;
        *(byte *)(iVar36 + iVar27 + 0x74b0) = bVar7;
        if (*(int *)(pbVar37 + 0x30) == 0xb) {
          bVar7 = pbVar37[6];
          pbVar37[7] = pbVar37[5];
        }
        else {
          bVar7 = *(byte *)((int)__s + 1);
          uVar38 = *(uint *)(iVar36 + 0x420);
          bVar32 = *(byte *)(iVar9 + param_3 * 2);
          iVar27 = 0;
          uVar31 = *(uint *)(iVar36 + 0x42c);
          iVar15 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar40 = (uint)(byte)(&DAT_0058074c)[iVar15];
              iVar16 = iVar15 << uVar40;
              uVar38 = uVar38 + uVar40;
              bVar6 = (&DAT_00583410)[iVar27 + (short)(ushort)bVar32 * 0x5a + (uint)bVar7 * 9];
              uVar31 = uVar31 << uVar40;
              *(int *)(iVar36 + 0x41c) = iVar16;
              if ((-1 < (int)uVar38) &&
                 (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
                *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                uVar40 = uVar38 & 0xff;
                uVar38 = uVar38 - 0x10;
                uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar15 = ((int)((uint)bVar6 * (iVar16 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar15 * 0x10000)) break;
              uVar31 = uVar31 + iVar15 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar16 - iVar15;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              iVar27 = (int)(char)(&DAT_005833fd)[iVar27 * 2];
              iVar15 = iVar16 - iVar15;
              if (iVar27 < 1) goto LAB_003ad970;
            }
            *(int *)(iVar36 + 0x41c) = iVar15;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            iVar27 = (int)(char)(&DAT_005833fc)[iVar27 * 2];
          } while (0 < iVar27);
LAB_003ad970:
          bVar7 = -(char)iVar27;
          *(byte *)(iVar9 + param_3 * 2) = bVar7;
          pbVar37[7] = bVar7;
          if (*(int *)(pbVar37 + 0x30) == 10) {
            pbVar37[8] = bVar7;
            *(byte *)((int)__s_00 + 1) = bVar7;
            *(byte *)((int)__s + 1) = bVar7;
            goto LAB_003adefe;
          }
          bVar7 = *(byte *)((int)__s_00 + 1);
          uVar38 = *(uint *)(iVar36 + 0x420);
          uVar31 = *(uint *)(iVar36 + 0x42c);
          iVar9 = 0;
          iVar15 = *(int *)(iVar36 + 0x41c);
          do {
            while( true ) {
              uVar40 = (uint)(byte)(&DAT_0058074c)[iVar15];
              uVar38 = uVar38 + uVar40;
              uVar31 = uVar31 << uVar40;
              bVar32 = (&DAT_00583410)[(uint)bVar7 * 0x5a + iVar27 * -9 + iVar9];
              iVar16 = iVar15 << uVar40;
              *(int *)(iVar36 + 0x41c) = iVar16;
              if (-1 < (int)uVar38) {
                puVar35 = *(ushort **)(iVar36 + 0x424);
                if (puVar35 < *(ushort **)(iVar36 + 0x428)) {
                  *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
                  uVar40 = uVar38 & 0xff;
                  uVar38 = uVar38 - 0x10;
                  uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
                }
              }
              *(uint *)(iVar36 + 0x420) = uVar38;
              iVar15 = ((int)((uint)bVar32 * (iVar16 + -1)) >> 8) + 1;
              if (uVar31 < (uint)(iVar15 * 0x10000)) break;
              uVar31 = uVar31 + iVar15 * -0x10000;
              *(int *)(iVar36 + 0x41c) = iVar16 - iVar15;
              *(uint *)(iVar36 + 0x42c) = uVar31;
              cVar19 = (&DAT_005833fd)[iVar9 * 2];
              iVar9 = (int)cVar19;
              iVar15 = iVar16 - iVar15;
              if (iVar9 < 1) goto LAB_003ada32;
            }
            *(int *)(iVar36 + 0x41c) = iVar15;
            *(uint *)(iVar36 + 0x42c) = uVar31;
            cVar19 = (&DAT_005833fc)[iVar9 * 2];
            iVar9 = (int)cVar19;
          } while (0 < iVar9);
LAB_003ada32:
          bVar7 = -cVar19;
        }
        pbVar37[8] = bVar7;
        *(byte *)((int)__s_00 + 1) = bVar7;
        *(byte *)((int)__s + 1) = bVar7;
      }
LAB_003adefe:
      bVar7 = pbVar37[8];
      iVar27 = 0;
      uVar38 = *(uint *)(iVar36 + 0x420);
      uVar31 = *(uint *)(iVar36 + 0x42c);
      iVar15 = *(int *)(iVar36 + 0x41c);
      do {
        while( true ) {
          uVar40 = (uint)(byte)(&DAT_0058074c)[iVar15];
          iVar9 = iVar15 << uVar40;
          uVar38 = uVar38 + uVar40;
          bVar32 = (&UNK_00583794)[iVar27 + (uint)bVar7 * 9];
          uVar31 = uVar31 << uVar40;
          *(int *)(iVar36 + 0x41c) = iVar9;
          if ((-1 < (int)uVar38) &&
             (puVar35 = *(ushort **)(iVar36 + 0x424), puVar35 < *(ushort **)(iVar36 + 0x428))) {
            *(ushort **)(iVar36 + 0x424) = puVar35 + 1;
            uVar40 = uVar38 & 0xff;
            uVar38 = uVar38 - 0x10;
            uVar31 = uVar31 | ((*puVar35 & 0xff) << 8 | (uint)(*puVar35 >> 8)) << uVar40;
          }
          *(uint *)(iVar36 + 0x420) = uVar38;
          iVar15 = ((int)((uint)bVar32 * (iVar9 + -1)) >> 8) + 1;
          if (uVar31 < (uint)(iVar15 * 0x10000)) break;
          uVar31 = uVar31 + iVar15 * -0x10000;
          *(int *)(iVar36 + 0x41c) = iVar9 - iVar15;
          *(uint *)(iVar36 + 0x42c) = uVar31;
          cVar19 = (&DAT_005833fd)[iVar27 * 2];
          iVar27 = (int)cVar19;
          iVar15 = iVar9 - iVar15;
          if (iVar27 < 1) goto LAB_003adf98;
        }
        *(int *)(iVar36 + 0x41c) = iVar15;
        *(uint *)(iVar36 + 0x42c) = uVar31;
        cVar19 = (&DAT_005833fc)[iVar27 * 2];
        iVar27 = (int)cVar19;
      } while (0 < iVar27);
LAB_003adf98:
      uVar38 = *(uint *)(pbVar37 + 0x30);
      pbVar37[9] = -cVar19;
    }
    switch((&DAT_005832f6)[uVar38 * 2]) {
    case 1:
      *(byte *)(*(int *)(iVar36 + 0x75a4) + param_3) = pbVar37[10];
      *(char *)(*(int *)(iVar36 + 0x75a8) + param_3) = (char)*(undefined4 *)(pbVar37 + 0x34);
      *(undefined *)(*(int *)(iVar36 + 0x7590) + param_3) =
           (&DAT_005838e4)[*(int *)(pbVar37 + 0x30)];
      if (*(char *)(iVar36 + 0x471) == '\0') {
        if (*(char *)(iVar36 + 0x478) == '\0') {
          *(byte *)(*(int *)(iVar36 + 0x75b0) + param_3) = pbVar37[1];
          *(byte *)(*(int *)(iVar36 + 0x75b4) + param_3) = pbVar37[2];
          *(byte *)(*(int *)(iVar36 + 0x7594) + param_3) = pbVar37[8];
          if ((pbVar37[1] != 0) ||
             (*(char *)(*(int *)(iVar36 + 0x75b8) + param_3) = (char)local_30,
             *(int *)(iVar36 + 0x47c) != 4)) goto LAB_003ae350;
          *(char *)(*(int *)(iVar36 + 0x75bc) + param_3) = (char)local_2c;
          uVar38 = *(uint *)(pbVar37 + 0x30);
          break;
        }
LAB_003af6ae:
        iVar15 = *(int *)(pbVar37 + 0x30);
        switch((&DAT_005832f7)[iVar15 * 2]) {
        case 1:
          iVar27 = uVar12 + iVar36;
          *(byte *)(iVar27 + 0x7558) = pbVar37[10];
          uVar10 = *(undefined4 *)(pbVar37 + 0x34);
          *(undefined *)(iVar27 + 0x7550) = (&DAT_005838f4)[iVar15];
          *(char *)(iVar27 + 0x7560) = (char)uVar10;
          break;
        case 2:
          goto switchD_003ae0e4_caseD_2;
        default:
          goto switchD_003af6d0_caseD_3;
        case 4:
          goto switchD_003ae0e4_caseD_4;
        case 8:
          goto switchD_003ae0e4_caseD_8;
        }
        goto LAB_003af28a;
      }
LAB_003ae554:
      iVar15 = *(int *)(pbVar37 + 0x30);
      switch((&DAT_005832f7)[iVar15 * 2]) {
      case 1:
        iVar27 = uVar12 + iVar36;
        *(byte *)(iVar27 + 0x7558) = pbVar37[10];
        uVar5 = (&DAT_005838f4)[iVar15];
        *(char *)(iVar27 + 0x7560) = (char)*(undefined4 *)(pbVar37 + 0x34);
        *(undefined1 *)(iVar27 + 0x7550) = uVar5;
        break;
      case 2:
        goto switchD_003ae0e4_caseD_2;
      case 4:
        goto switchD_003ae0e4_caseD_4;
      case 8:
        goto switchD_003ae0e4_caseD_8;
      }
      goto switchD_003af6d0_caseD_3;
    case 2:
      *(ushort *)(*(int *)(iVar36 + 0x75a4) + param_3) = CONCAT11(pbVar37[10],pbVar37[10]);
      *(short *)(*(int *)(iVar36 + 0x75a8) + param_3) =
           (short)*(int *)(pbVar37 + 0x34) + (short)(*(int *)(pbVar37 + 0x34) << 8);
      *(ushort *)(*(int *)(iVar36 + 0x7590) + param_3) =
           CONCAT11((&DAT_005838e4)[*(int *)(pbVar37 + 0x30)],
                    (&DAT_005838e4)[*(int *)(pbVar37 + 0x30)]);
      if (*(char *)(iVar36 + 0x471) != '\0') goto LAB_003ae554;
      if (*(char *)(iVar36 + 0x478) != '\0') goto LAB_003af6ae;
      *(ushort *)(*(int *)(iVar36 + 0x75b0) + param_3) = CONCAT11(pbVar37[1],pbVar37[1]);
      *(ushort *)(*(int *)(iVar36 + 0x75b4) + param_3) = CONCAT11(pbVar37[2],pbVar37[2]);
      *(ushort *)(*(int *)(iVar36 + 0x7594) + param_3) = CONCAT11(pbVar37[8],pbVar37[8]);
      if ((pbVar37[1] != 0) ||
         (*(short *)(*(int *)(iVar36 + 0x75b8) + param_3) = (short)local_30 + (short)(local_30 << 8)
         , *(int *)(iVar36 + 0x47c) != 4)) goto LAB_003ae350;
      *(short *)(*(int *)(iVar36 + 0x75bc) + param_3) = (short)local_2c + (short)(local_2c << 8);
      uVar38 = *(uint *)(pbVar37 + 0x30);
      break;
    case 4:
      *(uint *)(*(int *)(iVar36 + 0x75a4) + param_3) = (uint)pbVar37[10] * 0x1010101;
      *(int *)(*(int *)(iVar36 + 0x75a8) + param_3) = *(int *)(pbVar37 + 0x34) * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x7590) + param_3) =
           (uint)(byte)(&DAT_005838e4)[*(int *)(pbVar37 + 0x30)] * 0x1010101;
      if (*(char *)(iVar36 + 0x471) != '\0') goto LAB_003ae554;
      if (*(char *)(iVar36 + 0x478) != '\0') goto LAB_003af6ae;
      *(uint *)(*(int *)(iVar36 + 0x75b0) + param_3) = (uint)pbVar37[1] * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x75b4) + param_3) = (uint)pbVar37[2] * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x7594) + param_3) = (uint)pbVar37[8] * 0x1010101;
      if ((pbVar37[1] != 0) ||
         (*(uint *)(*(int *)(iVar36 + 0x75b8) + param_3) = local_30 * 0x1010101,
         *(int *)(iVar36 + 0x47c) != 4)) goto LAB_003ae350;
      *(int *)(*(int *)(iVar36 + 0x75bc) + param_3) = local_2c * 0x1010101;
      uVar38 = *(uint *)(pbVar37 + 0x30);
      break;
    case 8:
      bVar7 = pbVar37[10];
      iVar15 = 0x1010101;
      iVar9 = param_3 + 4;
      *(uint *)(*(int *)(iVar36 + 0x75a4) + param_3) = (uint)bVar7 * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x75a4) + iVar9) = (uint)bVar7 * 0x1010101;
      iVar27 = *(int *)(pbVar37 + 0x34);
      *(int *)(*(int *)(iVar36 + 0x75a8) + param_3) = iVar27 * 0x1010101;
      *(int *)(*(int *)(iVar36 + 0x75a8) + iVar9) = iVar27 * 0x1010101;
      bVar7 = (&DAT_005838e4)[*(int *)(pbVar37 + 0x30)];
      *(uint *)(*(int *)(iVar36 + 0x7590) + param_3) = (uint)bVar7 * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x7590) + iVar9) = (uint)bVar7 * 0x1010101;
      if (*(char *)(iVar36 + 0x471) != '\0') goto LAB_003ae554;
      if (*(char *)(iVar36 + 0x478) != '\0') goto LAB_003af6ae;
      bVar7 = pbVar37[1];
      *(uint *)(*(int *)(iVar36 + 0x75b0) + param_3) = (uint)bVar7 * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x75b0) + iVar9) = (uint)bVar7 * 0x1010101;
      bVar7 = pbVar37[2];
      *(uint *)(*(int *)(iVar36 + 0x75b4) + param_3) = (uint)bVar7 * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x75b4) + iVar9) = (uint)bVar7 * 0x1010101;
      bVar7 = pbVar37[8];
      *(uint *)(*(int *)(iVar36 + 0x7594) + param_3) = (uint)bVar7 * 0x1010101;
      *(uint *)(*(int *)(iVar36 + 0x7594) + iVar9) = (uint)bVar7 * 0x1010101;
      if (pbVar37[1] == 0) {
        *(uint *)(*(int *)(iVar36 + 0x75b8) + param_3) = local_30 * 0x1010101;
        iVar16 = *(int *)(iVar36 + 0x75b8);
        *(uint *)(iVar16 + iVar9) = local_30 * 0x1010101;
        iVar27 = *(int *)(iVar36 + 0x47c);
        bVar42 = iVar27 == 4;
        uVar38 = 0x75b8;
        if (bVar42) {
          iVar15 = local_2c * 0x1010101;
          iVar27 = 0x75bc;
          iVar16 = *(int *)(iVar36 + 0x75bc);
          uVar38 = param_3;
        }
        if (bVar42) {
          *(int *)(iVar16 + uVar38) = iVar15;
          iVar27 = *(int *)(iVar36 + iVar27);
        }
        if (bVar42) {
          *(int *)(iVar27 + iVar9) = iVar15;
        }
      }
LAB_003ae350:
      uVar38 = *(uint *)(pbVar37 + 0x30);
    }
    switch((&DAT_005832f7)[uVar38 * 2]) {
    case 1:
      iVar15 = uVar12 + iVar36;
      cVar19 = *(char *)(iVar36 + 0x471);
      uVar5 = (&DAT_005838f4)[uVar38];
      *(byte *)(iVar15 + 0x7558) = pbVar37[10];
      uVar10 = *(undefined4 *)(pbVar37 + 0x34);
      *(undefined1 *)(iVar15 + 0x7550) = uVar5;
      *(char *)(iVar15 + 0x7560) = (char)uVar10;
      if (cVar19 == '\0') {
LAB_003af28a:
        iVar15 = uVar12 + iVar36;
        if (*(char *)(iVar36 + 0x478) != '\0') goto switchD_003af6d0_caseD_3;
        bVar7 = pbVar37[1];
        *(byte *)(iVar15 + 0x7570) = bVar7;
        *(byte *)(iVar15 + 0x7578) = pbVar37[2];
        *(byte *)(iVar15 + 0x74b0) = pbVar37[8];
        if ((bVar7 == 0) &&
           (*(char *)(iVar15 + 0x7580) = (char)local_30, *(int *)(iVar36 + 0x47c) == 4)) {
          *(char *)(iVar15 + 0x7588) = (char)local_2c;
        }
        goto LAB_003ae448;
      }
      goto switchD_003af6d0_caseD_3;
    case 2:
switchD_003ae0e4_caseD_2:
      iVar15 = iVar36 + uVar12;
      *(ushort *)(iVar15 + 0x7558) = CONCAT11(pbVar37[10],pbVar37[10]);
      *(short *)(iVar15 + 0x7560) =
           (short)*(int *)(pbVar37 + 0x34) + (short)(*(int *)(pbVar37 + 0x34) << 8);
      *(ushort *)(iVar15 + 0x7550) =
           CONCAT11((&DAT_005838f4)[*(int *)(pbVar37 + 0x30)],
                    (&DAT_005838f4)[*(int *)(pbVar37 + 0x30)]);
      if ((*(char *)(iVar36 + 0x471) != '\0') || (*(char *)(iVar36 + 0x478) != '\0'))
      goto switchD_003af6d0_caseD_3;
      *(ushort *)(iVar15 + 0x7570) = CONCAT11(pbVar37[1],pbVar37[1]);
      *(ushort *)(iVar15 + 0x7578) = CONCAT11(pbVar37[2],pbVar37[2]);
      *(ushort *)(iVar15 + 0x74b0) = CONCAT11(pbVar37[8],pbVar37[8]);
      if ((pbVar37[1] == 0) &&
         (*(short *)(iVar15 + 0x7580) = (short)local_30 + (short)(local_30 << 8),
         *(int *)(iVar36 + 0x47c) == 4)) {
        *(short *)(iVar15 + 0x7588) = (short)local_2c + (short)(local_2c << 8);
      }
      break;
    case 4:
switchD_003ae0e4_caseD_4:
      iVar15 = iVar36 + uVar12;
      *(uint *)(iVar15 + 0x7558) = (uint)pbVar37[10] * 0x1010101;
      *(int *)(iVar15 + 0x7560) = *(int *)(pbVar37 + 0x34) * 0x1010101;
      *(uint *)(iVar15 + 0x7550) = (uint)(byte)(&DAT_005838f4)[*(int *)(pbVar37 + 0x30)] * 0x1010101
      ;
      if ((*(char *)(iVar36 + 0x471) != '\0') || (*(char *)(iVar36 + 0x478) != '\0'))
      goto switchD_003af6d0_caseD_3;
      *(uint *)(iVar15 + 0x7570) = (uint)pbVar37[1] * 0x1010101;
      *(uint *)(iVar15 + 0x7578) = (uint)pbVar37[2] * 0x1010101;
      *(uint *)(iVar15 + 0x74b0) = (uint)pbVar37[8] * 0x1010101;
      if ((pbVar37[1] == 0) &&
         (*(uint *)(iVar15 + 0x7580) = local_30 * 0x1010101, *(int *)(iVar36 + 0x47c) == 4)) {
        *(int *)(iVar15 + 0x7588) = local_2c * 0x1010101;
      }
      break;
    case 8:
switchD_003ae0e4_caseD_8:
      bVar7 = pbVar37[10];
      *(uint *)(iVar36 + uVar12 + 0x7558) = (uint)bVar7 * 0x1010101;
      *(uint *)(iVar36 + uVar12 + 0x7558 + 4) = (uint)bVar7 * 0x1010101;
      iVar15 = *(int *)(pbVar37 + 0x34);
      *(int *)(iVar36 + uVar12 + 0x7560) = iVar15 * 0x1010101;
      *(int *)(iVar36 + uVar12 + 0x7560 + 4) = iVar15 * 0x1010101;
      bVar7 = (&DAT_005838f4)[*(int *)(pbVar37 + 0x30)];
      *(uint *)(iVar36 + uVar12 + 0x7550) = (uint)bVar7 * 0x1010101;
      *(uint *)(iVar36 + uVar12 + 0x7550 + 4) = (uint)bVar7 * 0x1010101;
      if ((*(char *)(iVar36 + 0x471) != '\0') || (*(char *)(iVar36 + 0x478) != '\0'))
      goto switchD_003af6d0_caseD_3;
      bVar7 = pbVar37[1];
      *(uint *)(iVar36 + uVar12 + 0x7570) = (uint)bVar7 * 0x1010101;
      *(uint *)(iVar36 + uVar12 + 0x7570 + 4) = (uint)bVar7 * 0x1010101;
      bVar7 = pbVar37[2];
      *(uint *)(iVar36 + uVar12 + 0x7578) = (uint)bVar7 * 0x1010101;
      *(uint *)(iVar36 + uVar12 + 0x7578 + 4) = (uint)bVar7 * 0x1010101;
      bVar7 = pbVar37[8];
      *(uint *)(iVar36 + uVar12 + 0x74b0) = (uint)bVar7 * 0x1010101;
      *(uint *)(iVar36 + uVar12 + 0x74b0 + 4) = (uint)bVar7 * 0x1010101;
      if (pbVar37[1] == 0) {
        *(uint *)(iVar36 + uVar12 + 0x7580) = local_30 * 0x1010101;
        *(uint *)(iVar36 + uVar12 + 0x7580 + 4) = local_30 * 0x1010101;
        if (*(int *)(iVar36 + 0x47c) == 4) {
          *(int *)(iVar36 + uVar12 + 0x7588) = local_2c * 0x1010101;
          *(int *)(iVar36 + uVar12 + 0x7588 + 4) = local_2c * 0x1010101;
        }
      }
    }
    if ((*(char *)(iVar36 + 0x471) == '\0') && (*(char *)(iVar36 + 0x478) == '\0')) {
LAB_003ae448:
      if (*(uint *)(pbVar37 + 0x30) < 10) {
        uVar10 = *(undefined4 *)(pbVar37 + 0x28);
        uVar29 = *(undefined4 *)(pbVar37 + 0x2c);
        if (uVar39 * 2 != 0) {
          iVar15 = param_3 << 4;
          do {
            *(undefined4 *)(*(int *)(iVar36 + 0x75c0) + iVar15) = uVar10;
            iVar27 = *(int *)(iVar36 + 0x75c0) + iVar15;
            iVar15 = iVar15 + 8;
            *(undefined4 *)(iVar27 + 4) = uVar29;
          } while ((uVar39 * 2 + param_3 * 2) * 8 != iVar15);
        }
        if (uVar30 * 2 != 0) {
          puVar22 = (undefined4 *)(iVar36 + (uVar12 * 2 + 0xe98) * 8);
          do {
            *puVar22 = uVar10;
            puVar22[1] = uVar29;
            puVar22 = puVar22 + 2;
          } while ((undefined4 *)(iVar36 + 0x74c0 + (uVar30 * 2 + uVar12 * 2) * 8) != puVar22);
        }
      }
      else {
        uVar29 = *(undefined4 *)(pbVar37 + 0x28);
        uVar10 = *(undefined4 *)(pbVar37 + 0x2c);
        iVar27 = uVar12 * 2 + 0xe98;
        iVar15 = uVar12 * 2 + 0xe99;
        *(undefined4 *)(iVar36 + iVar27 * 8) = *(undefined4 *)(pbVar37 + 0x18);
        *(undefined4 *)(iVar36 + iVar27 * 8 + 4) = *(undefined4 *)(pbVar37 + 0x1c);
        *(undefined4 *)(iVar36 + iVar15 * 8) = uVar29;
        iVar27 = param_3 * 0x10;
        *(undefined4 *)(iVar36 + iVar15 * 8 + 4) = uVar10;
        *(undefined4 *)(*(int *)(iVar36 + 0x75c0) + iVar27) = *(undefined4 *)(pbVar37 + 0x20);
        *(undefined4 *)(*(int *)(iVar36 + 0x75c0) + iVar27 + 4) = *(undefined4 *)(pbVar37 + 0x24);
        *(undefined4 *)(*(int *)(iVar36 + 0x75c0) + iVar27 + 8) = uVar29;
        *(undefined4 *)(iVar27 + 8 + *(int *)(iVar36 + 0x75c0) + 4) = uVar10;
      }
    }
switchD_003af6d0_caseD_3:
    if (uVar30 != 0) {
      uVar38 = param_2;
      do {
        puVar22 = (undefined4 *)
                  ((param_3 + *(int *)(iVar36 + 0x704) * uVar38 * 8) * 0xc +
                  *(int *)(iVar36 + 0x564));
        if (pbVar37[1] == 0) {
          if (pbVar37[2] == 0) {
            if (uVar39 != 0) {
              puVar24 = puVar22;
              do {
                bVar7 = pbVar37[3];
                *(undefined1 *)((int)puVar24 + 9) = 0xff;
                *(byte *)(puVar24 + 2) = bVar7;
                puVar23 = puVar24 + 3;
                *puVar24 = *(undefined4 *)(pbVar37 + 0x28);
                puVar24 = puVar23;
              } while (puVar22 + uVar39 * 3 != puVar23);
            }
          }
          else if (uVar39 != 0) {
            puVar24 = puVar22;
            do {
              puVar23 = puVar24 + 3;
              *(byte *)(puVar24 + 2) = pbVar37[3];
              *(byte *)((int)puVar24 + 9) = pbVar37[4];
              *puVar24 = *(undefined4 *)(pbVar37 + 0x28);
              puVar24[1] = *(undefined4 *)(pbVar37 + 0x2c);
              puVar24 = puVar23;
            } while (puVar22 + uVar39 * 3 != puVar23);
          }
        }
        else {
          puVar24 = puVar22;
          if (uVar39 != 0) {
            do {
              *(undefined1 *)((int)puVar24 + 9) = 0xff;
              puVar23 = puVar24 + 3;
              *(undefined1 *)(puVar24 + 2) = 0xff;
              puVar24 = puVar23;
            } while (puVar22 + uVar39 * 3 != puVar23);
          }
        }
        uVar38 = uVar38 + 1;
      } while (uVar30 + param_2 != uVar38);
    }
    iVar27 = 1;
    iVar15 = 1 << (*(uint *)(pbVar37 + 0x34) & 0xff);
    if (iVar15 != uVar8 * 2) {
      if (iVar15 == uVar11 * 2) {
        iVar27 = 1;
      }
      else {
        iVar27 = 0;
      }
    }
    *(uint *)(pbVar37 + 0x38) = *(uint *)(pbVar37 + 0x34) - iVar27;
    if (pbVar37[10] == 0) {
      FUN_003ab604(*(undefined4 *)(param_1 + 0x3c));
    }
    else {
      iVar15 = *(int *)(iVar36 + 0x450);
      switch(uVar8) {
      case 1:
        *(undefined2 *)(*(int *)(iVar36 + 0x7598) + param_3 * 2) = 0;
        *(undefined1 *)(*(int *)(iVar36 + 0x759c) + param_3) = 0;
        *(undefined1 *)(*(int *)(iVar36 + 0x75a0) + param_3) = 0;
        break;
      case 2:
        *(undefined4 *)(*(int *)(iVar36 + 0x7598) + param_3 * 2) = 0;
        *(undefined2 *)(*(int *)(iVar36 + 0x759c) + param_3) = 0;
        *(undefined2 *)(*(int *)(iVar36 + 0x75a0) + param_3) = 0;
        break;
      case 4:
        *(undefined8 *)(*(int *)(iVar36 + 0x7598) + param_3 * 2) = 0;
        *(undefined4 *)(*(int *)(iVar36 + 0x759c) + param_3) = 0;
        *(undefined4 *)(*(int *)(iVar36 + 0x75a0) + param_3) = 0;
        break;
      case 8:
        *(undefined8 *)(*(int *)(iVar36 + 0x7598) + param_3 * 2) = 0;
        *(undefined8 *)(param_3 * 2 + *(int *)(iVar36 + 0x7598) + 8) = 0;
        *(undefined8 *)(*(int *)(iVar36 + 0x759c) + param_3) = 0;
        *(undefined8 *)(*(int *)(iVar36 + 0x75a0) + param_3) = 0;
      }
      switch(uVar11) {
      case 1:
        *(undefined2 *)(iVar36 + iVar15 * 2 + 0x74a0) = 0;
        *(undefined1 *)(iVar15 + iVar36 + 0x7540) = 0;
        *(undefined1 *)(iVar15 + iVar36 + 0x7548) = 0;
        break;
      case 2:
        *(undefined4 *)(iVar36 + iVar15 * 2 + 0x74a0) = 0;
        *(undefined2 *)(iVar15 + iVar36 + 0x7540) = 0;
        *(undefined2 *)(iVar15 + iVar36 + 0x7548) = 0;
        break;
      case 4:
        *(undefined8 *)(iVar36 + iVar15 * 2 + 0x74a0) = 0;
        *(undefined4 *)(iVar15 + iVar36 + 0x7540) = 0;
        *(undefined4 *)(iVar15 + iVar36 + 0x7548) = 0;
        break;
      case 8:
        iVar27 = iVar36 + iVar15 * 2;
        *(undefined8 *)(iVar27 + 0x74a0) = 0;
        *(undefined8 *)(iVar27 + 0x74a8) = 0;
        *(undefined8 *)(iVar15 + iVar36 + 0x7540) = 0;
        *(undefined8 *)(iVar15 + iVar36 + 0x7548) = 0;
      }
    }
    if (*(int *)(iVar36 + 0x440) == 1) goto LAB_003ac9e8;
  }
  uVar38 = param_3 + uVar8;
  if (piVar20[8] < (int)(uVar38 * 8)) {
    iVar15 = piVar20[9];
    if ((int)(uVar38 * 4) <= iVar15) {
      if (*(uint *)(iVar36 + 0x70c) < uVar11 + param_2) {
        bVar42 = true;
      }
      else {
        bVar42 = false;
      }
      goto LAB_003accf4;
    }
    bVar1 = true;
    *(int *)(iVar36 + 0x45c) = iVar36 + 0x8c60;
    *(undefined4 *)(iVar36 + 0x468) = 0x40;
LAB_003ac5a0:
    *(int *)(iVar36 + 0x460) = iVar36 + 0x9c60;
    *(int *)(iVar36 + 0x464) = iVar36 + 0xa060;
    uVar30 = 1;
    *(undefined4 *)(iVar36 + 0x46c) = 0x20;
    uVar39 = uVar30;
    if (pbVar37[1] != 0) goto LAB_003ac7fe;
LAB_003ac5c8:
    FUN_003a7f9c(*(undefined4 *)(param_1 + 0x3c));
    uVar30 = uVar39;
  }
  else {
    iVar15 = piVar20[9];
    bVar42 = iVar15 < (int)(uVar38 * 4) || *(uint *)(iVar36 + 0x70c) < uVar11 + param_2;
    if (*(uint *)(iVar36 + 0x70c) < uVar11 + param_2) {
LAB_003accf4:
      bVar1 = true;
      *(undefined4 *)(iVar36 + 0x468) = 0x40;
      *(int *)(iVar36 + 0x45c) = iVar36 + 0x8c60;
    }
    else {
      bVar1 = false;
      iVar27 = *piVar20;
      *(int *)(iVar36 + 0x468) = piVar20[8];
      *(int *)(iVar36 + 0x45c) = iVar27 + param_5;
    }
    if (bVar42) goto LAB_003ac5a0;
    iVar27 = piVar20[1];
    iVar9 = piVar20[2];
    *(int *)(iVar36 + 0x46c) = iVar15;
    *(int *)(iVar36 + 0x460) = iVar27 + param_6;
    *(int *)(iVar36 + 0x464) = iVar9 + param_6;
    uVar30 = 0;
    uVar39 = 0;
    if (pbVar37[1] == 0) goto LAB_003ac5c8;
LAB_003ac7fe:
    FUN_003a74f0(*(undefined4 *)(param_1 + 0x3c),param_5,param_6);
  }
  if (bVar1) {
    uVar39 = *(int *)(iVar36 + 0x70c) - param_2;
    uVar12 = *(int *)(iVar36 + 0x710) - param_3;
    if (uVar11 <= uVar39) {
      uVar39 = uVar11;
    }
    if (uVar8 <= uVar12) {
      uVar12 = uVar8;
    }
    uVar12 = uVar12 * 8;
    if (uVar12 != 0) {
      iVar15 = 0;
      uVar31 = 0;
      do {
        while( true ) {
          iVar27 = uVar31 * 0x80;
          iVar16 = iVar36 + 0x8c60 + iVar15;
          iVar9 = param_5 + iVar15;
          uVar40 = 0x40 >> (uVar31 & 0xff);
          if ((uVar40 & uVar12) == 0) break;
          iVar15 = iVar15 + uVar40;
          uVar31 = uVar31 + 1;
          (**(code **)(iVar36 + iVar27 + 0x180))
                    (iVar9 + *piVar20,piVar20[8],iVar16,0x40,uVar39 << 3,0,0);
          if ((int)uVar12 <= iVar15) goto LAB_003ac644;
        }
        uVar31 = uVar31 + 1;
      } while (iVar15 < (int)uVar12);
    }
  }
LAB_003ac644:
  if (uVar30 != 0) {
    uVar39 = *(int *)(iVar36 + 0x70c) - param_2;
    uVar12 = *(int *)(iVar36 + 0x710) - param_3;
    if (uVar11 <= uVar39) {
      uVar39 = uVar11;
    }
    if (uVar8 <= uVar12) {
      uVar12 = uVar8;
    }
    uVar12 = uVar12 * 4;
    if (uVar12 != 0) {
      iVar27 = 0;
      iVar15 = iVar36;
      do {
        while( true ) {
          uVar31 = 0x40 >> (uVar30 & 0xff);
          iVar9 = param_6 + iVar27;
          if ((uVar31 & uVar12) == 0) break;
          uVar30 = uVar30 + 1;
          (**(code **)(iVar15 + 0x200))
                    (piVar20[1] + iVar9,piVar20[9],iVar36 + 0x9c60 + iVar27,0x20,uVar39 << 2,0,0);
          iVar16 = iVar36 + 0xa060 + iVar27;
          iVar27 = iVar27 + uVar31;
          (**(code **)(iVar15 + 0x200))(piVar20[2] + iVar9,piVar20[10],iVar16,0x20,uVar39 << 2,0,0);
          iVar15 = iVar15 + 0x80;
          if ((int)uVar12 <= iVar27) goto LAB_003ac6f6;
        }
        uVar30 = uVar30 + 1;
        iVar15 = iVar15 + 0x80;
      } while (iVar27 < (int)uVar12);
    }
  }
LAB_003ac6f6:
  if (*(char *)(iVar36 + 0x580) != '\0') {
    local_54 = uVar11;
    if (pbVar37[1] == 0) {
      iVar15 = (uint)*pbVar37 * 0x1a + (pbVar37[3] + 1) * 2 + iVar36;
      if (pbVar37[8] != 0xc) {
        iVar15 = iVar15 + 1;
      }
      local_6c = (uint)*(byte *)(iVar15 + 0x624);
      if (local_6c != 0) {
        local_38 = *(int *)(iVar36 + 0x710) - param_3;
        uVar30 = *(int *)(iVar36 + 0x70c) - param_2;
        if (uVar8 <= local_38) {
          local_38 = uVar8;
        }
        if (uVar30 <= uVar11) {
          local_54 = uVar30;
        }
        if (pbVar37[10] == 0) goto LAB_003acca6;
        bVar1 = true;
        uVar30 = *(uint *)(iVar36 + 0x450);
        local_44 = *(uint *)(iVar36 + 0x458);
        piVar20 = (int *)(local_44 + uVar30 * 8 + param_4);
        switch(uVar8) {
        case 1:
          bVar42 = true;
          goto switchD_003accca_caseD_1;
        case 2:
          bVar42 = true;
          goto switchD_003accca_caseD_2;
        default:
          local_4c = 1 << (local_44 & 0xff);
          iVar15 = *(int *)(pbVar37 + 0x34);
          local_68 = (local_4c << (local_38 & 0xff)) - local_4c;
          break;
        case 4:
          bVar42 = true;
          goto switchD_003accca_caseD_4;
        case 8:
          bVar42 = true;
          goto switchD_003accca_caseD_8;
        }
LAB_003ae860:
        if (iVar15 == 0) {
          iVar27 = uVar30 + local_54;
          bVar7 = (byte)local_4c & 0x11;
          bVar32 = (byte)local_4c & 0xee;
          if ((int)uVar30 < iVar27) {
            iVar15 = param_4 + uVar30 * 4;
            *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
            *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
            if (1 < (int)local_54) {
              iVar15 = param_4 + (uVar30 + 1) * 4;
              *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
              *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
              if (2 < (int)local_54) {
                iVar15 = param_4 + (uVar30 + 2) * 4;
                *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                if (3 < (int)local_54) {
                  iVar15 = param_4 + (uVar30 + 3) * 4;
                  *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                  *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                  if (4 < (int)local_54) {
                    iVar15 = param_4 + (uVar30 + 4) * 4;
                    *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                    *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                    if (5 < (int)local_54) {
                      iVar15 = param_4 + (uVar30 + 5) * 4;
                      *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                      *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                      if (6 < (int)local_54) {
                        iVar15 = param_4 + (uVar30 + 6) * 4;
                        *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                        *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                        if (7 < (int)local_54) {
                          iVar15 = param_4 + (uVar30 + 7) * 4;
                          *(byte *)(iVar15 + 0x42) = bVar32 | *(byte *)(iVar15 + 0x42);
                          *(byte *)(iVar15 + 0x41) = bVar7 | *(byte *)(iVar15 + 0x41);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ((uVar30 & 3) == 0) {
            iVar15 = 1;
          }
          else {
            iVar15 = 2;
          }
          iVar15 = iVar15 + uVar30 * 4 + param_4;
          bVar42 = true;
          *(byte *)(iVar15 + 0x60) = *(byte *)(iVar15 + 0x60) | (byte)local_68;
        }
        else {
          iVar27 = uVar30 + local_54;
          uVar39 = (uint)(iVar15 == 1);
          iVar15 = param_4 + uVar30 * 4 + uVar39;
          *(byte *)(iVar15 + 0x60) = *(byte *)(iVar15 + 0x60) | (byte)local_68;
          if ((int)uVar30 < iVar27) {
            *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
            if (1 < (int)local_54) {
              iVar15 = param_4 + (uVar30 + 1) * 4 + uVar39;
              *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
              if (2 < (int)local_54) {
                iVar15 = param_4 + (uVar30 + 2) * 4 + uVar39;
                *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                if (3 < (int)local_54) {
                  iVar15 = param_4 + (uVar30 + 3) * 4 + uVar39;
                  *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                  if (4 < (int)local_54) {
                    iVar15 = param_4 + (uVar30 + 4) * 4 + uVar39;
                    *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                    if (5 < (int)local_54) {
                      iVar15 = param_4 + (uVar30 + 5) * 4 + uVar39;
                      *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                      if (6 < (int)local_54) {
                        iVar15 = param_4 + (uVar30 + 6) * 4 + uVar39;
                        *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                        if (7 < (int)local_54) {
                          iVar15 = param_4 + (uVar30 + 7) * 4 + uVar39;
                          bVar42 = true;
                          *(byte *)(iVar15 + 0x40) = *(byte *)(iVar15 + 0x40) | (byte)local_4c;
                          goto LAB_003ad1c4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          bVar42 = true;
        }
        goto LAB_003ad1c4;
      }
    }
    else {
      iVar15 = (uint)*pbVar37 * 0x1a + iVar36;
      if (pbVar37[8] != 0xc) {
        iVar15 = iVar15 + 1;
      }
      local_6c = (uint)*(byte *)(iVar15 + 0x624);
      if (local_6c != 0) {
        local_38 = *(int *)(iVar36 + 0x710) - param_3;
        uVar30 = *(int *)(iVar36 + 0x70c) - param_2;
        if (uVar8 <= local_38) {
          local_38 = uVar8;
        }
        if (uVar30 <= uVar11) {
          local_54 = uVar30;
        }
LAB_003acca6:
        bVar1 = false;
        uVar30 = *(uint *)(iVar36 + 0x450);
        local_44 = *(uint *)(iVar36 + 0x458);
        bVar42 = false;
        piVar20 = (int *)(local_44 + uVar30 * 8 + param_4);
        switch(uVar8) {
        case 1:
switchD_003accca_caseD_1:
          uVar39 = uVar11;
          do {
            uVar39 = uVar39 - 1;
            *(char *)piVar20 = (char)local_6c;
            piVar20 = piVar20 + 2;
          } while (uVar39 != 0);
          break;
        case 2:
switchD_003accca_caseD_2:
          uVar39 = uVar11;
          do {
            uVar39 = uVar39 - 1;
            *(short *)piVar20 = (short)local_6c * 0x101;
            piVar20 = piVar20 + 2;
          } while (uVar39 != 0);
          break;
        case 4:
switchD_003accca_caseD_4:
          uVar39 = uVar11;
          do {
            uVar39 = uVar39 - 1;
            *piVar20 = local_6c * 0x1010101;
            piVar20 = piVar20 + 2;
          } while (uVar39 != 0);
          break;
        case 8:
switchD_003accca_caseD_8:
          uVar39 = uVar11;
          do {
            uVar39 = uVar39 - 1;
            *piVar20 = local_6c * 0x1010101;
            piVar20[1] = local_6c * 0x1010101;
            piVar20 = piVar20 + 2;
          } while (uVar39 != 0);
        }
        iVar15 = *(int *)(pbVar37 + 0x34);
        if (iVar15 != 0 || bVar1) {
          local_4c = 1 << (local_44 & 0xff);
          local_68 = (local_4c << (local_38 & 0xff)) - local_4c;
          if (bVar42) goto LAB_003ae860;
          iVar27 = local_54 + uVar30;
          uVar39 = (uint)(iVar15 == 1);
          bVar7 = (byte)*(undefined4 *)(&DAT_00583904 + (iVar15 - 1U) * 4) & (byte)local_68;
          if ((int)uVar30 < iVar27) {
            iVar9 = param_4 + uVar30 * 4 + uVar39;
            *(byte *)(iVar9 + 0x40) = bVar7 | *(byte *)(iVar9 + 0x40);
            if (1 < (int)local_54) {
              iVar9 = param_4 + (uVar30 + 1) * 4 + uVar39;
              *(byte *)(iVar9 + 0x40) = *(byte *)(iVar9 + 0x40) | bVar7;
              if (2 < (int)local_54) {
                iVar9 = param_4 + (uVar30 + 2) * 4 + uVar39;
                *(byte *)(iVar9 + 0x40) = bVar7 | *(byte *)(iVar9 + 0x40);
                if (3 < (int)local_54) {
                  iVar9 = param_4 + (uVar30 + 3) * 4 + uVar39;
                  *(byte *)(iVar9 + 0x40) = *(byte *)(iVar9 + 0x40) | bVar7;
                  if (4 < (int)local_54) {
                    iVar9 = param_4 + (uVar30 + 4) * 4 + uVar39;
                    *(byte *)(iVar9 + 0x40) = bVar7 | *(byte *)(iVar9 + 0x40);
                    if (5 < (int)local_54) {
                      iVar9 = param_4 + (uVar30 + 5) * 4 + uVar39;
                      *(byte *)(iVar9 + 0x40) = *(byte *)(iVar9 + 0x40) | bVar7;
                      if (6 < (int)local_54) {
                        iVar9 = param_4 + (uVar30 + 6) * 4 + uVar39;
                        *(byte *)(iVar9 + 0x40) = bVar7 | *(byte *)(iVar9 + 0x40);
                        if (7 < (int)local_54) {
                          iVar9 = param_4 + (uVar30 + 7) * 4 + uVar39;
                          *(byte *)(iVar9 + 0x40) = bVar7 | *(byte *)(iVar9 + 0x40);
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar9 = uVar39 + 0x60 + param_4;
            uVar39 = uVar30;
            do {
              *(byte *)(iVar9 + uVar39 * 4) = *(byte *)(iVar9 + uVar39 * 4) | (byte)local_68;
              uVar39 = uVar39 + (1 << (iVar15 - 1U & 0xff));
            } while ((int)uVar39 < iVar27);
          }
        }
        else {
          iVar27 = local_54 + uVar30;
          local_4c = 1 << (local_44 & 0xff);
          local_68 = (local_4c << (local_38 & 0xff)) - local_4c;
          bVar6 = (byte)local_68;
          bVar32 = bVar6 & 0x11;
          bVar7 = bVar6 & 0xee;
          bVar1 = false;
          if ((int)uVar30 < iVar27) {
            uVar39 = (uint)(char)bVar6;
            iVar15 = param_4 + uVar30 * 4;
            if ((uVar30 & 3) == 0) {
              iVar9 = 1;
            }
            else {
              iVar9 = 2;
            }
            *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
            *(byte *)(iVar15 + 0x42) = *(byte *)(iVar15 + 0x42) | bVar7;
            *(byte *)(iVar9 + iVar15 + 0x60) = bVar6 | *(byte *)(iVar9 + iVar15 + 0x60);
            *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
            uVar8 = uVar39 | *(byte *)(iVar15 + 99);
            *(char *)(iVar15 + 99) = (char)uVar8;
            if (1 < (int)local_54) {
              bVar41 = (uVar30 + 1 & 3) == 0;
              iVar15 = param_4 + (uVar30 + 1) * 4;
              if (bVar41) {
                uVar8 = 1;
              }
              if (!bVar41) {
                uVar8 = 2;
              }
              *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
              *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
              *(byte *)(uVar8 + iVar15 + 0x60) = bVar6 | *(byte *)(uVar8 + iVar15 + 0x60);
              *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
              uVar8 = uVar39 | *(byte *)(iVar15 + 99);
              *(char *)(iVar15 + 99) = (char)uVar8;
              if (2 < (int)local_54) {
                bVar41 = (uVar30 + 2 & 3) == 0;
                iVar15 = param_4 + (uVar30 + 2) * 4;
                if (bVar41) {
                  uVar8 = 1;
                }
                if (!bVar41) {
                  uVar8 = 2;
                }
                *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
                *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
                *(byte *)(uVar8 + iVar15 + 0x60) = bVar6 | *(byte *)(uVar8 + iVar15 + 0x60);
                *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
                uVar8 = uVar39 | *(byte *)(iVar15 + 99);
                *(char *)(iVar15 + 99) = (char)uVar8;
                if (3 < (int)local_54) {
                  bVar41 = (uVar30 + 3 & 3) == 0;
                  iVar15 = param_4 + (uVar30 + 3) * 4;
                  if (bVar41) {
                    uVar8 = 1;
                  }
                  if (!bVar41) {
                    uVar8 = 2;
                  }
                  *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
                  *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
                  *(byte *)(uVar8 + iVar15 + 0x60) = bVar6 | *(byte *)(uVar8 + iVar15 + 0x60);
                  *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
                  uVar8 = uVar39 | *(byte *)(iVar15 + 99);
                  *(char *)(iVar15 + 99) = (char)uVar8;
                  if (4 < (int)local_54) {
                    bVar41 = (uVar30 + 4 & 3) == 0;
                    iVar15 = param_4 + (uVar30 + 4) * 4;
                    if (bVar41) {
                      uVar8 = 1;
                    }
                    if (!bVar41) {
                      uVar8 = 2;
                    }
                    *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
                    *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
                    *(byte *)(uVar8 + iVar15 + 0x60) = bVar6 | *(byte *)(uVar8 + iVar15 + 0x60);
                    *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
                    uVar8 = uVar39 | *(byte *)(iVar15 + 99);
                    *(char *)(iVar15 + 99) = (char)uVar8;
                    if (5 < (int)local_54) {
                      bVar41 = (uVar30 + 5 & 3) == 0;
                      iVar15 = param_4 + (uVar30 + 5) * 4;
                      if (bVar41) {
                        uVar8 = 1;
                      }
                      if (!bVar41) {
                        uVar8 = 2;
                      }
                      *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
                      *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
                      *(byte *)(uVar8 + iVar15 + 0x60) = bVar6 | *(byte *)(uVar8 + iVar15 + 0x60);
                      *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
                      uVar39 = uVar39 | *(byte *)(iVar15 + 99);
                      *(char *)(iVar15 + 99) = (char)uVar39;
                      if (6 < (int)local_54) {
                        bVar41 = (uVar30 + 6 & 3) == 0;
                        iVar15 = param_4 + (uVar30 + 6) * 4;
                        if (bVar41) {
                          uVar39 = 1;
                        }
                        if (!bVar41) {
                          uVar39 = 2;
                        }
                        *(byte *)(iVar15 + 0x41) = bVar32 | *(byte *)(iVar15 + 0x41);
                        *(byte *)(iVar15 + 0x42) = bVar7 | *(byte *)(iVar15 + 0x42);
                        *(byte *)(uVar39 + iVar15 + 0x60) =
                             bVar6 | *(byte *)(uVar39 + iVar15 + 0x60);
                        *(byte *)(iVar15 + 0x43) = bVar6 | *(byte *)(iVar15 + 0x43);
                        *(byte *)(iVar15 + 99) = bVar6 | *(byte *)(iVar15 + 99);
                        if (7 < (int)local_54) {
                          bVar41 = (uVar30 + 7 & 3) == 0;
                          iVar9 = param_4 + (uVar30 + 7) * 4;
                          iVar15 = param_4;
                          if (bVar41) {
                            iVar15 = 1;
                          }
                          if (!bVar41) {
                            iVar15 = 2;
                          }
                          *(byte *)(iVar9 + 0x41) = bVar32 | *(byte *)(iVar9 + 0x41);
                          *(byte *)(iVar9 + 0x42) = bVar7 | *(byte *)(iVar9 + 0x42);
                          *(byte *)(iVar15 + iVar9 + 0x60) =
                               *(byte *)(iVar15 + iVar9 + 0x60) | bVar6;
                          *(byte *)(iVar9 + 0x43) = *(byte *)(iVar9 + 0x43) | bVar6;
                          *(byte *)(iVar9 + 99) = bVar6 | *(byte *)(iVar9 + 99);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_003ad1c4:
        uVar8 = *(uint *)(iVar36 + 0x710);
        uVar39 = 0;
        if ((uVar8 & 1) != 0) {
          if (uVar38 < uVar8) {
            uVar39 = 0;
          }
          else {
            uVar39 = uVar8 & 7;
          }
        }
        uVar8 = *(uint *)(iVar36 + 0x70c);
        uVar38 = 0;
        if ((uVar8 & 1) != 0) {
          if (param_2 + uVar11 < uVar8) {
            uVar38 = 0;
          }
          else {
            uVar38 = uVar8 & 7;
          }
        }
        uVar8 = *(uint *)(pbVar37 + 0x38);
        if (uVar8 == 0) {
          if (local_54 == 1) {
            if ((int)(uVar30 << 0x1f) < 0) goto LAB_003ac94e;
            if (uVar38 == 0) {
              local_54 = 2;
            }
            else {
              local_54 = 1;
            }
          }
          if (local_38 == 1) {
            if ((int)(local_44 << 0x1f) < 0) goto LAB_003ac94e;
            if (uVar39 == 0) {
              local_68 = local_4c * 3;
              local_38 = 2;
            }
            else {
              local_68 = local_4c;
            }
          }
          bVar7 = (byte)local_68;
          if (bVar1) {
            bVar32 = (byte)local_4c & 1;
            local_4c._0_1_ = (byte)local_4c & 0xfe;
            if ((int)uVar30 < (int)(local_54 + uVar30)) {
              iVar15 = param_4 + uVar30 * 4;
              *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
              *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
              if (1 < (int)local_54) {
                iVar15 = param_4 + (uVar30 + 1) * 4;
                *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                if (2 < (int)local_54) {
                  iVar15 = param_4 + (uVar30 + 2) * 4;
                  *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                  *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                  if (3 < (int)local_54) {
                    iVar15 = param_4 + (uVar30 + 3) * 4;
                    *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                    *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                    if (4 < (int)local_54) {
                      iVar15 = param_4 + (uVar30 + 4) * 4;
                      *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                      *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                      if (5 < (int)local_54) {
                        iVar15 = param_4 + (uVar30 + 5) * 4;
                        *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                        *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                        if (6 < (int)local_54) {
                          iVar15 = param_4 + (uVar30 + 6) * 4;
                          *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                          *(byte *)(iVar15 + 0x81) = *(byte *)(iVar15 + 0x81) | bVar32;
                          if (7 < (int)local_54) {
                            iVar15 = param_4 + (uVar30 + 7) * 4;
                            *(byte *)(iVar15 + 0x82) = (byte)local_4c | *(byte *)(iVar15 + 0x82);
                            *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if ((uVar30 & 7) == 0) {
              iVar15 = 1;
            }
            else {
              iVar15 = 2;
            }
            iVar15 = param_4 + uVar30 * 4 + iVar15;
            *(byte *)(iVar15 + 0xa0) = *(byte *)(iVar15 + 0xa0) | bVar7;
          }
          else {
            local_4c._0_1_ = (char)(local_4c << (local_38 - 1 & 0xff)) - (byte)local_4c;
            bVar32 = bVar7 & 1;
            bVar6 = bVar7 & 0xfe;
            if ((int)uVar30 < (int)(local_54 + uVar30)) {
              uVar39 = uVar39 & 1;
              if (uVar39 == 0) {
                iVar15 = param_4 + uVar30 * 4;
                if ((uVar30 & 7) == 0) {
                  iVar27 = 1;
                }
                else {
                  iVar27 = 2;
                }
                *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                *(byte *)(iVar27 + iVar15 + 0xa0) = *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                if (1 < (int)local_54) {
                  iVar15 = param_4 + (uVar30 + 1) * 4;
                  if ((uVar30 + 1 & 7) == 0) {
                    iVar27 = 1;
                  }
                  else {
                    iVar27 = 2;
                  }
                  *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                  *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                  *(byte *)(iVar27 + iVar15 + 0xa0) = *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                  if (2 < (int)local_54) {
                    iVar15 = param_4 + (uVar30 + 2) * 4;
                    if ((uVar30 + 2 & 7) == 0) {
                      iVar27 = 1;
                    }
                    else {
                      iVar27 = 2;
                    }
                    *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                    *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                    *(byte *)(iVar27 + iVar15 + 0xa0) = *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                    if (3 < (int)local_54) {
                      iVar15 = param_4 + (uVar30 + 3) * 4;
                      if ((uVar30 + 3 & 7) == 0) {
                        iVar27 = 1;
                      }
                      else {
                        iVar27 = 2;
                      }
                      *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                      *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                      *(byte *)(iVar27 + iVar15 + 0xa0) = *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                      if (4 < (int)local_54) {
                        iVar15 = param_4 + (uVar30 + 4) * 4;
                        if ((uVar30 + 4 & 7) == 0) {
                          iVar27 = 1;
                        }
                        else {
                          iVar27 = 2;
                        }
                        *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                        *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                        *(byte *)(iVar27 + iVar15 + 0xa0) =
                             *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                        if (5 < (int)local_54) {
                          iVar15 = param_4 + (uVar30 + 5) * 4;
                          if ((uVar30 + 5 & 7) == 0) {
                            iVar27 = 1;
                          }
                          else {
                            iVar27 = 2;
                          }
                          *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                          *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                          *(byte *)(iVar27 + iVar15 + 0xa0) =
                               *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                          if (6 < (int)local_54) {
                            iVar15 = param_4 + (uVar30 + 6) * 4;
                            if ((uVar30 + 6 & 7) == 0) {
                              iVar27 = 1;
                            }
                            else {
                              iVar27 = 2;
                            }
                            *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                            *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                            *(byte *)(iVar27 + iVar15 + 0xa0) =
                                 *(byte *)(iVar27 + iVar15 + 0xa0) | bVar7;
                            if (7 < (int)local_54) {
                              param_4 = param_4 + (uVar30 + 7) * 4;
                              if ((uVar30 + 7 & 7) == 0) {
                                iVar15 = 1;
                              }
                              else {
                                iVar15 = 2;
                              }
                              *(byte *)(param_4 + 0x81) = bVar32 | *(byte *)(param_4 + 0x81);
                              *(byte *)(param_4 + 0x82) = bVar6 | *(byte *)(param_4 + 0x82);
                              *(byte *)(iVar15 + param_4 + 0xa0) =
                                   bVar7 | *(byte *)(iVar15 + param_4 + 0xa0);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar15 = param_4 + uVar30 * 4;
                uVar38 = uVar39;
                if ((uVar30 & 7) != 0) {
                  uVar38 = 2;
                }
                iVar9 = uVar30 << 0x1f;
                *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                *(byte *)(iVar15 + 0x82) = *(byte *)(iVar15 + 0x82) | bVar6;
                iVar27 = iVar9;
                if (-1 < iVar9) {
                  iVar27 = local_68;
                }
                uVar8 = uVar30 + 1;
                bVar7 = (byte)local_4c;
                if (-1 < iVar9) {
                  bVar7 = (byte)iVar27;
                }
                *(byte *)(uVar30 * 4 + param_4 + uVar38 + 0xa0) =
                     *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                if (1 < (int)local_54) {
                  iVar15 = param_4 + uVar8 * 4;
                  uVar38 = uVar39;
                  if ((uVar8 & 7) != 0) {
                    uVar38 = 2;
                  }
                  bVar42 = -1 < (int)(uVar8 * -0x80000000);
                  *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                  *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                  iVar27 = param_4;
                  if (bVar42) {
                    iVar27 = local_68;
                  }
                  bVar7 = (byte)local_4c;
                  if (bVar42) {
                    bVar7 = (byte)iVar27;
                  }
                  *(byte *)(uVar8 * 4 + param_4 + uVar38 + 0xa0) =
                       *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                  if (2 < (int)local_54) {
                    iVar27 = (uVar30 + 2) * 4;
                    iVar15 = param_4 + iVar27;
                    uVar38 = uVar39;
                    if ((uVar30 + 2 & 7) != 0) {
                      uVar38 = 2;
                    }
                    iVar16 = uVar30 << 0x1f;
                    uVar8 = uVar30 + 3;
                    *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                    *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                    iVar9 = iVar16;
                    if (-1 < iVar16) {
                      iVar9 = local_68;
                    }
                    bVar7 = (byte)local_4c;
                    if (-1 < iVar16) {
                      bVar7 = (byte)iVar9;
                    }
                    *(byte *)(iVar27 + param_4 + uVar38 + 0xa0) =
                         *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                    if (3 < (int)local_54) {
                      iVar15 = param_4 + uVar8 * 4;
                      uVar38 = uVar39;
                      if ((uVar8 & 7) != 0) {
                        uVar38 = 2;
                      }
                      bVar42 = -1 < (int)(uVar8 * -0x80000000);
                      *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                      *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                      iVar27 = param_4;
                      if (bVar42) {
                        iVar27 = local_68;
                      }
                      bVar7 = (byte)local_4c;
                      if (bVar42) {
                        bVar7 = (byte)iVar27;
                      }
                      *(byte *)(uVar8 * 4 + param_4 + uVar38 + 0xa0) =
                           *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                      if (4 < (int)local_54) {
                        iVar27 = (uVar30 + 4) * 4;
                        iVar15 = param_4 + iVar27;
                        uVar38 = uVar39;
                        if ((uVar30 + 4 & 7) != 0) {
                          uVar38 = 2;
                        }
                        iVar16 = uVar30 << 0x1f;
                        uVar8 = uVar30 + 5;
                        *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                        *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                        iVar9 = iVar16;
                        if (-1 < iVar16) {
                          iVar9 = local_68;
                        }
                        bVar7 = (byte)local_4c;
                        if (-1 < iVar16) {
                          bVar7 = (byte)iVar9;
                        }
                        *(byte *)(iVar27 + param_4 + uVar38 + 0xa0) =
                             *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                        if (5 < (int)local_54) {
                          iVar15 = param_4 + uVar8 * 4;
                          uVar38 = uVar39;
                          if ((uVar8 & 7) != 0) {
                            uVar38 = 2;
                          }
                          bVar42 = -1 < (int)(uVar8 * -0x80000000);
                          *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                          *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                          iVar27 = param_4;
                          if (bVar42) {
                            iVar27 = local_68;
                          }
                          bVar7 = (byte)local_4c;
                          if (bVar42) {
                            bVar7 = (byte)iVar27;
                          }
                          *(byte *)(uVar8 * 4 + param_4 + uVar38 + 0xa0) =
                               *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                          if (6 < (int)local_54) {
                            iVar27 = (uVar30 + 6) * 4;
                            iVar15 = param_4 + iVar27;
                            uVar8 = uVar30 + 7;
                            uVar38 = uVar39;
                            if ((uVar30 + 6 & 7) != 0) {
                              uVar38 = 2;
                            }
                            iVar16 = uVar30 << 0x1f;
                            *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                            *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                            iVar9 = iVar16;
                            if (-1 < iVar16) {
                              iVar9 = local_68;
                            }
                            bVar7 = (byte)local_4c;
                            if (-1 < iVar16) {
                              bVar7 = (byte)iVar9;
                            }
                            *(byte *)(iVar27 + param_4 + uVar38 + 0xa0) =
                                 *(byte *)(iVar15 + uVar38 + 0xa0) | bVar7;
                            if (7 < (int)local_54) {
                              iVar15 = param_4 + uVar8 * 4;
                              if ((uVar8 & 7) != 0) {
                                uVar39 = 2;
                              }
                              bVar42 = (int)(uVar8 * -0x80000000) < 0;
                              *(byte *)(iVar15 + 0x81) = bVar32 | *(byte *)(iVar15 + 0x81);
                              *(byte *)(iVar15 + 0x82) = bVar6 | *(byte *)(iVar15 + 0x82);
                              iVar27 = uVar8 * -0x80000000;
                              if (!bVar42) {
                                iVar27 = local_68;
                              }
                              bVar7 = *(byte *)(iVar15 + uVar39 + 0xa0);
                              if (!bVar42) {
                                bVar7 = bVar7 | (byte)iVar27;
                              }
                              if (bVar42) {
                                local_4c._0_1_ = bVar7 | (byte)local_4c;
                              }
                              if (bVar42) {
                                bVar7 = (byte)local_4c;
                              }
                              *(byte *)(param_4 + uVar8 * 4 + uVar39 + 0xa0) = bVar7;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (bVar42) {
          iVar15 = param_4 + uVar30 * 4;
          uVar39 = (uint)(uVar8 == 1);
          uVar38 = uVar39;
          if (local_54 == 1) {
            uVar38 = 1;
          }
          if (local_38 == 1) {
            uVar39 = 1;
          }
          iVar9 = uVar38 + iVar15;
          *(byte *)(iVar9 + 0xa0) = *(byte *)(iVar9 + 0xa0) | (byte)local_68;
          if ((int)uVar30 < iVar27) {
            iVar15 = iVar15 + uVar39;
            *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
            if ((int)(uVar30 + 1) < iVar27) {
              iVar15 = param_4 + (uVar30 + 1) * 4 + uVar39;
              *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
              if ((int)(uVar30 + 2) < iVar27) {
                iVar15 = param_4 + (uVar30 + 2) * 4 + uVar39;
                *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                if ((int)(uVar30 + 3) < iVar27) {
                  iVar15 = param_4 + (uVar30 + 3) * 4 + uVar39;
                  *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                  if ((int)(uVar30 + 4) < iVar27) {
                    iVar15 = param_4 + (uVar30 + 4) * 4 + uVar39;
                    *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                    if ((int)(uVar30 + 5) < iVar27) {
                      iVar15 = param_4 + (uVar30 + 5) * 4 + uVar39;
                      *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                      if ((int)(uVar30 + 6) < iVar27) {
                        iVar15 = param_4 + (uVar30 + 6) * 4 + uVar39;
                        *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                        if ((int)(uVar30 + 7) < iVar27) {
                          iVar15 = uVar39 + param_4 + (uVar30 + 7) * 4;
                          *(byte *)(iVar15 + 0x80) = (byte)local_4c | *(byte *)(iVar15 + 0x80);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          if (uVar8 == 1) {
            uVar39 = 1;
          }
          iVar15 = 1 << (uVar8 & 0xff);
          if (uVar8 != 1) {
            uVar39 = 0;
          }
          bVar7 = (byte)local_68 & (byte)*(undefined4 *)(&DAT_00583904 + uVar8 * 4);
          if (uVar8 < 2) {
            if ((int)uVar30 < iVar27) {
LAB_003ad248:
              iVar9 = param_4 + uVar30 * 4 + uVar39;
              *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
              if ((int)(uVar30 + 1) < iVar27) {
                iVar9 = param_4 + (uVar30 + 1) * 4 + uVar39;
                *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                if ((int)(uVar30 + 2) < iVar27) {
                  iVar9 = param_4 + (uVar30 + 2) * 4 + uVar39;
                  *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                  if ((int)(uVar30 + 3) < iVar27) {
                    iVar9 = param_4 + (uVar30 + 3) * 4 + uVar39;
                    *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                    if ((int)(uVar30 + 4) < iVar27) {
                      iVar9 = param_4 + (uVar30 + 4) * 4 + uVar39;
                      *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                      if ((int)(uVar30 + 5) < iVar27) {
                        iVar9 = param_4 + (uVar30 + 5) * 4 + uVar39;
                        *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                        if ((int)(uVar30 + 6) < iVar27) {
                          iVar9 = param_4 + (uVar30 + 6) * 4 + uVar39;
                          *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                          if ((int)(uVar30 + 7) < iVar27) {
                            iVar9 = param_4 + (uVar30 + 7) * 4 + uVar39;
                            *(byte *)(iVar9 + 0x80) = bVar7 | *(byte *)(iVar9 + 0x80);
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (1 < uVar8) {
LAB_003af9b0:
                if ((local_54 ^ local_54 - 1) == 1) goto LAB_003af9be;
              }
              param_4 = param_4 + uVar39 + 0xa0;
              do {
                *(byte *)(param_4 + uVar30 * 4) = *(byte *)(param_4 + uVar30 * 4) | (byte)local_68;
                uVar30 = uVar30 + iVar15;
              } while ((int)uVar30 < iVar27);
            }
          }
          else {
            if ((local_38 - 1 ^ local_38) == 1) {
              bVar32 = (char)(local_4c << (local_38 - 1 & 0xff)) - (byte)local_4c &
                       (byte)*(undefined4 *)(&DAT_00583904 + uVar8 * 4);
              bVar7 = bVar7 - bVar32;
              if ((int)uVar30 < iVar27) {
                iVar9 = param_4 + uVar30 * 4;
                *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                if ((int)(uVar30 + 1) < iVar27) {
                  iVar9 = param_4 + (uVar30 + 1) * 4;
                  *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                  *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                  if ((int)(uVar30 + 2) < iVar27) {
                    iVar9 = param_4 + (uVar30 + 2) * 4;
                    *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                    *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                    if ((int)(uVar30 + 3) < iVar27) {
                      iVar9 = param_4 + (uVar30 + 3) * 4;
                      *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                      *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                      if ((int)(uVar30 + 4) < iVar27) {
                        iVar9 = param_4 + (uVar30 + 4) * 4;
                        *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                        *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                        if ((int)(uVar30 + 5) < iVar27) {
                          iVar9 = param_4 + (uVar30 + 5) * 4;
                          *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                          *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                          if ((int)(uVar30 + 6) < iVar27) {
                            iVar9 = param_4 + (uVar30 + 6) * 4;
                            *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                            *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                            if ((int)(uVar30 + 7) < iVar27) {
                              iVar9 = param_4 + (uVar30 + 7) * 4;
                              *(byte *)(iVar9 + 0x80) = bVar32 | *(byte *)(iVar9 + 0x80);
                              *(byte *)(iVar9 + 0x81) = bVar7 | *(byte *)(iVar9 + 0x81);
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_003af9b0;
              }
            }
            else if ((int)uVar30 < iVar27) goto LAB_003ad248;
            if ((local_54 ^ local_54 - 1) == 1) {
LAB_003af9be:
              uVar38 = uVar30;
              if ((int)uVar30 < iVar27 + -1) {
                do {
                  *(byte *)(param_4 + 0xa0 + uVar38 * 4) =
                       (byte)local_68 | *(byte *)(param_4 + 0xa0 + uVar38 * 4);
                  uVar38 = uVar38 + iVar15;
                } while ((int)uVar38 < iVar27 + -1);
              }
              if (uVar38 - uVar30 == local_54 - 1) {
                param_4 = param_4 + uVar38 * 4;
                *(byte *)(param_4 + 0xa1) = *(byte *)(param_4 + 0xa1) | (byte)local_68;
              }
            }
          }
        }
LAB_003ac94e:
        iVar15 = iVar36 + local_6c;
        if (*(char *)(iVar15 + 0x582) == '\0') {
          iVar27 = (int)*(char *)(iVar36 + 0x581);
          uVar38 = local_6c;
          if (0 < iVar27) {
            uVar30 = (int)local_6c >> (iVar27 + 3 >> 2 & 0xffU);
            uVar38 = 9U - iVar27;
            if ((int)uVar30 <= (int)(9U - iVar27)) {
              uVar38 = uVar30;
            }
          }
          if ((int)uVar38 < 1) {
            uVar38 = 1;
          }
          *(char *)(iVar15 + 0x582) = (char)uVar38;
          *(char *)(iVar15 + 0x5c2) = (char)uVar38 + ((char)local_6c + '\x02') * '\x02';
        }
      }
    }
  }
  if (*(int *)(iVar36 + 0x440) != 2) {
    return;
  }
LAB_003ac9e8:
  iVar15 = (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar3;
  *(int *)(iVar36 + 0x8c24) = *(int *)(iVar36 + 0x8c24) + iVar15 * 0x20;
  *(int *)(iVar36 + 0x8c28) = *(int *)(iVar36 + 0x8c28) + iVar15 * 0x20;
  *(int *)(iVar36 + 0x8c18) = *(int *)(iVar36 + 0x8c18) + iVar15 * 0x80;
  *(int *)(iVar36 + 0x8c38) = *(int *)(iVar36 + 0x8c38) + iVar15 * 4;
  *(int *)(iVar36 + 0x8c3c) = *(int *)(iVar36 + 0x8c3c) + iVar15;
  *(int *)(iVar36 + 0x8c40) = iVar15 + *(int *)(iVar36 + 0x8c40);
  *(int *)(iVar36 + 0x43c) = *(int *)(iVar36 + 0x43c) + 0x44;
  return;
}
