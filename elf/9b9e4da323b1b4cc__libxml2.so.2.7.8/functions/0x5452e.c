// 功能：实现 htmlParseChunk：解析输入并执行相应处理流程；调用 FUN_00050c10、xmlCharEncInFunc、xmlParserInputBufferPush、FUN_000509aa、FUN_00050e52，使用字符串 "htmlParseChunk: context error "，并访问全局量 LAB_00054806，按多分支选择处理路径。
// 名称：htmlParseChunk
// 地址：0x5452e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlParseChunk(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  __int32_t **pp_Var4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  __int32_t *p_Var9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  char local_2d;
  ushort local_2c [4];

  if ((param_1 == (int *)0x0) || (piVar11 = (int *)param_1[9], piVar11 == (int *)0x0)) {
    FUN_00050c10(param_1,1,"htmlParseChunk: context error\n",0,0);
    return 1;
  }
  if (((param_3 < 1) || (param_2 == 0)) || (iVar2 = *piVar11, iVar2 == 0)) {
    if ((((param_1[0x2b] != -1) && (iVar2 = *piVar11, iVar2 != 0)) &&
        ((*(int *)(iVar2 + 0xc) != 0 &&
         ((*(int *)(iVar2 + 0x10) != 0 && (*(int *)(iVar2 + 0x14) != 0)))))) &&
       (iVar2 = xmlCharEncInFunc(), iVar2 < 0)) {
      FUN_00050c10(param_1,0x51,"encoder error\n",0,0);
      return 0x51;
    }
  }
  else if (param_1[0x2b] != -1) {
    iVar6 = piVar11[3];
    iVar12 = piVar11[4];
    iVar10 = **(int **)(iVar2 + 0x10);
    iVar2 = xmlParserInputBufferPush(iVar2,param_3,param_2);
    if (iVar2 < 0) {
      param_1[0x15] = -1;
      param_1[0x35] = 1;
      return -1;
    }
    piVar7 = (int *)param_1[9];
    piVar11 = *(int **)(*piVar7 + 0x10);
    iVar2 = *piVar11;
    iVar10 = iVar2 + (iVar6 - iVar10);
    piVar7[3] = iVar10;
    piVar7[4] = iVar10 + (iVar12 - iVar6);
    piVar7[5] = iVar2 + piVar11[1];
  }
  iVar2 = 0;
switchD_00054692_default:
  while( true ) {
    piVar11 = (int *)param_1[9];
    if (piVar11 == (int *)0x0) goto switchD_00054692_caseD_ffffffff;
    pcVar5 = (char *)piVar11[4];
    if (*piVar11 == 0) {
      iVar2 = piVar11[6];
    }
    else {
      iVar2 = *(int *)(*(int *)(*piVar11 + 0x10) + 4);
    }
    iVar2 = iVar2 - ((int)pcVar5 - piVar11[3]);
    if (iVar2 == 0) {
      if (param_4 == 0) goto LAB_00054806;
      FUN_000509aa(param_1);
      if ((param_1[0x2f] == 0) && (param_1[0x2b] != -1)) {
        param_1[0x2b] = -1;
        if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x34), pcVar8 != (code *)0x0)) {
          (*pcVar8)(param_1[1]);
        }
      }
      goto LAB_0005460c;
    }
    if (iVar2 < 1) goto LAB_00054806;
    local_2d = *pcVar5;
    if (local_2d != '\0') break;
    param_1[0x32] = param_1[0x32] + 1;
    piVar11[4] = (int)(pcVar5 + 1);
    piVar11[8] = piVar11[8] + 1;
  }
  switch(param_1[0x2b]) {
  case 0:
    if (((byte)(local_2d - 9) < 0x18) &&
       ((int)((0x800013U >> (uint)(byte)(local_2d - 9)) << 0x1f) < 0)) {
      FUN_00050e52(param_1);
      if (*piVar11 == 0) {
        iVar2 = piVar11[6];
      }
      else {
        iVar2 = *(int *)(*(int *)(*piVar11 + 0x10) + 4);
      }
      iVar2 = iVar2 - (piVar11[4] - piVar11[3]);
    }
    if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x2c), pcVar8 != (code *)0x0)) {
      iVar6 = param_1[1];
      uVar3 = __xmlDefaultSAXLocator();
      (*pcVar8)(iVar6,uVar3);
    }
    if (((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x30), pcVar8 != (code *)0x0)) &&
       (param_1[0x35] == 0)) {
      (*pcVar8)(param_1[1]);
    }
    local_2d = *(char *)piVar11[4];
    if ((local_2d == '<') && (((char *)piVar11[4])[1] == '!')) {
      pp_Var4 = __ctype_toupper_loc();
      iVar6 = *(int *)(param_1[9] + 0x10);
      p_Var9 = *pp_Var4;
      if (((p_Var9[*(byte *)(iVar6 + 2)] == 0x44) &&
          ((p_Var9[*(byte *)(iVar6 + 3)] == 0x4f && (p_Var9[*(byte *)(iVar6 + 4)] == 0x43)))) &&
         ((p_Var9[*(byte *)(iVar6 + 5)] == 0x54 &&
          (((p_Var9[*(byte *)(iVar6 + 6)] == 0x59 && (p_Var9[*(byte *)(iVar6 + 7)] == 0x50)) &&
           (p_Var9[*(byte *)(iVar6 + 8)] == 0x45)))))) {
joined_r0x000548d2:
        if ((param_4 != 0) || (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), -1 < iVar6)) {
          FUN_000519e0(param_1);
          goto LAB_0005477c;
        }
        goto LAB_00054806;
      }
    }
    goto LAB_000547e2;
  case 1:
    FUN_00050e52(param_1);
    pcVar5 = (char *)piVar11[4];
    if (*piVar11 == 0) {
      iVar2 = piVar11[6];
    }
    else {
      iVar2 = *(int *)(*(int *)(*piVar11 + 0x10) + 4);
    }
    iVar2 = iVar2 - ((int)pcVar5 - piVar11[3]);
    if (iVar2 < 2) goto switchD_00054692_caseD_ffffffff;
    local_2d = *pcVar5;
    if (local_2d != '<') {
LAB_000548e6:
      iVar6 = 6;
      goto LAB_000547e4;
    }
    if (pcVar5[1] != '!') {
      if (pcVar5[1] != '?') goto LAB_000548e6;
      if ((param_4 != 0) || (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), -1 < iVar6)) {
        FUN_0005214c(param_1);
        goto LAB_000547e2;
      }
      goto LAB_00054806;
    }
    if ((pcVar5[2] != '-') || (pcVar5[3] != '-')) {
      pp_Var4 = __ctype_toupper_loc();
      iVar6 = *(int *)(param_1[9] + 0x10);
      p_Var9 = *pp_Var4;
      if (((p_Var9[*(byte *)(iVar6 + 2)] != 0x44) ||
          (((p_Var9[*(byte *)(iVar6 + 3)] != 0x4f || (p_Var9[*(byte *)(iVar6 + 4)] != 0x43)) ||
           (p_Var9[*(byte *)(iVar6 + 5)] != 0x54)))) ||
         (((p_Var9[*(byte *)(iVar6 + 6)] != 0x59 || (p_Var9[*(byte *)(iVar6 + 7)] != 0x50)) ||
          (p_Var9[*(byte *)(iVar6 + 8)] != 0x45)))) {
        bVar14 = SBORROW4(iVar2,8);
        iVar6 = iVar2 + -8;
        bVar13 = iVar2 == 8;
        goto LAB_000548e4;
      }
      goto joined_r0x000548d2;
    }
    if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x2d,0x2d,0x3e,1,1), iVar6 < 0))
    goto LAB_00054806;
    FUN_00051e50(param_1);
LAB_000547e2:
    iVar6 = 1;
    goto LAB_000547e4;
  case 2:
    pcVar5 = "HPP: internal error, state == PI\n";
    break;
  case 3:
    pcVar5 = "HPP: internal error, state == DTD\n";
    break;
  case 4:
    FUN_00050e52(param_1);
    pcVar5 = (char *)piVar11[4];
    if (*piVar11 == 0) {
      iVar2 = piVar11[6];
    }
    else {
      iVar2 = *(int *)(*(int *)(*piVar11 + 0x10) + 4);
    }
    iVar2 = iVar2 - ((int)pcVar5 - piVar11[3]);
    if (1 < iVar2) {
      local_2d = *pcVar5;
      if (local_2d != '<') goto LAB_000548e6;
      if (pcVar5[1] == '!') {
        if ((pcVar5[2] != '-') || (pcVar5[3] != '-')) {
          bVar14 = SBORROW4(iVar2,3);
          iVar6 = iVar2 + -3;
          bVar13 = iVar2 == 3;
LAB_000548e4:
          if (!bVar13 && iVar6 < 0 == bVar14) goto LAB_000548e6;
          goto LAB_00054806;
        }
        if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x2d,0x2d,0x3e,1,1), iVar6 < 0))
        goto LAB_00054806;
        FUN_00051e50(param_1);
      }
      else {
        if (pcVar5[1] != '?') goto LAB_000548e6;
        if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), iVar6 < 0))
        goto LAB_00054806;
        FUN_0005214c(param_1);
      }
LAB_0005477c:
      iVar6 = 4;
      goto LAB_000547e4;
    }
    goto switchD_00054692_caseD_ffffffff;
  case 5:
    pcVar5 = "HPP: internal error, state == COMMENT\n";
    break;
  case 6:
    if (iVar2 == 1) goto LAB_00054806;
    if (local_2d == '<') {
      if (pcVar5[1] == '/') {
LAB_00054a28:
        iVar6 = 9;
        goto LAB_00054a2a;
      }
      if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), iVar6 < 0))
      goto LAB_00054806;
      iVar6 = FUN_00053344(param_1);
      if ((iVar6 == -1) || (iVar6 = param_1[0x2e], iVar6 == 0)) {
        if (**(char **)(param_1[9] + 0x10) == '>') goto LAB_00054a4e;
        goto switchD_00054692_default;
      }
      iVar10 = htmlTagLookup(iVar6);
      if (iVar10 == 0) {
        FUN_00050c10(param_1,0x321,"Tag %s invalid\n",iVar6,0);
      }
      iVar12 = param_1[9];
      pcVar5 = *(char **)(iVar12 + 0x10);
      if (*pcVar5 == '/') {
        if (pcVar5[1] != '>') goto LAB_00054ae0;
        param_1[0x32] = param_1[0x32] + 2;
        *(char **)(iVar12 + 0x10) = pcVar5 + 2;
        *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 2;
LAB_00054ab6:
        if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x3c), pcVar8 != (code *)0x0)) {
          (*pcVar8)(param_1[1],iVar6);
        }
      }
      else {
        if (*pcVar5 == '>') {
          xmlNextChar(param_1);
          if ((iVar10 == 0) || (*(char *)(iVar10 + 7) == '\0')) goto LAB_00054a1e;
          goto LAB_00054ab6;
        }
LAB_00054ae0:
        FUN_00050c10(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar6,0);
        iVar6 = xmlStrEqual(iVar6,param_1[0x2e]);
        if (iVar6 == 0) goto LAB_00054a1e;
        nodePop(param_1);
      }
      FUN_00050974(param_1);
    }
LAB_00054a1e:
    iVar6 = 7;
    goto LAB_000547e4;
  case 7:
    if (param_1[0x2c] != 0) {
      local_2c[0] = (ushort)(byte)param_1[0x2c];
      FUN_0005251a(param_1);
      if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x44), pcVar8 != (code *)0x0)) {
        (*pcVar8)(param_1[1],local_2c,1);
      }
      param_1[0x2c] = 0;
      param_1[0x33] = 0;
    }
    if (iVar2 != 1) {
      local_2d = *(char *)piVar11[4];
      cVar1 = ((char *)piVar11[4])[1];
      iVar10 = param_1[0x32];
      iVar6 = xmlStrEqual(param_1[0x2e],"script");
      if ((iVar6 == 0) && (iVar6 = xmlStrEqual(param_1[0x2e],"style"), iVar6 == 0)) {
        if (local_2d == '<') {
          if (cVar1 == '!') {
            pp_Var4 = __ctype_toupper_loc();
            iVar6 = *(int *)(param_1[9] + 0x10);
            p_Var9 = *pp_Var4;
            if ((((((p_Var9[*(byte *)(iVar6 + 2)] == 0x44) && (p_Var9[*(byte *)(iVar6 + 3)] == 0x4f)
                   ) && (p_Var9[*(byte *)(iVar6 + 4)] == 0x43)) &&
                 ((p_Var9[*(byte *)(iVar6 + 5)] == 0x54 && (p_Var9[*(byte *)(iVar6 + 6)] == 0x59))))
                && (p_Var9[*(byte *)(iVar6 + 7)] == 0x50)) && (p_Var9[*(byte *)(iVar6 + 8)] == 0x45)
               ) {
              if ((param_4 != 0) || (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), -1 < iVar6)) {
                FUN_00050c10(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
                FUN_000519e0(param_1);
                goto LAB_00054e7e;
              }
              goto LAB_00054806;
            }
            if ((*(char *)(piVar11[4] + 2) != '-') || (*(char *)(piVar11[4] + 3) != '-')) {
              if (3 < iVar2) goto LAB_00054cc8;
              goto LAB_00054806;
            }
            if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x2d,0x2d,0x3e,1,1), iVar6 < 0))
            goto LAB_00054806;
            FUN_00051e50(param_1);
          }
          else {
            if (cVar1 != '?') {
              if (cVar1 != '/') {
LAB_00054cc8:
                iVar6 = 6;
                goto LAB_00054a2a;
              }
              param_1[0x33] = 0;
              param_1[0x2b] = 9;
              goto switchD_00054692_default;
            }
            if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), iVar6 < 0))
            goto LAB_00054806;
            FUN_0005214c(param_1);
          }
          param_1[0x2b] = 7;
        }
        else if (local_2d == '&') {
          if ((param_4 == 0) && (iVar6 = FUN_00050b16(param_1,&DAT_000abb97,4), iVar6 < 0))
          goto LAB_00054806;
          FUN_0005382c(param_1);
        }
        else {
          if ((param_4 == 0) && (iVar6 = FUN_00050b16(param_1,&DAT_000abb9c,2), iVar6 < 0))
          goto LAB_00054806;
          param_1[0x33] = 0;
          FUN_000525c4(param_1);
        }
      }
      else {
        if ((param_4 == 0) &&
           ((iVar6 = FUN_000509d4(param_1,0x3c,0x2f,0,0,0), iVar6 < 0 ||
            (*(char *)(iVar6 + piVar11[4] + 2) == '\0')))) goto LAB_00054806;
        FUN_00051cb4(param_1);
        if ((local_2d == '<') && (cVar1 == '/')) goto LAB_00054a28;
      }
LAB_00054e7e:
      if (iVar10 == param_1[0x32]) {
        if (param_1[0xd] != 0) {
          FUN_00050c10(param_1,1,"detected an error in element content\n",0,0);
        }
LAB_00054a4e:
        xmlNextChar(param_1);
      }
      goto switchD_00054692_default;
    }
    if (((param_4 == 0) || (local_2d = *(char *)piVar11[4], local_2d == '<')) || (local_2d == '&'))
    goto LAB_00054806;
    if (*param_1 != 0) {
      if (((byte)(local_2d - 9) < 0x18) &&
         ((int)((0x800013U >> (uint)(byte)(local_2d - 9)) << 0x1f) < 0)) {
        pcVar8 = *(code **)(*param_1 + 0x48);
      }
      else {
        FUN_0005251a(param_1);
        pcVar8 = *(code **)(*param_1 + 0x44);
      }
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1[1],&local_2d,1);
      }
    }
    param_1[0x2c] = 0;
    param_1[0x33] = 0;
    piVar11[4] = piVar11[4] + 1;
    goto switchD_00054692_default;
  case 8:
    pcVar5 = "HPP: internal error, state == CDATA\n";
    break;
  case 9:
    if ((iVar2 == 1) || ((param_4 == 0 && (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), iVar6 < 0))))
    goto LAB_00054806;
    FUN_0005282c(param_1);
    if (param_1[0x2f] == 0) {
      iVar6 = 0xe;
    }
    else {
      iVar6 = 7;
    }
LAB_00054a2a:
    param_1[0x2b] = iVar6;
    param_1[0x33] = 0;
    goto switchD_00054692_default;
  case 10:
    pcVar5 = "HPP: internal error, state == ENTITY_DECL\n";
    break;
  case 0xb:
    pcVar5 = "HPP: internal error, state == ENTITY_VALUE\n";
    break;
  case 0xc:
    FUN_00050c10(param_1,1,"HPP: internal error, state == ATTRIBUTE_VALUE\n",0,0);
    iVar6 = 6;
    goto LAB_00054dba;
  case 0xd:
    pcVar5 = "HPP: internal error, state == XML_PARSER_SYSTEM_LITERAL\n";
    break;
  case 0xe:
    if (((byte)(local_2d - 9) < 0x18) &&
       ((int)((0x800013U >> (uint)(byte)(local_2d - 9)) << 0x1f) < 0)) {
      FUN_000525c4(param_1);
      goto LAB_00054806;
    }
    if (iVar2 == 1) goto LAB_00054806;
    if (local_2d != '<') {
LAB_00054eaa:
      param_1[0x15] = 5;
      param_1[3] = 0;
      goto LAB_00054eb2;
    }
    if (pcVar5[1] == '!') {
      if ((pcVar5[2] != '-') || (pcVar5[3] != '-')) {
        if (3 < iVar2) goto LAB_00054eaa;
        goto LAB_00054806;
      }
      if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x2d,0x2d,0x3e,1,1), iVar6 < 0))
      goto LAB_00054806;
      FUN_00051e50(param_1);
    }
    else {
      if (pcVar5[1] != '?') goto LAB_00054eaa;
      if ((param_4 == 0) && (iVar6 = FUN_000509d4(param_1,0x3e,0,0,0,1), iVar6 < 0))
      goto LAB_00054806;
      FUN_0005214c(param_1);
    }
    iVar6 = 0xe;
LAB_000547e4:
    param_1[0x2b] = iVar6;
    goto switchD_00054692_default;
  case 0xf:
    pcVar5 = "HPP: internal error, state == XML_PARSER_IGNORE\n";
    break;
  case 0x10:
    pcVar5 = "HPP: internal error, state == XML_PARSER_LITERAL\n";
    break;
  case -1:
    goto switchD_00054692_caseD_ffffffff;
  default:
    goto switchD_00054692_default;
  }
  FUN_00050c10(param_1,1,pcVar5,0,0);
  iVar6 = 7;
LAB_00054dba:
  param_1[0x2b] = iVar6;
  param_1[0x33] = 0;
  goto switchD_00054692_default;
switchD_00054692_caseD_ffffffff:
  if ((iVar2 == 0) && (param_4 != 0)) {
LAB_0005460c:
    FUN_000509aa(param_1);
    if ((param_1[0x2f] == 0) && (param_1[0x2b] != -1)) {
LAB_00054eb2:
      param_1[0x2b] = -1;
      if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x34), pcVar8 != (code *)0x0)) {
        (*pcVar8)(param_1[1]);
      }
    }
  }
LAB_00054806:
  if (param_1[2] != 0) {
    if (((param_4 == 0) && (param_1[0x2b] != -1)) && (param_1[0x2b] != 0xe)) goto LAB_00054862;
    iVar2 = xmlGetIntSubset();
    if (iVar2 == 0) {
      iVar2 = param_1[2];
      uVar3 = xmlCreateIntSubset(iVar2,"html","-//W3C//DTD HTML 4.0 Transitional//EN",
                                 "http://www.w3.org/TR/REC-html40/loose.dtd");
      *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    }
  }
  if (param_4 != 0) {
    iVar2 = param_1[0x2b];
    if (iVar2 != -1) {
      if ((iVar2 != 0xe) && (iVar2 != 1)) {
        param_1[0x15] = 5;
        param_1[3] = 0;
      }
      if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x34), pcVar8 != (code *)0x0)) {
        (*pcVar8)(param_1[1]);
      }
    }
    param_1[0x2b] = -1;
  }
LAB_00054862:
  return param_1[0x15];
}
