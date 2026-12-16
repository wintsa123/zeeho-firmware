// 功能：实现 xmlParseName：解析输入并执行相应处理流程；调用 FUN_00037af0、FUN_00035ac8、xmlDictLookup、xmlErrMemory、xmlCurrentChar，使用字符串 "d writer! "，并访问全局量 LAB_00039c3c，根据条件分支处理。
// 名称：xmlParseName
// 地址：0x39bf4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseName(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint local_2c [2];

  iVar12 = *(int *)(param_1 + 0x24);
  pbVar4 = *(byte **)(iVar12 + 0x10);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar12 + 0x14) - (int)pbVar4 < 0xfa)) {
    FUN_00037af0();
    iVar12 = *(int *)(param_1 + 0x24);
    pbVar4 = *(byte **)(iVar12 + 0x10);
    uVar9 = (uint)*pbVar4;
    if ((uVar9 & 0xffffffdf) - 0x41 < 0x1a || (uVar9 == 0x5f || uVar9 == 0x3a)) {
LAB_00039c3c:
      pbVar1 = pbVar4 + 1;
      do {
        do {
          pbVar2 = pbVar1;
          uVar9 = (uint)*pbVar2;
          uVar11 = uVar9 - 0x30;
          pbVar1 = pbVar2 + 1;
        } while ((uVar9 & 0xffffffdf) - 0x41 < 0x1a);
        bVar15 = 0x5e < uVar9;
        bVar13 = uVar9 == 0x5f;
        if (!bVar13) {
          bVar15 = 9 < uVar11;
        }
        bVar14 = uVar11 == 10;
        if (!bVar15 || (bVar13 || bVar14)) {
          uVar11 = 1;
        }
        if (bVar15 && (!bVar13 && !bVar14)) {
          uVar11 = 0;
        }
        if (uVar9 - 0x2d < 2) {
          uVar11 = uVar11 | 1;
        }
      } while (uVar11 != 0);
      if ('\0' < (char)*pbVar2) {
        iVar12 = (int)pbVar2 - (int)pbVar4;
        if ((50000 < iVar12) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
          FUN_00035ac8(param_1,0x6e,&DAT_000c5858);
          return 0;
        }
        iVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar4,iVar12);
        iVar10 = *(int *)(param_1 + 0x24);
        iVar5 = *(int *)(param_1 + 200);
        iVar6 = *(int *)(iVar10 + 0x20);
        *(byte **)(iVar10 + 0x10) = pbVar2;
        *(int *)(param_1 + 200) = iVar5 + iVar12;
        *(int *)(iVar10 + 0x20) = iVar6 + iVar12;
        if (iVar3 == 0) {
          xmlErrMemory(param_1,0);
          return 0;
        }
        return iVar3;
      }
    }
    if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar12 + 0x14) - (int)pbVar4 < 0xfa)) {
      FUN_00037af0(param_1);
    }
  }
  else {
    uVar9 = (uint)*pbVar4;
    if ((uVar9 & 0xffffffdf) - 0x41 < 0x1a || (uVar9 == 0x5f || uVar9 == 0x3a)) goto LAB_00039c3c;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return 0;
  }
  uVar11 = xmlCurrentChar(param_1,local_2c);
  uVar9 = local_2c[0];
  uVar7 = uVar11 - 0x20;
  if (*(int *)(param_1 + 0x168) << 0xe < 0) {
    if (uVar7 < 0x1f) {
      if ((int)((0x40008001U >> (uVar7 & 0xff)) << 0x1f) < 0) {
        return 0;
      }
LAB_00039e8a:
      if ((((0x19 < (uVar11 & 0xffffffdf) - 0x41) && (0x16 < uVar11 - 0xc0)) &&
          ((int)uVar11 < 0xf8 && 0x1e < uVar11 - 0xd8)) && (uVar11 != 0x5f && uVar11 != 0x3a)) {
        return 0;
      }
    }
    else {
      if ((int)uVar11 < 0x100) goto LAB_00039e8a;
      iVar12 = xmlCharInRange(uVar11,xmlIsBaseCharGroup);
      if (iVar12 == 0) {
        bVar15 = 0x3006 < uVar11;
        if (uVar11 != 0x3007) {
          bVar15 = 0x51a4 < uVar11 - 0x4e00;
        }
        if ((bVar15 && (uVar11 != 0x3007 && uVar11 - 0x4e00 != 0x51a5)) && (8 < uVar11 - 0x3021)) {
          return 0;
        }
      }
    }
    uVar9 = local_2c[0];
    iVar12 = *(int *)(param_1 + 0x24);
    pcVar8 = *(char **)(iVar12 + 0x10);
    if (*pcVar8 == '\n') {
      *(undefined4 *)(iVar12 + 0x20) = 1;
      *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + 1;
    }
    else {
      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
    }
    *(char **)(iVar12 + 0x10) = pcVar8 + local_2c[0];
    if (pcVar8[local_2c[0]] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    uVar11 = xmlCurrentChar(param_1,local_2c);
    if ((0x1e < uVar11 - 0x20) || (-1 < (int)((0x40008001U >> (uVar11 - 0x20 & 0xff)) << 0x1f))) {
      iVar12 = 0;
LAB_00039eee:
      if (0xff < (int)uVar11) goto LAB_00039fc4;
      while (((((uVar11 & 0xffffffdf) - 0x41 < 0x1a || (uVar11 - 0xc0 < 0x17)) ||
              (uVar11 - 0xd8 < 0x1f || 0xf7 < (int)uVar11)) ||
             (((uVar11 - 0x30 < 10 || (uVar11 - 0x2d < 2)) ||
              ((uVar11 == 0x5f || uVar11 == 0x3a || (uVar11 == 0xb7))))))) {
        while( true ) {
          if (iVar12 < 0x65) {
            iVar12 = iVar12 + 1;
          }
          else {
            if ((*(int *)(param_1 + 0x124) == 0) &&
               (*(int *)(*(int *)(param_1 + 0x24) + 0x14) -
                *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa)) {
              FUN_00037af0(param_1);
            }
            if (*(int *)(param_1 + 0xac) == -1) {
              return 0;
            }
            iVar12 = 0;
          }
          iVar3 = *(int *)(param_1 + 0x24);
          pcVar8 = *(char **)(iVar3 + 0x10);
          uVar9 = uVar9 + local_2c[0];
          if (*pcVar8 == '\n') {
            *(undefined4 *)(iVar3 + 0x20) = 1;
            *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
          }
          else {
            *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
          }
          *(char **)(iVar3 + 0x10) = pcVar8 + local_2c[0];
          if (pcVar8[local_2c[0]] == '%') {
            xmlParserHandlePEReference(param_1);
          }
          uVar11 = xmlCurrentChar(param_1,local_2c);
          if (uVar11 == 0) {
            if ((*(int *)(param_1 + 0x124) == 0) &&
               (*(int *)(*(int *)(param_1 + 0x24) + 0x14) -
                *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa)) {
              FUN_00037af0(param_1);
            }
            if (*(int *)(param_1 + 0xac) == -1) {
              return 0;
            }
            uVar11 = xmlCurrentChar(param_1,local_2c);
            iVar12 = 0;
          }
          if (0x1e < uVar11 - 0x20) goto LAB_00039eee;
          if ((int)((0x40008001U >> (uVar11 - 0x20 & 0xff)) << 0x1f) < 0) goto LAB_00039e26;
          if ((int)uVar11 < 0x100) break;
LAB_00039fc4:
          iVar3 = xmlCharInRange(uVar11,xmlIsBaseCharGroup);
          if (iVar3 == 0) {
            bVar15 = 0x3006 < uVar11;
            if (uVar11 != 0x3007) {
              bVar15 = 0x51a4 < uVar11 - 0x4e00;
            }
            if ((((bVar15 && (uVar11 != 0x3007 && uVar11 - 0x4e00 != 0x51a5)) &&
                 (8 < uVar11 - 0x3021)) &&
                (iVar3 = xmlCharInRange(uVar11,xmlIsDigitGroup), iVar3 == 0)) &&
               ((iVar3 = xmlCharInRange(uVar11,xmlIsCombiningGroup), iVar3 == 0 &&
                (iVar3 = xmlCharInRange(uVar11,xmlIsExtenderGroup), iVar3 == 0))))
            goto LAB_00039e26;
          }
        }
      }
    }
    goto LAB_00039e26;
  }
  if (uVar7 < 0x1f) {
    if ((int)((0x40008001U >> (uVar7 & 0xff)) << 0x1f) < 0) {
      return 0;
    }
LAB_0003a02a:
    if (((((uVar11 != 0x5f && uVar11 != 0x3a) && (0x16 < uVar11 - 0xc0)) &&
         ((0x1e < uVar11 - 0xd8 &&
          (((((0x207 < uVar11 - 0xf8 && (0xd < uVar11 - 0x370)) && (0x1c80 < uVar11 - 0x37f)) &&
            ((1 < uVar11 - 0x200c && (0x11f < uVar11 - 0x2070)))) && (0x3ef < uVar11 - 0x2c00))))))
        && ((0xa7fe < uVar11 - 0x3001 && (0x4cf < uVar11 - 0xf900)))) &&
       ((0x20d < uVar11 - 0xfdf0 && ("d writer!\n" < (char *)(uVar11 - 0x10000))))) {
      return 0;
    }
  }
  else if (0x19 < (uVar11 & 0xffffffdf) - 0x41) goto LAB_0003a02a;
  iVar12 = *(int *)(param_1 + 0x24);
  pcVar8 = *(char **)(iVar12 + 0x10);
  if (*pcVar8 == '\n') {
    *(undefined4 *)(iVar12 + 0x20) = 1;
    *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + 1;
  }
  else {
    *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
  }
  *(char **)(iVar12 + 0x10) = pcVar8 + local_2c[0];
  if (pcVar8[local_2c[0]] == '%') {
    xmlParserHandlePEReference(param_1);
  }
  uVar11 = xmlCurrentChar(param_1,local_2c);
  if ((0x1e < uVar11 - 0x20) || (-1 < (int)((0x40008001U >> (uVar11 - 0x20 & 0xff)) << 0x1f))) {
    iVar12 = 0;
    do {
      if (((0x19 < (uVar11 & 0xffffffdf) - 0x41) && (10 < uVar11 - 0x30)) && (uVar11 != 0x5f)) {
        bVar15 = 0xb6 < uVar11;
        if (uVar11 != 0xb7) {
          bVar15 = uVar11 != 0x2d;
        }
        if ((((bVar15 && (uVar11 != 0xb7 && uVar11 != 0x2e)) && (0x16 < uVar11 - 0xc0)) &&
            ((0x1e < uVar11 - 0xd8 && ((0x285 < uVar11 - 0xf8 && (0x1c80 < uVar11 - 0x37f)))))) &&
           ((1 < uVar11 - 0x200c &&
            (((((1 < uVar11 - 0x203f && (0x11f < uVar11 - 0x2070)) && (0x3ef < uVar11 - 0x2c00)) &&
              ((0xa7fe < uVar11 - 0x3001 && (0x4cf < uVar11 - 0xf900)))) &&
             ((0x20d < uVar11 - 0xfdf0 && ("d writer!\n" < (char *)(uVar11 - 0x10000))))))))) break;
      }
      if (iVar12 < 0x65) {
        iVar12 = iVar12 + 1;
      }
      else {
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa)) {
          FUN_00037af0(param_1);
        }
        if (*(int *)(param_1 + 0xac) == -1) {
          return 0;
        }
        iVar12 = 0;
      }
      iVar3 = *(int *)(param_1 + 0x24);
      pcVar8 = *(char **)(iVar3 + 0x10);
      uVar9 = uVar9 + local_2c[0];
      if (*pcVar8 == '\n') {
        *(undefined4 *)(iVar3 + 0x20) = 1;
        *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      }
      *(char **)(iVar3 + 0x10) = pcVar8 + local_2c[0];
      if (pcVar8[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      uVar11 = xmlCurrentChar(param_1,local_2c);
    } while ((0x1e < uVar11 - 0x20) || (-1 < (int)((0x40008001U >> (uVar11 - 0x20 & 0xff)) << 0x1f))
            );
  }
LAB_00039e26:
  if (((int)uVar9 < 0xc351) || ((*(uint *)(param_1 + 0x168) & 0x80000) != 0)) {
    pcVar8 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if ((*pcVar8 != '\n') || (pcVar8[-1] != '\r')) {
      iVar12 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),(int)pcVar8 - uVar9,uVar9);
      return iVar12;
    }
    iVar12 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pcVar8 + ~uVar9,uVar9);
  }
  else {
    FUN_00035ac8(param_1,0x6e,&DAT_000c5858);
    iVar12 = 0;
  }
  return iVar12;
}
