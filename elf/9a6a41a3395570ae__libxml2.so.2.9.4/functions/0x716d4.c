// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000715b0、xmlXPathErr、FUN_000674e8、xmlStrEqual、FUN_00072964，使用字符串 "count"，并访问全局量 LAB_00071722，根据条件分支处理。
// 名称：FUN_000716d4
// 地址：0x716d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000716d4(uint *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  int local_34 [2];

  pbVar12 = (byte *)*param_1;
  while( true ) {
    uVar10 = (uint)*pbVar12;
    uVar4 = uVar10 - 9;
    uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
    if (0x17 < (uVar4 & 0xff)) {
      uVar6 = 1;
    }
    if (uVar6 != 0) break;
    do {
    } while (uVar10 == 0);
    *param_1 = (uint)(pbVar12 + 1);
    pbVar12 = pbVar12 + 1;
  }
  uVar6 = uVar10 - 0x22 & 0xff;
  if (uVar6 < 0x18) {
    if (-1 < (int)((0xffc065U >> uVar6) << 0x1f)) {
      if (uVar10 != 0x2e) goto LAB_00071722;
      if (pbVar12[1] - 0x30 < 10) goto LAB_00071840;
      goto LAB_00071e62;
    }
LAB_00071840:
    while( true ) {
      uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
      if (0x17 < (uVar4 & 0xff)) {
        uVar6 = 1;
      }
      if (uVar6 != 0) break;
      do {
      } while (uVar10 == 0);
      pbVar12 = pbVar12 + 1;
      *param_1 = (uint)pbVar12;
      uVar10 = (uint)*pbVar12;
      uVar4 = uVar10 - 9;
    }
    if (uVar10 == 0x24) {
      *param_1 = (uint)(pbVar12 + 1);
      iVar1 = FUN_000715b0(param_1,local_34);
      if (iVar1 == 0) {
        xmlXPathErr(param_1,4);
      }
      else {
        uVar4 = param_1[8];
        *(undefined4 *)(uVar4 + 0xc) = 0xffffffff;
        FUN_000674e8(uVar4,0xffffffff,0xffffffff,0xd,0,0,0,iVar1,local_34[0]);
        pbVar12 = (byte *)*param_1;
        while( true ) {
          uVar4 = (uint)(byte)(*pbVar12 - 9);
          uVar6 = ~(0x800013U >> uVar4) & 1;
          if (0x17 < uVar4) {
            uVar6 = 1;
          }
          if (uVar6 != 0) break;
          do {
          } while (*pbVar12 == 0);
          *param_1 = (uint)(pbVar12 + 1);
          pbVar12 = pbVar12 + 1;
        }
        if ((param_1[3] == 0) || (-1 < *(int *)(param_1[3] + 0xc4) << 0x1e)) {
LAB_00071cb4:
          uVar10 = (uint)*pbVar12;
          uVar6 = param_1[2];
          uVar4 = uVar10 - 9;
          goto LAB_00071adc;
        }
        xmlXPathErr(param_1,0x18);
      }
      goto LAB_00071ac8;
    }
    if (uVar10 != 0x28) {
      if (9 < (uVar10 - 0x30 & 0xff)) {
        if (uVar10 == 0x2e) {
          if (pbVar12[1] - 0x30 < 10) {
            uVar6 = param_1[2];
            if (uVar6 == 0) {
              pbVar15 = pbVar12 + 1;
              *param_1 = (uint)pbVar15;
              uVar4 = pbVar12[1] - 0x30;
              if (9 < (uVar4 & 0xff)) {
                uVar11 = 1;
                goto LAB_00071ddc;
              }
              dVar18 = 0.0;
              goto LAB_00072118;
            }
            goto LAB_00071adc;
          }
        }
        else if (uVar10 == 0x22 || uVar10 == 0x27) {
          pbVar12 = pbVar12 + 1;
          *param_1 = (uint)pbVar12;
          pbVar15 = pbVar12;
          if (uVar10 == 0x22) {
            do {
              uVar4 = (uint)*pbVar15;
              do {
                if (1 < uVar4 - 9 && (uVar4 < 0x20 && uVar4 != 0xd)) goto LAB_00072100;
                if (uVar4 == 0x22) goto LAB_00071a7e;
              } while (uVar4 == 0);
              *param_1 = (uint)(pbVar15 + 1);
              pbVar15 = pbVar15 + 1;
            } while( true );
          }
          do {
            uVar4 = (uint)*pbVar15;
            bVar16 = 0x1f < uVar4 || uVar4 == 0xd;
            if (uVar4 - 9 < 2) {
              bVar16 = true;
            }
            do {
              if (!bVar16) goto LAB_00072100;
              if (uVar4 == 0x27) goto LAB_00071a7e;
            } while (uVar4 == 0);
            *param_1 = (uint)(pbVar15 + 1);
            pbVar15 = pbVar15 + 1;
          } while( true );
        }
        pcVar3 = (char *)FUN_000715b0(param_1,local_34);
        if (pcVar3 == (char *)0x0) {
          (*xmlFree)(local_34[0]);
          xmlXPathErr(param_1,7);
        }
        else {
          pcVar5 = (char *)*param_1;
          while( true ) {
            cVar9 = *pcVar5;
            uVar4 = ~(0x800013U >> (uint)(byte)(cVar9 - 9)) & 1;
            if (0x17 < (byte)(cVar9 - 9)) {
              uVar4 = 1;
            }
            if (uVar4 != 0) break;
            do {
            } while (cVar9 == '\0');
            *param_1 = (uint)(pcVar5 + 1);
            pcVar5 = pcVar5 + 1;
          }
          if (cVar9 == '(') {
            *param_1 = (uint)(pcVar5 + 1);
            pcVar5 = pcVar5 + 1;
            while( true ) {
              uVar4 = (uint)(byte)(*pcVar5 - 9);
              uVar6 = ~(0x800013U >> uVar4) & 1;
              if (0x17 < uVar4) {
                uVar6 = 1;
              }
              if (uVar6 != 0) break;
              do {
              } while (*pcVar5 == '\0');
              *param_1 = (uint)(pcVar5 + 1);
              pcVar5 = pcVar5 + 1;
            }
            if ((local_34[0] == 0) && (*pcVar3 == 'c')) {
              iVar1 = xmlStrEqual(pcVar3,"count");
              pcVar5 = (char *)*param_1;
              bVar16 = iVar1 == 0;
            }
            else {
              bVar16 = true;
            }
            uVar4 = param_1[8];
            uVar11 = 0xffffffff;
            *(undefined4 *)(uVar4 + 0xc) = 0xffffffff;
            if (*pcVar5 == ')') {
              iVar1 = 0;
            }
            else {
              iVar1 = 0;
              if (*pcVar5 != '\0') {
                uVar11 = 0xffffffff;
                iVar1 = 0;
                while( true ) {
                  *(undefined4 *)(uVar4 + 0xc) = 0xffffffff;
                  FUN_00072964(param_1,bVar16);
                  if (param_1[2] != 0) break;
                  iVar1 = iVar1 + 1;
                  FUN_000674e8(param_1[8],uVar11,*(undefined4 *)(param_1[8] + 0xc),0xf,0,0,0,0,0);
                  cVar9 = *(char *)*param_1;
                  if (cVar9 == ')') {
                    uVar4 = param_1[8];
                    uVar11 = *(undefined4 *)(uVar4 + 0xc);
                    goto LAB_0007205a;
                  }
                  if (cVar9 != ',') goto LAB_0007204c;
                  pcVar5 = (char *)*param_1 + 1;
                  *param_1 = (uint)pcVar5;
                  while( true ) {
                    cVar9 = *pcVar5;
                    uVar4 = ~(0x800013U >> (uint)(byte)(cVar9 - 9)) & 1;
                    if (0x17 < (byte)(cVar9 - 9)) {
                      uVar4 = 1;
                    }
                    if (uVar4 != 0) break;
                    do {
                    } while (cVar9 == '\0');
                    *param_1 = (uint)(pcVar5 + 1);
                    pcVar5 = pcVar5 + 1;
                  }
                  uVar4 = param_1[8];
                  if (cVar9 == '\0') {
                    uVar11 = *(undefined4 *)(uVar4 + 0xc);
                    goto LAB_0007205a;
                  }
                  uVar11 = *(undefined4 *)(uVar4 + 0xc);
                }
                (*xmlFree)(pcVar3);
                (*xmlFree)(local_34[0]);
                goto LAB_00071ac8;
              }
            }
LAB_0007205a:
            FUN_000674e8(uVar4,uVar11,0xffffffff,0xe,iVar1,0,0,pcVar3,local_34[0]);
            pbVar15 = (byte *)*param_1;
            bVar8 = 0;
            pbVar12 = pbVar15;
            if (*pbVar15 != 0) {
              pbVar12 = pbVar15 + 1;
              *param_1 = (uint)pbVar12;
              bVar8 = pbVar15[1];
            }
            while( true ) {
              uVar4 = ~(0x800013U >> (uint)(byte)(bVar8 - 9)) & 1;
              if (0x17 < (byte)(bVar8 - 9)) {
                uVar4 = 1;
              }
              if (uVar4 != 0) break;
              do {
              } while (bVar8 == 0);
              pbVar12 = pbVar12 + 1;
              *param_1 = (uint)pbVar12;
              bVar8 = *pbVar12;
            }
            goto LAB_00071cb4;
          }
LAB_0007204c:
          xmlXPathErr(param_1,7);
        }
        goto LAB_00071ac8;
      }
      uVar6 = param_1[2];
      if (uVar6 != 0) goto LAB_00071adc;
      dVar18 = 0.0;
      uVar4 = uVar10 - 0x30;
      do {
        pbVar13 = pbVar12;
        pbVar12 = pbVar13 + 1;
        *param_1 = (uint)pbVar12;
        uVar6 = (uint)*pbVar12;
        dVar19 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar18 = dVar19 + dVar18 * 10.0;
        uVar4 = uVar6 - 0x30;
      } while ((uVar6 - 0x30 & 0xff) < 10);
      if (uVar6 == 0x2e) {
        pbVar15 = pbVar13 + 2;
        *param_1 = (uint)pbVar15;
        uVar4 = pbVar13[2] - 0x30;
        if ((uVar4 & 0xff) < 10) {
LAB_00072118:
          pbVar12 = pbVar15 + 0x14;
          dVar19 = 0.0;
          iVar1 = 1 - (int)pbVar15;
          do {
            pbVar13 = pbVar15 + iVar1;
            pbVar15 = pbVar15 + 1;
            *param_1 = (uint)pbVar15;
            dVar20 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar6 = (uint)*pbVar15;
            uVar4 = uVar6 - 0x30;
            dVar19 = dVar20 + dVar19 * 10.0;
            if (9 < (uVar4 & 0xff)) {
              dVar19 = dVar19 / *(double *)(&DAT_000d04e0 + (int)pbVar13 * 8);
              goto LAB_00072162;
            }
          } while (pbVar15 != pbVar12);
          dVar18 = dVar18 + dVar19 / 1e+20;
          do {
            pbVar12 = pbVar12 + 1;
            *param_1 = (uint)pbVar12;
            uVar6 = (uint)*pbVar12;
          } while (uVar6 - 0x30 < 10);
        }
        else {
          uVar6 = (uint)pbVar13[2];
          dVar19 = 0.0;
LAB_00072162:
          dVar18 = dVar18 + dVar19;
          pbVar12 = pbVar15;
        }
      }
      if ((uVar6 & 0xdf) == 0x45) {
        pbVar15 = pbVar12 + 1;
        *param_1 = (uint)pbVar15;
        uVar4 = (uint)pbVar12[1];
        if (uVar4 == 0x2d) {
          pbVar15 = pbVar12 + 2;
          *param_1 = (uint)pbVar15;
          uVar4 = pbVar12[2] - 0x30;
          if ((uVar4 & 0xff) < 10) {
            bVar16 = true;
            goto LAB_00071d46;
          }
LAB_00071fd4:
          dVar19 = 0.0;
        }
        else {
          if (uVar4 == 0x2b) {
            pbVar15 = pbVar12 + 2;
            *param_1 = (uint)pbVar15;
            uVar4 = (uint)pbVar12[2];
          }
          uVar4 = uVar4 - 0x30;
          if (9 < (uVar4 & 0xff)) goto LAB_00071fd4;
          bVar16 = false;
LAB_00071d46:
          iVar1 = 0;
          do {
            pbVar15 = pbVar15 + 1;
            *param_1 = (uint)pbVar15;
            iVar1 = iVar1 * 10 + uVar4;
            uVar4 = *pbVar15 - 0x30;
          } while ((uVar4 & 0xff) < 10);
          if (bVar16) {
            dVar19 = (double)VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            dVar19 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
          }
        }
        dVar19 = pow(10.0,dVar19);
        dVar18 = dVar18 * dVar19;
      }
      uVar4 = param_1[8];
      uVar14 = *(undefined4 *)(uVar4 + 0xc);
      uVar11 = FUN_0006b70c(SUB84(dVar18,0),param_1[3]);
      FUN_000674e8(uVar4,uVar14,0xffffffff,0xc,3,0,0,uVar11,0);
      pbVar12 = (byte *)*param_1;
      uVar6 = param_1[2];
      uVar10 = (uint)*pbVar12;
      uVar4 = uVar10 - 9;
      goto LAB_00071adc;
    }
    *param_1 = (uint)(pbVar12 + 1);
    pbVar12 = pbVar12 + 1;
    while( true ) {
      uVar4 = (uint)(byte)(*pbVar12 - 9);
      uVar6 = ~(0x800013U >> uVar4) & 1;
      if (0x17 < uVar4) {
        uVar6 = 1;
      }
      if (uVar6 != 0) break;
      do {
      } while (*pbVar12 == 0);
      *param_1 = (uint)(pbVar12 + 1);
      pbVar12 = pbVar12 + 1;
    }
    FUN_00072964(param_1,1);
    if (param_1[2] != 0) {
      return;
    }
    if (*(char *)*param_1 == ')') {
      pbVar12 = (byte *)((char *)*param_1 + 1);
      *param_1 = (uint)pbVar12;
      while( true ) {
        uVar10 = (uint)*pbVar12;
        uVar4 = uVar10 - 9;
        uVar7 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
        if (0x17 < (uVar4 & 0xff)) {
          uVar7 = 1;
        }
        uVar6 = 0;
        if (uVar7 != 0) break;
        do {
        } while (uVar10 == 0);
        *param_1 = (uint)(pbVar12 + 1);
        pbVar12 = pbVar12 + 1;
      }
      goto LAB_00071adc;
    }
    xmlXPathErr(param_1,7);
    uVar6 = param_1[2];
    goto LAB_00071b12;
  }
LAB_00071722:
  uVar4 = uVar10 - 0x2a & 0xff;
  if ((0x16 < uVar4) || (-1 < (int)((0x400031U >> uVar4) << 0x1f))) {
    uVar4 = FUN_000686e4(param_1,local_34);
    if ((uVar4 - 0x20 < 0x1f) && ((int)((0x40008001U >> (uVar4 - 0x20 & 0xff)) << 0x1f) < 0)) {
LAB_000719f2:
      xmlXPathErr(param_1,7);
      return;
    }
    if ((int)uVar4 < 0x100) {
      if ((0x19 < (uVar4 & 0xffffffdf) - 0x41) &&
         (((0x16 < uVar4 - 0xc0 && ((int)uVar4 < 0xf8 && 0x1e < uVar4 - 0xd8)) &&
          (uVar4 != 0x5f && uVar4 != 0x3a)))) goto LAB_000719f2;
    }
    else {
      iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if (iVar1 == 0) {
        bVar16 = 0x3006 < uVar4;
        if (uVar4 != 0x3007) {
          bVar16 = 0x51a4 < uVar4 - 0x4e00;
        }
        if ((bVar16 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021))
        goto LAB_000719f2;
      }
    }
    do {
      if ((int)uVar4 < 0x100) {
        if ((0x19 < (uVar4 & 0xffffffdf) - 0x41) &&
           (((((0x16 < uVar4 - 0xc0 && (0x1e < uVar4 - 0xd8 && (int)uVar4 < 0xf8)) &&
              (9 < uVar4 - 0x30)) && ((1 < uVar4 - 0x2d && (uVar4 != 0x5f && uVar4 != 0x3a)))) &&
            (uVar4 != 0xb7)))) break;
      }
      else {
        iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
        if (iVar1 == 0) {
          bVar16 = 0x3006 < uVar4;
          if (uVar4 != 0x3007) {
            bVar16 = 0x51a4 < uVar4 - 0x4e00;
          }
          if (((bVar16 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) &&
             ((iVar1 = xmlCharInRange(uVar4,xmlIsDigitGroup), iVar1 == 0 &&
              ((iVar1 = xmlCharInRange(uVar4,xmlIsCombiningGroup), iVar1 == 0 &&
               (iVar1 = xmlCharInRange(uVar4,xmlIsExtenderGroup), iVar1 == 0)))))) break;
        }
      }
      *param_1 = *param_1 + local_34[0];
      uVar4 = FUN_000686e4(param_1,local_34);
    } while ((0x1e < uVar4 - 0x20) || (-1 < (int)((0x40008001U >> (uVar4 - 0x20 & 0xff)) << 0x1f)));
    iVar1 = xmlStrndup(pbVar12,*param_1 - (int)pbVar12);
    *param_1 = (uint)pbVar12;
    if (iVar1 == 0) goto LAB_000719f2;
    iVar2 = xmlStrstr(iVar1,&DAT_000d0034);
    if (iVar2 == 0) {
      iVar2 = xmlStrlen(iVar1);
      uVar4 = *param_1;
      cVar9 = *(char *)(uVar4 + iVar2);
      if (cVar9 != '\0' && cVar9 != '/') {
        pcVar3 = (char *)(iVar2 + 1 + uVar4);
        do {
          if (0x17 < (byte)(cVar9 - 9)) {
            if (cVar9 == '(') {
              iVar2 = xmlXPathIsNodeType(iVar1);
              if ((iVar2 == 0) && (pcVar3[*param_1 + ~uVar4] != '\0')) {
                (*xmlFree)(iVar1);
                pbVar12 = (byte *)*param_1;
                uVar10 = (uint)*pbVar12;
                uVar4 = uVar10 - 9;
                goto LAB_00071840;
              }
            }
            break;
          }
          if ((0x800013U >> (uint)(byte)(cVar9 - 9) & 1) == 0) break;
          cVar9 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar9 != '/' && cVar9 != '\0');
      }
    }
    (*xmlFree)(iVar1);
    uVar10 = (uint)*(byte *)*param_1;
  }
  if (uVar10 == 0x2f) {
    uVar11 = 8;
  }
  else {
LAB_00071e62:
    uVar11 = 9;
  }
  FUN_000674e8(param_1[8],0xffffffff,0xffffffff,uVar11,0,0,0,0,0);
  pbVar12 = (byte *)*param_1;
  while( true ) {
    bVar8 = *pbVar12;
    uVar4 = ~(0x800013U >> (uint)(byte)(bVar8 - 9)) & 1;
    if (0x17 < (byte)(bVar8 - 9)) {
      uVar4 = 1;
    }
    if (uVar4 != 0) break;
    do {
    } while (bVar8 == 0);
    *param_1 = (uint)(pbVar12 + 1);
    pbVar12 = pbVar12 + 1;
  }
  if (bVar8 != 0x2f) goto LAB_00071cc8;
  do {
    if (pbVar12[1] == 0x2f) {
      *param_1 = (uint)(pbVar12 + 2);
      pbVar12 = pbVar12 + 2;
      while( true ) {
        uVar4 = (uint)(byte)(*pbVar12 - 9);
        uVar6 = ~(0x800013U >> uVar4) & 1;
        if (0x17 < uVar4) {
          uVar6 = 1;
        }
        if (uVar6 != 0) break;
        do {
        } while (*pbVar12 == 0);
        *param_1 = (uint)(pbVar12 + 1);
        pbVar12 = pbVar12 + 1;
      }
      FUN_000674e8(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
      FUN_00073468(param_1);
      pbVar12 = (byte *)*param_1;
      uVar10 = (uint)*pbVar12;
    }
    else {
      *param_1 = (uint)(pbVar12 + 1);
      pbVar12 = pbVar12 + 1;
      while( true ) {
        uVar10 = (uint)*pbVar12;
        uVar4 = uVar10 - 9;
        uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
        if (0x17 < (uVar4 & 0xff)) {
          uVar6 = 1;
        }
        if (uVar6 != 0) break;
        do {
        } while (uVar10 == 0);
        *param_1 = (uint)(pbVar12 + 1);
        pbVar12 = pbVar12 + 1;
      }
      if (uVar10 == 0) goto LAB_00071b9c;
      uVar4 = uVar10 - 0x40;
      bVar17 = 0x19 < uVar4;
      bVar16 = uVar4 == 0x1a;
      if (0x1a < uVar4) {
        bVar17 = 0x18 < uVar10 - 0x61;
        bVar16 = uVar10 - 0x61 == 0x19;
      }
      if ((uVar10 & 0xfb) == 0x2a || (uVar10 == 0x5f || (!bVar17 || bVar16))) {
        FUN_00073468(param_1);
        pbVar12 = (byte *)*param_1;
        uVar10 = (uint)*pbVar12;
      }
    }
  } while ((param_1[2] == 0) && (uVar10 == 0x2f));
  goto LAB_00071cd2;
LAB_00072100:
  uVar11 = 2;
LAB_00071ddc:
  xmlXPathErr(param_1,uVar11);
  goto LAB_00071ac8;
LAB_00071a7e:
  iVar1 = xmlStrndup(pbVar12,(int)pbVar15 - (int)pbVar12);
  if (*(char *)*param_1 != '\0') {
    *param_1 = (uint)((char *)*param_1 + 1);
  }
  if (iVar1 != 0) {
    uVar4 = param_1[8];
    uVar14 = *(undefined4 *)(uVar4 + 0xc);
    uVar11 = FUN_0006bb04(param_1[3],iVar1);
    FUN_000674e8(uVar4,uVar14,0xffffffff,0xc,4,0,0,uVar11,0);
    (*xmlFree)(iVar1);
  }
LAB_00071ac8:
  pbVar12 = (byte *)*param_1;
  uVar6 = param_1[2];
  uVar10 = (uint)*pbVar12;
  uVar4 = uVar10 - 9;
LAB_00071adc:
  while( true ) {
    uVar7 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
    if (0x17 < (uVar4 & 0xff)) {
      uVar7 = 1;
    }
    if (uVar7 != 0) break;
    do {
    } while (uVar10 == 0);
    pbVar12 = pbVar12 + 1;
    *param_1 = (uint)pbVar12;
    uVar10 = (uint)*pbVar12;
    uVar4 = uVar10 - 9;
  }
LAB_00071b12:
  if (uVar6 == 0) {
    pbVar12 = (byte *)*param_1;
    while( true ) {
      uVar10 = (uint)*pbVar12;
      uVar4 = uVar10 - 9;
      uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
      if (0x17 < (uVar4 & 0xff)) {
        uVar6 = 1;
      }
      if (uVar6 != 0) break;
      do {
      } while (uVar10 == 0);
      *param_1 = (uint)(pbVar12 + 1);
      pbVar12 = pbVar12 + 1;
    }
    if (uVar10 == 0x5b) {
      do {
        FUN_00072adc(param_1,1);
        pbVar12 = (byte *)*param_1;
        while( true ) {
          uVar10 = (uint)*pbVar12;
          uVar4 = uVar10 - 9;
          uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
          if (0x17 < (uVar4 & 0xff)) {
            uVar6 = 1;
          }
          if (uVar6 != 0) break;
          do {
          } while (uVar10 == 0);
          *param_1 = (uint)(pbVar12 + 1);
          pbVar12 = pbVar12 + 1;
        }
      } while (uVar10 == 0x5b);
      if (param_1[2] != 0) {
        return;
      }
    }
    if (uVar10 == 0x2f) {
      if (pbVar12[1] == 0x2f) {
        *param_1 = (uint)(pbVar12 + 2);
        pbVar12 = pbVar12 + 2;
        while( true ) {
          uVar4 = (uint)(byte)(*pbVar12 - 9);
          uVar6 = ~(0x800013U >> uVar4) & 1;
          if (0x17 < uVar4) {
            uVar6 = 1;
          }
          if (uVar6 != 0) break;
          do {
          } while (*pbVar12 == 0);
          *param_1 = (uint)(pbVar12 + 1);
          pbVar12 = pbVar12 + 1;
        }
        FUN_000674e8(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
        FUN_000674e8(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,10,1,0,0,0,0);
      }
LAB_00071cc8:
      FUN_00073468(param_1);
      pbVar12 = (byte *)*param_1;
      uVar10 = (uint)*pbVar12;
LAB_00071cd2:
      uVar4 = uVar10 - 9;
    }
LAB_00071b9c:
    while( true ) {
      uVar6 = ~(0x800013U >> (uVar4 & 0xff)) & 1;
      if (0x17 < (uVar4 & 0xff)) {
        uVar6 = 1;
      }
      if (uVar6 != 0) break;
      do {
      } while (uVar10 == 0);
      pbVar12 = pbVar12 + 1;
      *param_1 = (uint)pbVar12;
      uVar10 = (uint)*pbVar12;
      uVar4 = uVar10 - 9;
    }
  }
  return;
}
