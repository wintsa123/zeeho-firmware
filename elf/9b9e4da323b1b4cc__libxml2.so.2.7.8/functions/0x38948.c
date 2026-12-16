// 功能：实现 xmlParsePI：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_0003446a、xmlParsePITarget，使用字符串 "PI declaration doesn\'t start and stop in the…"，并访问全局量 LAB_00038abc，根据条件分支处理。
// 名称：xmlParsePI
// 地址：0x38948
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParsePI(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int local_38;
  int local_2c [2];

  iVar14 = param_1[9];
  pcVar8 = *(char **)(iVar14 + 0x10);
  if (*pcVar8 != '<') {
    return;
  }
  if (pcVar8[1] != '?') {
    return;
  }
  uVar6 = param_1[0x2b];
  param_1[0x2b] = 2;
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar14 + 0x10) = pcVar8 + 2;
  *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 2;
  if (pcVar8[2] == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar2 = xmlParserInputGrow(param_1[9],0xfa), iVar2 < 1)) {
    xmlPopInput(param_1);
  }
  if (param_1[0x49] == 0) {
    iVar2 = param_1[9];
    if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
       (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
      FUN_0003446a(param_1);
    }
  }
  iVar2 = xmlParsePITarget(param_1);
  if (iVar2 == 0) {
    FUN_0003282c(param_1,0x2e,0);
  }
  else {
    pcVar8 = *(char **)(param_1[9] + 0x10);
    if ((*pcVar8 == '?') && (pcVar8[1] == '>')) {
      if (iVar14 != param_1[9]) {
        FUN_00033ec8(param_1,0x5a,"PI declaration doesn\'t start and stop in the same entity\n");
      }
      param_1[0x32] = param_1[0x32] + 2;
      iVar9 = param_1[9];
      iVar14 = *(int *)(iVar9 + 0x10);
      *(int *)(iVar9 + 0x10) = iVar14 + 2;
      *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 2;
      if (*(char *)(iVar14 + 2) == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(param_1[9] + 0x10) == '\0') &&
         (iVar14 = xmlParserInputGrow(param_1[9],0xfa), iVar14 < 1)) {
        xmlPopInput(param_1);
      }
      if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
         (pcVar10 = *(code **)(*param_1 + 0x4c), pcVar10 != (code *)0x0)) {
        (*pcVar10)(param_1[1],iVar2);
      }
    }
    else {
      pcVar8 = (char *)(*xmlMallocAtomic)(100);
      if (pcVar8 != (char *)0x0) {
        uVar11 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
        if ((0x17 < uVar11) || (-1 < (int)((0x800013U >> uVar11) << 0x1f))) {
          FUN_00033f7e(param_1,0x41,"ParsePI: PI %s space expected\n",iVar2);
        }
        xmlSkipBlankChars(param_1);
        iVar9 = 0;
        iVar3 = xmlCurrentChar(param_1,local_2c);
        iVar12 = 0;
        local_38 = 100;
LAB_00038abc:
        if (iVar3 < 0x100) {
          if (((1 < iVar3 - 9U) && (iVar3 != 0xd)) &&
             ((iVar3 < 0x20 ||
              ((iVar3 == 0x3f && (*(char *)(*(int *)(param_1[9] + 0x10) + 1) == '>'))))))
          goto LAB_00038ad8;
        }
        else if ((0xd6ff < iVar3 - 0x100U) &&
                ((0x1ffd < iVar3 - 0xe000U && (0xfffff < iVar3 - 0x10000U)))) {
LAB_00038ad8:
          pcVar8[iVar12] = '\0';
          if (iVar3 != 0x3f) {
            FUN_00033f7e(param_1,0x2f,"ParsePI: PI %s never end ...\n",iVar2);
            goto LAB_00038c16;
          }
          if (iVar14 != param_1[9]) {
            FUN_00033ec8(param_1,0x41,"PI declaration doesn\'t start and stop in the same entity\n")
            ;
          }
          param_1[0x32] = param_1[0x32] + 2;
          iVar9 = param_1[9];
          iVar14 = *(int *)(iVar9 + 0x10);
          *(int *)(iVar9 + 0x10) = iVar14 + 2;
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 2;
          if (*(char *)(iVar14 + 2) == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(param_1[9] + 0x10) == '\0') &&
             (iVar14 = xmlParserInputGrow(param_1[9],0xfa), iVar14 < 1)) {
            xmlPopInput(param_1);
          }
          if (((1 < uVar6) || (iVar14 = xmlStrEqual(iVar2,"oasis-xml-catalog"), iVar14 == 0)) ||
             (iVar14 = xmlCatalogGetDefaults(), 1 < iVar14 - 2U)) goto LAB_00038ce2;
          pcVar4 = pcVar8;
          goto LAB_00038ca0;
        }
        pcVar4 = pcVar8;
        if (local_38 <= iVar12 + 5) {
          local_38 = local_38 << 1;
          pcVar4 = (char *)(*xmlRealloc)(pcVar8,local_38);
          if (pcVar4 == (char *)0x0) goto code_r0x00038c10;
        }
        iVar9 = iVar9 + 1;
        if (0x32 < iVar9) {
          if (param_1[0x49] == 0) {
            iVar9 = 0;
            if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
              FUN_00034440(param_1);
            }
          }
          else {
            iVar9 = 0;
          }
        }
        pcVar8 = pcVar4 + iVar12;
        if (local_2c[0] == 1) {
          iVar12 = iVar12 + 1;
          *pcVar8 = (char)iVar3;
        }
        else {
          iVar3 = xmlCopyCharMultiByte(pcVar8,iVar3);
          iVar12 = iVar12 + iVar3;
        }
        iVar3 = param_1[9];
        pcVar8 = *(char **)(iVar3 + 0x10);
        if (*pcVar8 == '\n') {
          *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
          iVar5 = 1;
        }
        else {
          iVar5 = *(int *)(iVar3 + 0x20) + 1;
        }
        *(int *)(iVar3 + 0x20) = iVar5;
        *(char **)(iVar3 + 0x10) = pcVar8 + local_2c[0];
        if (pcVar8[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar3 = xmlCurrentChar(param_1,local_2c);
        pcVar8 = pcVar4;
        if (iVar3 == 0) {
          if (param_1[0x49] == 0) {
            iVar3 = param_1[9];
            if ((((*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) < 0x1f5) ||
                 (499 < *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10))) ||
                (FUN_0003446a(param_1), param_1[0x49] == 0)) &&
               (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
              FUN_00034440(param_1);
            }
          }
          iVar3 = xmlCurrentChar(param_1,local_2c);
        }
        goto LAB_00038abc;
      }
      xmlErrMemory(param_1,0);
    }
  }
  goto LAB_00038a54;
  while (pcVar4 = pcVar7 + 1, (int)((0x800013U >> (uint)(byte)(*pcVar7 - 9)) << 0x1f) < 0) {
LAB_00038ca0:
    pcVar7 = pcVar4;
    if (0x17 < (byte)(*pcVar7 - 9)) break;
  }
  iVar14 = xmlStrncmp(pcVar7,"catalog",7);
  if (iVar14 != 0) goto LAB_00038d54;
  pcVar4 = pcVar7 + 7;
  do {
    uVar11 = (uint)(byte)(*pcVar4 - 9);
    if (0x17 < uVar11) {
      if (*pcVar4 == '=') goto LAB_00038d0e;
      break;
    }
    pcVar4 = pcVar4 + 1;
  } while ((int)((0x800013U >> uVar11) << 0x1f) < 0);
  goto LAB_00038ce2;
  while (pcVar4 = pcVar4 + 1, (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) {
LAB_00038d0e:
    cVar1 = pcVar4[1];
    if (0x17 < (byte)(cVar1 - 9)) {
      if ((cVar1 == '\'') || (cVar1 == '\"')) {
        pcVar4 = pcVar4 + 2;
        pcVar7 = pcVar4;
        goto LAB_00038d2e;
      }
      break;
    }
  }
LAB_00038d54:
  iVar14 = 0;
  goto LAB_00038da0;
code_r0x00038c10:
  xmlErrMemory(param_1,0);
  goto LAB_00038c16;
  while (pcVar7 = pcVar13 + 1, cVar1 != *pcVar13) {
LAB_00038d2e:
    pcVar13 = pcVar7;
    if (*pcVar13 == '\0') {
      iVar14 = 0;
      goto LAB_00038da0;
    }
  }
  iVar14 = xmlStrndup(pcVar4,(int)pcVar13 - (int)pcVar4);
  do {
    pcVar13 = pcVar13 + 1;
    uVar11 = (uint)(byte)(*pcVar13 - 9);
    if (0x17 < uVar11) {
      if (*pcVar13 == '\0') {
        if (iVar14 == 0) goto LAB_00038ce2;
        iVar9 = xmlCatalogAddLocal(param_1[0x47],iVar14);
        param_1[0x47] = iVar9;
        goto LAB_00038dca;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar11) << 0x1f) < 0);
LAB_00038da0:
  FUN_00033e40(param_1,0x5d,"Catalog PI syntax error: %s\n",pcVar8);
  if (iVar14 != 0) {
LAB_00038dca:
    (*xmlFree)(iVar14);
  }
LAB_00038ce2:
  if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
     (pcVar10 = *(code **)(*param_1 + 0x4c), pcVar10 != (code *)0x0)) {
    (*pcVar10)(param_1[1],iVar2,pcVar8);
  }
LAB_00038c16:
  (*xmlFree)(pcVar8);
LAB_00038a54:
  param_1[0x2b] = uVar6;
  return;
}
