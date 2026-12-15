// 功能：实现 xmlParseEntityDecl：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "Space required after \'<!ENTITY\' "，并访问全局量 LAB_00039452，根据条件分支处理。
// 名称：xmlParseEntityDecl
// 地址：0x38fa8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseEntityDecl(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  bool bVar11;
  int local_30;
  int local_2c [2];

  iVar10 = param_1[9];
  local_30 = 0;
  local_2c[0] = 0;
  pcVar4 = *(char **)(iVar10 + 0x10);
  if (*pcVar4 != '<') {
    return;
  }
  if (pcVar4[1] != '!') {
    return;
  }
  if (pcVar4[2] != 'E') {
    return;
  }
  if (pcVar4[3] != 'N') {
    return;
  }
  if (pcVar4[4] != 'T') {
    return;
  }
  if (pcVar4[5] != 'I') {
    return;
  }
  if (pcVar4[6] != 'T') {
    return;
  }
  if (pcVar4[7] != 'Y') {
    return;
  }
  if (((param_1[0x49] == 0) && (500 < (int)pcVar4 - *(int *)(iVar10 + 0xc))) &&
     (*(int *)(iVar10 + 0x14) - (int)pcVar4 < 500)) {
    FUN_0003446a();
  }
  param_1[0x32] = param_1[0x32] + 8;
  iVar5 = param_1[9];
  iVar3 = *(int *)(iVar5 + 0x10);
  *(int *)(iVar5 + 0x10) = iVar3 + 8;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 8;
  if (*(char *)(iVar3 + 8) == '%') {
    xmlParserHandlePEReference(param_1);
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar3 = xmlParserInputGrow(param_1[9],0xfa), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  iVar3 = xmlSkipBlankChars(param_1);
  if (iVar3 == 0) {
    FUN_00033ec8(param_1,0x41,"Space required after \'<!ENTITY\'\n");
  }
  if (**(char **)(param_1[9] + 0x10) == '%') {
    xmlNextChar(param_1);
    iVar3 = xmlSkipBlankChars(param_1);
    if (iVar3 == 0) {
      FUN_00033ec8(param_1,0x41,"Space required after \'%\'\n");
    }
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  iVar3 = xmlParseName(param_1);
  if (iVar3 == 0) {
    FUN_00033ec8(param_1,0x44,"xmlParseEntityDecl: no name\n");
    return;
  }
  iVar5 = xmlStrchr(iVar3,0x3a);
  if (iVar5 != 0) {
    FUN_00033052(param_1,0xcd,"colon are forbidden from entities names \'%s\'\n",iVar3,0,0);
  }
  iVar5 = xmlSkipBlankChars(param_1);
  if (iVar5 == 0) {
    FUN_00033ec8(param_1,0x41,"Space required after the entity name\n");
  }
  param_1[0x2b] = 10;
  cVar1 = **(char **)(param_1[9] + 0x10);
  if (bVar11) {
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      iVar5 = xmlParseEntityValue(param_1,local_2c);
      if (iVar5 != 0) {
        iVar8 = 0;
        if (*param_1 != 0) {
          if (param_1[0x35] == 0) {
            pcVar9 = *(code **)(*param_1 + 0x18);
            iVar8 = 0;
            if (pcVar9 == (code *)0x0) goto LAB_00039452;
            (*pcVar9)(param_1[1],iVar3,4,0,0,iVar5);
          }
LAB_0003913e:
          iVar8 = 0;
        }
        goto LAB_00039452;
      }
    }
    else {
      iVar8 = xmlParseExternalID(param_1,&local_30,1);
      if (iVar8 != 0) {
        iVar5 = xmlParseURI();
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0x20) == 0) {
            if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
               (pcVar9 = *(code **)(*param_1 + 0x18), pcVar9 != (code *)0x0)) {
              (*pcVar9)(param_1[1],iVar3,5,local_30,iVar8,0);
            }
          }
          else {
            FUN_0003282c(param_1,0x5c,0);
          }
          xmlFreeURI(iVar5);
          goto LAB_00039112;
        }
        FUN_0003300c(param_1,0x5b,"Invalid URI: %s\n",iVar8);
        iVar5 = 0;
        goto LAB_00039452;
      }
      if (local_30 == 0) {
        FUN_0003282c(param_1,0x54,0);
        iVar5 = 0;
        goto LAB_0003913e;
      }
    }
    iVar8 = 0;
    goto LAB_00039112;
  }
  if ((cVar1 == '\"') || (cVar1 == '\'')) {
    iVar5 = xmlParseEntityValue(param_1,local_2c);
    if ((*param_1 != 0) &&
       ((param_1[0x35] == 0 && (pcVar9 = *(code **)(*param_1 + 0x18), pcVar9 != (code *)0x0)))) {
      (*pcVar9)(param_1[1],iVar3,1,0,0,iVar5);
    }
    if (param_1[2] == 0) {
LAB_000391d4:
      iVar8 = xmlNewDoc("SAX compatibility mode document");
      param_1[2] = iVar8;
      if (iVar8 == 0) {
LAB_000391e0:
        xmlErrMemory(param_1,"New Doc failed");
        return;
      }
      *(undefined4 *)(iVar8 + 0x5c) = 0x40;
    }
    else {
      iVar8 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document");
      if (iVar8 == 0) goto LAB_0003913e;
      if (param_1[2] == 0) goto LAB_000391d4;
    }
    iVar8 = param_1[2];
    if (*(int *)(iVar8 + 0x2c) == 0) {
      uVar2 = xmlNewDtd(iVar8,&DAT_000a8574,0);
      *(undefined4 *)(iVar8 + 0x2c) = uVar2;
    }
    uVar2 = 1;
    iVar8 = 0;
    iVar6 = 0;
LAB_0003921e:
    xmlSAX2EntityDecl(param_1,iVar3,uVar2,iVar6,iVar8,iVar5);
  }
  else {
    iVar8 = xmlParseExternalID(param_1,&local_30,1);
    if (iVar8 == 0) {
      if (local_30 == 0) {
        FUN_0003282c(param_1,0x54,0);
      }
    }
    else {
      iVar5 = xmlParseURI();
      if (iVar5 == 0) {
        FUN_0003300c(param_1,0x5b,"Invalid URI: %s\n",iVar8);
      }
      else {
        if (*(int *)(iVar5 + 0x20) != 0) {
          FUN_0003282c(param_1,0x5c,0);
        }
        xmlFreeURI(iVar5);
      }
    }
    if ((**(char **)(param_1[9] + 0x10) != '>') &&
       ((uVar7 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9), 0x17 < uVar7 ||
        (-1 < (int)((0x800013U >> uVar7) << 0x1f))))) {
      FUN_00033ec8(param_1,0x41,"Space required before \'NDATA\'\n");
    }
    xmlSkipBlankChars(param_1);
    iVar5 = param_1[9];
    pcVar4 = *(char **)(iVar5 + 0x10);
    if ((((*pcVar4 == 'N') && (pcVar4[1] == 'D')) && (pcVar4[2] == 'A')) &&
       ((pcVar4[3] == 'T' && (pcVar4[4] == 'A')))) {
      param_1[0x32] = param_1[0x32] + 5;
      *(char **)(iVar5 + 0x10) = pcVar4 + 5;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 5;
      if (pcVar4[5] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(param_1[9] + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(param_1[9],0xfa), iVar5 < 1)) {
        xmlPopInput(param_1);
      }
      uVar7 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
      if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) {
        FUN_00033ec8(param_1,0x41,"Space required after \'NDATA\'\n");
      }
      xmlSkipBlankChars(param_1);
      uVar2 = xmlParseName(param_1);
      iVar5 = 0;
      if (*param_1 != 0) {
        if (param_1[0x35] == 0) {
          pcVar9 = *(code **)(*param_1 + 0x28);
          iVar5 = 0;
          if (pcVar9 == (code *)0x0) goto LAB_00039452;
          (*pcVar9)(param_1[1],iVar3,local_30,iVar8,uVar2);
        }
LAB_00039112:
        iVar5 = 0;
      }
    }
    else {
      if ((*param_1 != 0) &&
         ((param_1[0x35] == 0 && (pcVar9 = *(code **)(*param_1 + 0x18), pcVar9 != (code *)0x0)))) {
        (*pcVar9)(param_1[1],iVar3,2,local_30,iVar8,0);
      }
      iVar5 = 0;
      if (param_1[4] != 0) {
        if (param_1[2] == 0) {
LAB_0003936c:
          iVar5 = xmlNewDoc("SAX compatibility mode document");
          param_1[2] = iVar5;
          if (iVar5 == 0) goto LAB_000391e0;
          *(undefined4 *)(iVar5 + 0x5c) = 0x40;
        }
        else {
          iVar5 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document");
          if (iVar5 == 0) {
            iVar5 = 0;
            goto LAB_00039452;
          }
          if (param_1[2] == 0) goto LAB_0003936c;
        }
        iVar5 = param_1[2];
        if (*(int *)(iVar5 + 0x2c) == 0) {
          uVar2 = xmlNewDtd(iVar5,&DAT_000a8574,0);
          *(undefined4 *)(iVar5 + 0x2c) = uVar2;
        }
        uVar2 = 2;
        iVar5 = 0;
        iVar6 = local_30;
        goto LAB_0003921e;
      }
    }
  }
LAB_00039452:
  xmlSkipBlankChars(param_1);
  if (**(char **)(param_1[9] + 0x10) == '>') {
    if (iVar10 != param_1[9]) {
      FUN_00033ec8(param_1,0x5a,"Entity declaration doesn\'t start and stop in the same entity\n");
    }
    xmlNextChar(param_1);
  }
  else {
    FUN_00033f7e(param_1,0x25,"xmlParseEntityDecl: entity %s not terminated\n",iVar3);
  }
  if (local_2c[0] == 0) goto LAB_00039408;
  iVar10 = *param_1;
  if (bVar11) {
    if ((iVar10 != 0) && (*(code **)(iVar10 + 0x60) != (code *)0x0)) {
      iVar10 = (**(code **)(iVar10 + 0x60))(param_1[1],iVar3);
LAB_0003948a:
      if (iVar10 != 0) goto LAB_000393f4;
    }
  }
  else if (((iVar10 == 0) || (*(code **)(iVar10 + 0x14) == (code *)0x0)) ||
          (iVar10 = (**(code **)(iVar10 + 0x14))(param_1[1],iVar3), iVar10 == 0)) {
    if ((int *)param_1[1] == param_1) {
      iVar10 = xmlSAX2GetEntity(param_1,iVar3);
      goto LAB_0003948a;
    }
  }
  else {
LAB_000393f4:
    if (*(int *)(iVar10 + 0x24) == 0) {
      *(int *)(iVar10 + 0x24) = local_2c[0];
      goto LAB_00039408;
    }
  }
  (*xmlFree)(local_2c[0]);
LAB_00039408:
  if (iVar5 != 0) {
    (*xmlFree)(iVar5);
  }
  if (iVar8 != 0) {
    (*xmlFree)(iVar8);
  }
  if (local_30 != 0) {
    (*xmlFree)();
  }
  return;
}
