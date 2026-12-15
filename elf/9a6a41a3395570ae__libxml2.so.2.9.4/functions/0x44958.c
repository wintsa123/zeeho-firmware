// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00037b98、FUN_00036d44、xmlPopInput、xmlBufIsEmpty、xmlBufGetInputBase，使用字符串 "PP: internal error, state == PUBLIC_LITERAL "，并访问全局量 LAB_00044a5a，按多分支选择处理路径。
// 名称：FUN_00044958
// 地址：0x44958
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00044958(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  byte *pbVar20;
  code *pcVar21;
  int iVar22;
  char *pcVar23;
  undefined4 *puVar24;
  char *local_e4;
  undefined1 auStack_d0 [4];
  char *local_cc;
  char *local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [39];

  iVar16 = param_1[9];
  if (iVar16 == 0) {
    return 0;
  }
  if (0x1000 < *(int *)(iVar16 + 0x10) - *(int *)(iVar16 + 0xc)) {
    FUN_00037b98();
    param_1[0x33] = 0;
  }
  FUN_00036d44(param_1,&local_cc,&local_c8);
  iVar22 = param_1[0x2b];
  iVar16 = 0;
  local_e4 = "PP: internal error, state == PUBLIC_LITERAL\n";
switchD_00044a1e_default:
  if (iVar22 == -1) {
    return iVar16;
  }
  if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) {
    return 0;
  }
  while( true ) {
    piVar12 = (int *)param_1[9];
    if ((*(char *)piVar12[4] != '\0') || (param_1[10] < 2)) break;
    xmlPopInput(param_1);
  }
  if (*piVar12 == 0) {
    iVar5 = piVar12[6] - (piVar12[4] - piVar12[3]);
  }
  else {
    if ((param_1[0x2b] != 0) && (*(int *)(*piVar12 + 0x14) != 0)) {
      iVar22 = xmlBufIsEmpty();
      if (iVar22 == 0) {
        uVar8 = xmlBufGetInputBase(*(undefined4 *)(*(int *)param_1[9] + 0x10));
        puVar24 = (undefined4 *)param_1[9];
        iVar5 = puVar24[3];
        iVar22 = puVar24[4];
        xmlParserInputBufferPush(*puVar24,0,"");
        xmlBufSetInputBaseCur
                  (*(undefined4 *)(*(int *)param_1[9] + 0x10),(int *)param_1[9],uVar8,iVar22 - iVar5
                  );
      }
      piVar12 = (int *)param_1[9];
    }
    iVar5 = xmlBufUse(*(undefined4 *)(*piVar12 + 0x10));
    piVar12 = (int *)param_1[9];
    iVar5 = iVar5 - (piVar12[4] - piVar12[3]);
  }
  if (iVar5 < 1) {
    return iVar16;
  }
  iVar22 = param_1[0x2b];
  switch(iVar22) {
  case 0:
    if (param_1[0x40] == 0) {
      if (iVar5 < 4) {
        return iVar16;
      }
      local_c0[0] = *(undefined4 *)piVar12[4];
      uVar8 = xmlDetectCharEncoding(local_c0,4);
      xmlSwitchEncoding(param_1,uVar8);
      iVar22 = param_1[0x2b];
      goto switchD_00044a1e_default;
    }
    if (iVar5 == 1) {
      return iVar16;
    }
    cVar15 = *(char *)piVar12[4];
    if (cVar15 == '\0') {
      if ((*param_1 != 0) && (pcVar21 = *(code **)(*param_1 + 0x2c), pcVar21 != (code *)0x0)) {
        iVar22 = param_1[1];
        uVar8 = __xmlDefaultSAXLocator();
        (*pcVar21)(iVar22,uVar8);
      }
LAB_00044a5a:
      uVar8 = 4;
      goto LAB_00044a5e;
    }
    if (cVar15 == '<' && ((char *)piVar12[4])[1] == '?') {
      if (iVar5 < 5) {
        return iVar16;
      }
      if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3f,0x3e,0), iVar5 < 0)) {
        return iVar16;
      }
      if ((*param_1 != 0) && (pcVar21 = *(code **)(*param_1 + 0x2c), pcVar21 != (code *)0x0)) {
        iVar5 = param_1[1];
        uVar8 = __xmlDefaultSAXLocator();
        (*pcVar21)(iVar5,uVar8);
      }
      iVar5 = *(int *)(param_1[9] + 0x10);
      if ((((*(char *)(iVar5 + 2) == 'x') && (*(char *)(iVar5 + 3) == 'm')) &&
          (*(char *)(iVar5 + 4) == 'l')) &&
         ((uVar6 = (uint)(byte)(*(char *)(iVar5 + 5) - 9), uVar6 < 0x18 &&
          ((int)((0x800013U >> uVar6) << 0x1f) < 0)))) {
        iVar16 = iVar16 + 5;
        xmlParseXMLDecl(param_1);
        if (param_1[0x15] == 0x20) {
          FUN_00035904(param_1);
          return iVar22;
        }
        param_1[7] = *(int *)(param_1[9] + 0x34);
        if ((param_1[6] == 0) && (*(int *)(param_1[9] + 0x2c) != 0)) {
          iVar22 = xmlStrdup();
          param_1[6] = iVar22;
        }
        goto LAB_000456ac;
      }
      iVar5 = xmlCharStrdup("1.0");
      iVar22 = *param_1;
      param_1[5] = iVar5;
    }
    else {
      if ((*param_1 != 0) && (pcVar21 = *(code **)(*param_1 + 0x2c), pcVar21 != (code *)0x0)) {
        iVar22 = param_1[1];
        uVar8 = __xmlDefaultSAXLocator();
        (*pcVar21)(iVar22,uVar8);
      }
      iVar22 = xmlCharStrdup("1.0");
      param_1[5] = iVar22;
      if (iVar22 == 0) {
        xmlErrMemory(param_1,0);
        iVar22 = param_1[0x2b];
        goto switchD_00044a1e_default;
      }
LAB_000456ac:
      iVar22 = *param_1;
    }
    if (((iVar22 != 0) && (*(code **)(iVar22 + 0x30) != (code *)0x0)) && (param_1[0x35] == 0)) {
      (**(code **)(iVar22 + 0x30))(param_1[1]);
    }
    param_1[0x2b] = 1;
    iVar22 = 1;
    goto switchD_00044a1e_default;
  case 1:
    xmlSkipBlankChars(param_1);
    piVar12 = (int *)param_1[9];
    if (*piVar12 == 0) {
      iVar5 = piVar12[6] - (piVar12[4] - piVar12[3]);
    }
    else {
      iVar5 = xmlBufUse(*(undefined4 *)(*piVar12 + 0x10));
      piVar12 = (int *)param_1[9];
      iVar5 = iVar5 - (piVar12[4] - piVar12[3]);
    }
    if (iVar5 < 2) {
      return iVar16;
    }
    pcVar9 = (char *)piVar12[4];
    if (pcVar9[1] == '?' && *pcVar9 == '<') {
      if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3f,0x3e,0), iVar5 < 0)) {
LAB_00045700:
        param_1[0x49] = 2;
        return iVar16;
      }
      xmlParsePI(param_1);
      if (param_1[0x2b] == -1) {
        return iVar16;
      }
LAB_000450ec:
      param_1[0x2b] = 1;
      param_1[0x49] = 1;
      param_1[0x33] = 0;
      goto switchD_00044a1e_default;
    }
    if (pcVar9[1] == '!' && *pcVar9 == '<') {
      if (pcVar9[2] == '-') {
        if (pcVar9[3] == '-') {
          if ((param_2 == 0) &&
             (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x2d,0x2d,0x3e), iVar5 < 0))
          goto LAB_00045af8;
          xmlParseComment(param_1);
          if (param_1[0x2b] == -1) {
            return iVar16;
          }
          goto LAB_000450ec;
        }
      }
      else if (((pcVar9[2] == 'D') && (pcVar9[3] == 'O')) &&
              ((pcVar9[4] == 'C' &&
               ((((pcVar9[5] == 'T' && (pcVar9[6] == 'Y')) && (pcVar9[7] == 'P')) &&
                (pcVar9[8] == 'E')))))) {
        if ((param_2 == 0) && (iVar22 = FUN_000373c4(piVar12,param_1 + 0x33,0x3e,0,0), iVar22 < 0))
        {
          param_1[0x49] = 3;
          return iVar16;
        }
        param_1[0x36] = 1;
        param_1[0x49] = 0;
        param_1[0x33] = 0;
        xmlParseDocTypeDecl(param_1);
        if (param_1[0x2b] == -1) {
          return iVar16;
        }
        if (**(char **)(param_1[9] + 0x10) == '[') {
          param_1[0x2b] = 3;
          iVar22 = 3;
        }
        else {
          param_1[0x36] = 2;
          if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
             (pcVar21 = *(code **)(*param_1 + 0x68), pcVar21 != (code *)0x0)) {
            (*pcVar21)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
          }
          param_1[0x36] = 0;
          FUN_00037370(param_1);
          iVar22 = 4;
          param_1[0x2b] = 4;
        }
        goto switchD_00044a1e_default;
      }
      if (iVar5 < 9) {
        return iVar16;
      }
    }
    param_1[0x2b] = 6;
    param_1[0x49] = 6;
    FUN_00036d44(param_1,&local_cc,&local_c8);
    iVar22 = param_1[0x2b];
    goto switchD_00044a1e_default;
  case 2:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == PI\n";
    break;
  case 3:
    pcVar9 = (char *)(piVar12[4] - piVar12[3]);
    if ((int)pcVar9 < 0) {
      return 0;
    }
    if ((int)pcVar9 < param_1[0x33]) {
      pcVar9 = (char *)param_1[0x33];
    }
    iVar22 = xmlBufContent(*(undefined4 *)(*piVar12 + 0x10));
    pcVar23 = (char *)xmlBufUse(*(undefined4 *)(*(int *)param_1[9] + 0x10));
    if (pcVar9 < pcVar23) {
      cVar15 = '\0';
      do {
        if (cVar15 == '\0') goto LAB_000451b2;
LAB_00045136:
        if (pcVar9[iVar22] == cVar15) {
LAB_00045202:
          do {
            pcVar18 = pcVar9 + 1;
            while( true ) {
              while( true ) {
                pcVar9 = pcVar18;
                if (pcVar23 <= pcVar9) goto LAB_000451fc;
LAB_000451b2:
                cVar15 = pcVar9[iVar22];
                if (cVar15 == '<') break;
                if ((cVar15 == '\"') || (cVar15 == '\'')) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar23 <= pcVar9) goto LAB_0004514e;
                  goto LAB_00045136;
                }
                if (cVar15 != ']') goto LAB_00045202;
                pcVar18 = pcVar9 + 1;
                if (pcVar23 <= pcVar18) goto LAB_000451fc;
                cVar15 = pcVar18[iVar22];
                pcVar19 = pcVar18 + iVar22;
                if (cVar15 == ']') {
                  pcVar18 = pcVar9 + 2;
                }
                else {
                  while( true ) {
                    if (cVar15 == '>') {
                      param_1[0x33] = 0;
                      FUN_00041c70(param_1);
                      if (param_1[0x2b] == -1) {
                        return iVar16;
                      }
                      param_1[0x36] = 2;
                      if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
                         (pcVar21 = *(code **)(*param_1 + 0x68), pcVar21 != (code *)0x0)) {
                        (*pcVar21)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
                      }
                      param_1[0x36] = 0;
                      FUN_00037370(param_1);
                      if (param_1[0x2b] == -1) {
                        return iVar16;
                      }
                      param_1[0x33] = 0;
                      iVar22 = 4;
                      param_1[0x2b] = 4;
                      goto switchD_00044a1e_default;
                    }
                    if (0x17 < (byte)(cVar15 - 9)) break;
                    if ((0x800013U >> (uint)(byte)(cVar15 - 9) & 1) == 0) {
                      cVar15 = '\0';
                      goto LAB_00045144;
                    }
                    if (pcVar23 <= pcVar19 + (1 - iVar22)) goto LAB_000451fc;
                    pcVar19 = pcVar19 + 1;
                    cVar15 = *pcVar19;
                  }
                }
              }
              if ((((pcVar23 <= pcVar9 + 4) || (pcVar18 = pcVar9 + iVar22, pcVar18[1] != '!')) ||
                  (pcVar18[2] != '-')) || (pcVar18[3] != '-')) break;
              pcVar19 = pcVar9 + 3;
              pcVar14 = pcVar9;
              do {
                pcVar9 = pcVar14;
                pcVar3 = pcVar18;
                if (pcVar23 <= pcVar19) goto LAB_000451fc;
                pcVar18 = pcVar3 + 1;
                pcVar19 = pcVar9 + 4;
                pcVar14 = pcVar9 + 1;
              } while (((*pcVar3 != '-') || (*pcVar18 != '-')) || (pcVar3[2] != '>'));
              pcVar18 = pcVar9 + 3;
            }
          } while( true );
        }
        pcVar18 = pcVar9 + 1;
LAB_00045144:
        pcVar9 = pcVar18;
      } while (pcVar18 < pcVar23);
      if (cVar15 != '\0') goto LAB_0004514e;
    }
LAB_000451fc:
    param_1[0x33] = (int)pcVar9;
    return iVar16;
  case 4:
    xmlSkipBlankChars(param_1);
    piVar12 = (int *)param_1[9];
    if (*piVar12 == 0) {
      iVar5 = piVar12[6] - (piVar12[4] - piVar12[3]);
    }
    else {
      iVar5 = xmlBufUse(*(undefined4 *)(*piVar12 + 0x10));
      piVar12 = (int *)param_1[9];
      iVar5 = iVar5 - (piVar12[4] - piVar12[3]);
    }
    if (iVar5 < 2) {
      return iVar16;
    }
    pcVar9 = (char *)piVar12[4];
    if (pcVar9[1] == '?' && *pcVar9 == '<') {
      if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3f,0x3e,0), iVar5 < 0))
      goto LAB_00045700;
      xmlParsePI(param_1);
      if (param_1[0x2b] == -1) {
        return iVar16;
      }
LAB_00044faa:
      param_1[0x2b] = 4;
      param_1[0x49] = 1;
    }
    else {
      if (pcVar9[1] == '!' && *pcVar9 == '<') {
        if ((pcVar9[2] == '-') && (pcVar9[3] == '-')) {
          if ((param_2 == 0) &&
             (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x2d,0x2d,0x3e), iVar5 < 0)) {
LAB_00045af8:
            param_1[0x49] = 5;
            return iVar16;
          }
          xmlParseComment(param_1);
          if (param_1[0x2b] == -1) {
            return iVar16;
          }
          goto LAB_00044faa;
        }
        if (iVar5 < 4) {
          return iVar16;
        }
      }
      param_1[0x2b] = 6;
      if (param_1[0x49] == 0) {
        param_1[0x49] = 6;
      }
      FUN_00036d44(param_1,&local_cc,&local_c8);
      iVar22 = param_1[0x2b];
    }
    goto switchD_00044a1e_default;
  case 5:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == COMMENT\n";
    break;
  case 6:
    iVar22 = param_1[0x52];
    local_c4 = 0;
    local_c0[0] = 0;
    if ((iVar5 == 1) && (param_1[10] == 1)) {
      return iVar16;
    }
    if (*(char *)piVar12[4] != '<') goto LAB_00044a5a;
    if (param_2 == 0) {
      if (param_1[0x49] == 0) {
        iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3e,0,0);
        if (iVar5 < 0) {
          return iVar16;
        }
      }
      else if (local_c8 == (char *)0x0 || local_c8 <= (char *)piVar12[4]) {
        return iVar16;
      }
    }
    if ((param_1[0x3b] == 0) || (*(int *)param_1[0x3a] == -2)) {
      FUN_00036a30(param_1,0xffffffff);
      if (param_1[0x51] == 0) goto LAB_00045326;
LAB_00044d5e:
      iVar5 = FUN_000402dc(param_1,&local_c4,local_c0,auStack_d0);
    }
    else {
      FUN_00036a30(param_1);
      if (param_1[0x51] != 0) goto LAB_00044d5e;
LAB_00045326:
      iVar5 = xmlParseStartTag(param_1);
    }
    if (param_1[0x2b] == -1) {
      return iVar16;
    }
    if (iVar5 == 0) {
      iVar22 = param_1[0x3b];
      if (0 < iVar22) {
        iVar5 = iVar22 + -1;
        param_1[0x3b] = iVar5;
        if (iVar5 == 0) {
          iVar10 = param_1[0x3d];
          iVar22 = iVar10;
        }
        else {
          iVar10 = param_1[0x3d];
          iVar22 = iVar10 + (iVar22 + 0x3ffffffe) * 4;
        }
        param_1[0x3a] = iVar22;
        *(undefined4 *)(iVar10 + iVar5 * 4) = 0xffffffff;
      }
      goto LAB_00044a64;
    }
    if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (param_1[2] != 0)) &&
       ((param_1[0xd] != 0 && (param_1[0xd] == *(int *)(param_1[2] + 0xc))))) {
      uVar6 = xmlValidateRoot(param_1 + 0x1b);
      param_1[0x19] = param_1[0x19] & uVar6;
    }
    iVar10 = param_1[9];
    pcVar9 = *(char **)(iVar10 + 0x10);
    if (*pcVar9 == '/') {
      if (pcVar9[1] == '>') {
        iVar13 = *(int *)(iVar10 + 0x20);
        param_1[0x32] = param_1[0x32] + 2;
        *(char **)(iVar10 + 0x10) = pcVar9 + 2;
        *(int *)(iVar10 + 0x20) = iVar13 + 2;
        cVar15 = pcVar9[2];
        if (cVar15 == '%') {
          xmlParserHandlePEReference(param_1);
          iVar10 = param_1[9];
          cVar15 = **(char **)(iVar10 + 0x10);
        }
        if ((cVar15 == '\0') && (iVar10 = xmlParserInputGrow(iVar10,0xfa), iVar10 < 1)) {
          xmlPopInput(param_1);
        }
        if (param_1[0x51] == 0) {
          if (((*param_1 != 0) && (pcVar21 = *(code **)(*param_1 + 0x3c), pcVar21 != (code *)0x0))
             && (param_1[0x35] == 0)) {
            (*pcVar21)(param_1[1],iVar5);
          }
        }
        else {
          if (((*param_1 != 0) && (pcVar21 = *(code **)(*param_1 + 0x78), pcVar21 != (code *)0x0))
             && (param_1[0x35] == 0)) {
            (*pcVar21)(param_1[1],iVar5,local_c4,local_c0[0]);
          }
          if (0 < param_1[0x52] - iVar22) {
            FUN_00036ce8(param_1 + 0x52,param_1 + 0x54);
          }
        }
        if (param_1[0x2b] == -1) {
          return iVar16;
        }
        iVar22 = param_1[0x3b];
        if (0 < iVar22) {
          iVar5 = iVar22 + -1;
          param_1[0x3b] = iVar5;
          if (iVar5 == 0) {
            iVar10 = param_1[0x3d];
            iVar22 = iVar10;
          }
          else {
            iVar10 = param_1[0x3d];
            iVar22 = iVar10 + (iVar22 + 0x3ffffffe) * 4;
          }
          param_1[0x3a] = iVar22;
          *(undefined4 *)(iVar10 + iVar5 * 4) = 0xffffffff;
        }
        param_1[0x49] = 1;
        if (param_1[0x2f] == 0) {
          iVar22 = 0xe;
        }
        else {
          iVar22 = 7;
        }
        param_1[0x2b] = iVar22;
        goto switchD_00044a1e_default;
      }
LAB_00044db4:
      FUN_00036b28(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar5);
      nodePop(param_1);
      iVar10 = param_1[0x3b];
      if (0 < iVar10) {
        iVar13 = iVar10 + -1;
        param_1[0x3b] = iVar13;
        if (iVar13 == 0) {
          iVar11 = param_1[0x3d];
          iVar10 = iVar11;
        }
        else {
          iVar11 = param_1[0x3d];
          iVar10 = iVar11 + (iVar10 + 0x3ffffffe) * 4;
        }
        param_1[0x3a] = iVar10;
        *(undefined4 *)(iVar11 + iVar13 * 4) = 0xffffffff;
      }
    }
    else {
      if (*pcVar9 != '>') goto LAB_00044db4;
      xmlNextChar(param_1);
    }
    uVar4 = local_c0[0];
    uVar8 = local_c4;
    if (param_1[0x51] == 0) {
      namePush(param_1,iVar5);
    }
    else {
      iVar11 = param_1[0x52];
      iVar13 = param_1[0x2f];
      iVar10 = param_1[0x30];
      if (iVar13 < iVar10) {
LAB_00044e60:
        iVar10 = iVar13 * 0xc;
        *(int *)(param_1[0x31] + iVar13 * 4) = iVar5;
        param_1[0x2e] = iVar5;
        *(undefined4 *)(param_1[0x56] + iVar10) = uVar8;
        *(undefined4 *)(param_1[0x56] + iVar10 + 4) = uVar4;
        *(int *)(param_1[0x56] + iVar10 + 8) = iVar11 - iVar22;
        param_1[0x2f] = iVar13 + 1;
      }
      else {
        param_1[0x30] = iVar10 << 1;
        iVar10 = (*xmlRealloc)(param_1[0x31],iVar10 << 3);
        if (iVar10 != 0) {
          param_1[0x31] = iVar10;
          iVar10 = (*xmlRealloc)(param_1[0x56],param_1[0x30] * 0xc);
          if (iVar10 != 0) {
            iVar13 = param_1[0x2f];
            param_1[0x56] = iVar10;
            goto LAB_00044e60;
          }
        }
        param_1[0x30] = param_1[0x30] / 2;
        xmlErrMemory(param_1,0);
      }
    }
    iVar22 = 7;
    param_1[0x2b] = 7;
    param_1[0x49] = 1;
    goto switchD_00044a1e_default;
  case 7:
    if ((iVar5 == 1) && (param_1[10] == 1)) {
      return iVar16;
    }
    pcVar9 = (char *)piVar12[4];
    cVar15 = *pcVar9;
    cVar1 = pcVar9[1];
    bVar2 = cVar15 != '<';
    if (cVar1 == '/' && cVar15 == '<') {
      param_1[0x2b] = 9;
      iVar22 = 9;
      goto switchD_00044a1e_default;
    }
    iVar22 = piVar12[9];
    if (cVar1 != '?' || bVar2) {
      if (cVar1 != '!' && !bVar2) {
        param_1[0x2b] = 6;
        iVar22 = 6;
        goto switchD_00044a1e_default;
      }
      if (cVar1 != '!' || bVar2) {
        if (cVar15 == '&') {
          if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3b,0,0), iVar5 < 0))
          {
            return iVar16;
          }
          xmlParseReference(param_1);
          goto LAB_00044f20;
        }
      }
      else {
        if (pcVar9[2] == '-') {
          if (pcVar9[3] == '-') {
            if (iVar5 < 4) {
              return iVar16;
            }
            piVar12[4] = (int)(pcVar9 + 4);
            iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x2d,0x2d,0x3e);
            *(int *)(param_1[9] + 0x10) = *(int *)(param_1[9] + 0x10) + -4;
            if ((param_2 == 0) && (iVar5 < 0)) goto LAB_00045af8;
            xmlParseComment(param_1);
            param_1[0x2b] = 7;
            param_1[0x49] = 1;
            goto LAB_00044f20;
          }
        }
        else if ((((pcVar9[2] == '[') && (pcVar9[3] == 'C')) && (pcVar9[4] == 'D')) &&
                (((pcVar9[5] == 'A' && (pcVar9[6] == 'T')) &&
                 ((pcVar9[7] == 'A' && (pcVar9[8] == '[')))))) {
          iVar22 = piVar12[8];
          param_1[0x32] = param_1[0x32] + 9;
          piVar12[4] = (int)(pcVar9 + 9);
          piVar12[8] = iVar22 + 9;
          if (pcVar9[9] == '%') {
            xmlParserHandlePEReference(param_1);
            piVar12 = (int *)param_1[9];
          }
          if ((*(char *)piVar12[4] == '\0') &&
             (iVar22 = xmlParserInputGrow(piVar12,0xfa), iVar22 < 1)) {
            xmlPopInput(param_1);
          }
          param_1[0x2b] = 8;
          iVar22 = 8;
          goto switchD_00044a1e_default;
        }
        if (iVar5 < 9) {
          return iVar16;
        }
      }
      if (iVar5 < 300 && (param_1[10] == 1 && param_2 == 0)) {
        if (param_1[0x49] == 0) {
          iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3c,0,0);
          if (iVar5 < 0) {
            return iVar16;
          }
        }
        else if (local_cc < pcVar9 || local_cc == (char *)0x0) {
          return iVar16;
        }
      }
      param_1[0x33] = 0;
      xmlParseCharData(param_1);
    }
    else {
      if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3f,0x3e,0), iVar5 < 0))
      goto LAB_00045700;
      xmlParsePI(param_1);
      param_1[0x2b] = 7;
      param_1[0x49] = 1;
    }
LAB_00044f20:
    while( true ) {
      pcVar23 = *(char **)(param_1[9] + 0x10);
      if ((*pcVar23 != '\0') || (param_1[10] < 2)) break;
      xmlPopInput(param_1);
    }
    if (*(int *)(param_1[9] + 0x24) == iVar22 && pcVar9 == pcVar23) {
      FUN_00035ac8(param_1,1,"detected an error in element content\n");
      FUN_00035904(param_1);
    }
    iVar22 = param_1[0x2b];
    goto switchD_00044a1e_default;
  case 8:
    uVar6 = FUN_000373c4(param_1[9],param_1 + 0x33,0x5d,0x5d,0x3e);
    if ((int)uVar6 < 0) {
      if (iVar5 < 0x12e) {
        return iVar16;
      }
      iVar5 = param_1[9];
      iVar22 = *(int *)(iVar5 + 0x10);
      if (iVar22 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_00036874(iVar22,300,0);
        if (iVar10 < 0) {
          pbVar20 = (byte *)(iVar22 - iVar10);
          *(byte **)(iVar5 + 0x10) = pbVar20;
          goto LAB_00045a26;
        }
      }
      iVar5 = *param_1;
      if ((iVar5 != 0) && (param_1[0x35] == 0)) {
        if (*(code **)(iVar5 + 100) == (code *)0x0) {
          if (*(code **)(iVar5 + 0x44) != (code *)0x0) {
            (**(code **)(iVar5 + 0x44))(param_1[1],iVar22,iVar10);
          }
        }
        else {
          (**(code **)(iVar5 + 100))(param_1[1],iVar22,iVar10);
        }
      }
      if (param_1[0x2b] == -1) {
        return iVar16;
      }
      iVar22 = param_1[9];
      if (iVar10 == 0) {
        pcVar9 = *(char **)(iVar22 + 0x10);
      }
      else {
        pcVar18 = *(char **)(iVar22 + 0x10);
        iVar5 = param_1[0x32];
        pcVar9 = pcVar18 + iVar10;
        pcVar23 = pcVar18;
        do {
          pcVar19 = pcVar23 + 1;
          if (*pcVar23 == '\n') {
            *(undefined4 *)(iVar22 + 0x20) = 1;
            *(int *)(iVar22 + 0x1c) = *(int *)(iVar22 + 0x1c) + 1;
          }
          else {
            *(int *)(iVar22 + 0x20) = *(int *)(iVar22 + 0x20) + 1;
          }
          param_1[0x32] = (int)(pcVar19 + (iVar5 - (int)pcVar18));
          *(char **)(iVar22 + 0x10) = pcVar19;
          pcVar23 = pcVar19;
        } while (pcVar9 != pcVar19);
      }
      cVar15 = *pcVar9;
      if (cVar15 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar22 = param_1[9];
        cVar15 = **(char **)(iVar22 + 0x10);
      }
      if ((cVar15 == '\0') && (iVar22 = xmlParserInputGrow(iVar22,0xfa), iVar22 < 1)) {
        xmlPopInput(param_1);
      }
LAB_0004514e:
      param_1[0x33] = 0;
      return iVar16;
    }
    iVar5 = param_1[9];
    iVar22 = *(int *)(iVar5 + 0x10);
    if (uVar6 == 0 || iVar22 == 0) {
      uVar17 = 0;
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00036874(iVar22,uVar6,1);
      uVar17 = uVar7 >> 0x1f;
    }
    if (uVar6 != uVar7) {
      uVar17 = 1;
    }
    if (uVar17 != 0) {
      pbVar20 = (byte *)(iVar22 - uVar7);
      *(byte **)(iVar5 + 0x10) = pbVar20;
LAB_00045a26:
      snprintf((char *)local_c0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar20,
               (uint)pbVar20[1],(uint)pbVar20[2],(uint)pbVar20[3]);
      __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",local_c0,0);
      return 0;
    }
    iVar10 = *param_1;
    if (iVar10 != 0) {
      if (uVar6 == 0) {
        pcVar21 = *(code **)(iVar10 + 100);
        if ((((pcVar21 != (code *)0x0) && (param_1[0x35] == 0)) &&
            (8 < iVar22 - *(int *)(iVar5 + 0xc))) &&
           (iVar22 = strncmp((char *)(iVar22 + -9),"<![CDATA[",9), iVar22 == 0)) {
          (*pcVar21)(param_1[1],"",0);
        }
      }
      else if (param_1[0x35] == 0) {
        if (*(code **)(iVar10 + 100) == (code *)0x0) {
          if (*(code **)(iVar10 + 0x44) != (code *)0x0) {
            (**(code **)(iVar10 + 0x44))(param_1[1],iVar22,uVar6);
          }
        }
        else {
          (**(code **)(iVar10 + 100))(param_1[1],iVar22,uVar6);
        }
      }
    }
    if (param_1[0x2b] == -1) {
      return iVar16;
    }
    iVar22 = param_1[9];
    iVar5 = param_1[0x32];
    pcVar23 = *(char **)(iVar22 + 0x10);
    pcVar9 = pcVar23;
    do {
      pcVar18 = pcVar9 + 1;
      if (*pcVar9 == '\n') {
        *(undefined4 *)(iVar22 + 0x20) = 1;
        *(int *)(iVar22 + 0x1c) = *(int *)(iVar22 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar22 + 0x20) = *(int *)(iVar22 + 0x20) + 1;
      }
      param_1[0x32] = (int)(pcVar18 + (iVar5 - (int)pcVar23));
      *(char **)(iVar22 + 0x10) = pcVar18;
      pcVar9 = pcVar18;
    } while (pcVar23 + uVar6 + 3 != pcVar18);
    cVar15 = pcVar23[uVar6 + 3];
    if (cVar15 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar22 = param_1[9];
      cVar15 = **(char **)(iVar22 + 0x10);
    }
    if ((cVar15 == '\0') && (iVar22 = xmlParserInputGrow(iVar22,0xfa), iVar22 < 1)) {
      xmlPopInput(param_1);
    }
    iVar22 = 7;
    param_1[0x2b] = 7;
    param_1[0x33] = 0;
    goto switchD_00044a1e_default;
  case 9:
    if (iVar5 == 1) {
      return iVar16;
    }
    if (param_2 == 0) {
      if (param_1[0x49] == 0) {
        iVar22 = FUN_000373c4(param_1[9],param_1 + 0x33,0x3e,0,0);
        if (iVar22 < 0) {
          return iVar16;
        }
      }
      else {
        if (local_c8 == (char *)0x0) {
          return iVar16;
        }
        if (local_c8 <= (char *)piVar12[4]) {
          return iVar16;
        }
      }
    }
    if (param_1[0x51] == 0) {
      FUN_0003f928(param_1);
    }
    else {
      iVar22 = param_1[0x2f] * 0xc + param_1[0x56];
      FUN_00041114(param_1,*(undefined4 *)(iVar22 + -0xc),*(undefined4 *)(iVar22 + -8),0,
                   *(undefined4 *)(iVar22 + -4),0);
      iVar22 = param_1[0x2f];
      if (0 < iVar22) {
        iVar5 = iVar22 + -1;
        param_1[0x2f] = iVar5;
        if (iVar5 == 0) {
          iVar10 = param_1[0x31];
          iVar22 = 0;
        }
        else {
          iVar10 = param_1[0x31];
          iVar22 = *(int *)(iVar10 + (iVar22 + 0x3ffffffe) * 4);
        }
        param_1[0x2e] = iVar22;
        *(undefined4 *)(iVar10 + iVar5 * 4) = 0;
      }
    }
    if (param_1[0x2b] == -1) {
      return iVar16;
    }
    if (param_1[0x2f] == 0) {
      param_1[0x2b] = 0xe;
      iVar22 = 0xe;
    }
    else {
      param_1[0x2b] = 7;
      iVar22 = 7;
    }
    goto switchD_00044a1e_default;
  case 10:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == ENTITY_DECL\n";
    goto LAB_00044aba;
  case 0xb:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == ENTITY_VALUE\n";
    break;
  case 0xc:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == ATTRIBUTE_VALUE\n";
    goto LAB_00044a9a;
  case 0xd:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == SYSTEM_LITERAL\n";
    goto LAB_00044a9a;
  case 0xe:
    xmlSkipBlankChars(param_1);
    piVar12 = (int *)param_1[9];
    if (*piVar12 == 0) {
      iVar5 = piVar12[6] - (piVar12[4] - piVar12[3]);
    }
    else {
      iVar5 = xmlBufUse(*(undefined4 *)(*piVar12 + 0x10));
      piVar12 = (int *)param_1[9];
      iVar5 = iVar5 - (piVar12[4] - piVar12[3]);
    }
    if (iVar5 < 2) {
      return iVar16;
    }
    pcVar9 = (char *)piVar12[4];
    if (pcVar9[1] != '?' || *pcVar9 != '<') {
      if (pcVar9[1] == '!' && *pcVar9 == '<') {
        if ((pcVar9[2] == '-') && (pcVar9[3] == '-')) {
          if ((param_2 == 0) &&
             (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x2d,0x2d,0x3e), iVar5 < 0))
          goto LAB_00045af8;
          xmlParseComment(param_1);
          if (param_1[0x2b] == -1) {
            return iVar16;
          }
          goto LAB_00044b32;
        }
        if (iVar5 < 4) {
          return iVar16;
        }
      }
      uVar8 = 5;
LAB_00044a5e:
      FUN_00035ac8(param_1,uVar8,0);
LAB_00044a64:
      FUN_00035904(param_1);
      if (*param_1 == 0) {
        return iVar16;
      }
      pcVar21 = *(code **)(*param_1 + 0x34);
      if (pcVar21 == (code *)0x0) {
        return iVar16;
      }
      (*pcVar21)(param_1[1]);
      return iVar16;
    }
    if ((param_2 == 0) && (iVar5 = FUN_000373c4(piVar12,param_1 + 0x33,0x3f,0x3e,0), iVar5 < 0))
    goto LAB_00045700;
    xmlParsePI(param_1);
    if (param_1[0x2b] == -1) {
      return iVar16;
    }
LAB_00044b32:
    param_1[0x2b] = 0xe;
    param_1[0x49] = 1;
    goto switchD_00044a1e_default;
  case 0xf:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = "PP: internal error, state == IGNORE";
LAB_00044aba:
    (*pcVar21)(*puVar24,pcVar9);
    iVar22 = 3;
    param_1[0x2b] = 3;
    goto switchD_00044a1e_default;
  case 0x10:
    puVar24 = (undefined4 *)__xmlGenericError();
    pcVar21 = (code *)*puVar24;
    puVar24 = (undefined4 *)__xmlGenericErrorContext();
    pcVar9 = local_e4;
LAB_00044a9a:
    (*pcVar21)(*puVar24,pcVar9);
    iVar22 = 6;
    param_1[0x2b] = 6;
    goto switchD_00044a1e_default;
  case -1:
    goto switchD_00044a1e_caseD_ffffffff;
  default:
    goto switchD_00044a1e_default;
  }
  (*pcVar21)(*puVar24,pcVar9);
  iVar22 = 7;
  param_1[0x2b] = 7;
  goto switchD_00044a1e_default;
switchD_00044a1e_caseD_ffffffff:
  return iVar16;
}
