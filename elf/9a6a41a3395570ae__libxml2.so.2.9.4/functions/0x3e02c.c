// 功能：实现 xmlParseEntityDecl：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "Space required after \'<!ENTITY\' "，并访问全局量 LAB_0003e432，根据条件分支处理。
// 名称：xmlParseEntityDecl
// 地址：0x3e02c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseEntityDecl(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  code *pcVar11;
  int local_30;
  int local_2c [2];

  iVar2 = param_1[9];
  local_30 = 0;
  local_2c[0] = 0;
  pcVar7 = *(char **)(iVar2 + 0x10);
  if (*pcVar7 != '<') {
    return;
  }
  if (pcVar7[1] != '!') {
    return;
  }
  if (pcVar7[2] != 'E') {
    return;
  }
  if (pcVar7[3] != 'N') {
    return;
  }
  if (pcVar7[4] != 'T') {
    return;
  }
  if (pcVar7[5] != 'I') {
    return;
  }
  if (pcVar7[6] != 'T') {
    return;
  }
  if (pcVar7[7] != 'Y') {
    return;
  }
  iVar3 = iVar2;
  if (((param_1[0x49] == 0) && (500 < (int)pcVar7 - *(int *)(iVar2 + 0xc))) &&
     (*(int *)(iVar2 + 0x14) - (int)pcVar7 < 500)) {
    FUN_00037b98(param_1);
    iVar3 = param_1[9];
  }
  iVar6 = *(int *)(iVar3 + 0x10);
  iVar8 = *(int *)(iVar3 + 0x20);
  param_1[0x32] = param_1[0x32] + 8;
  *(int *)(iVar3 + 0x10) = iVar6 + 8;
  *(int *)(iVar3 + 0x20) = iVar8 + 8;
  if (*(char *)(iVar6 + 8) == '%') {
    xmlParserHandlePEReference(param_1);
    iVar3 = param_1[9];
  }
  if ((**(char **)(iVar3 + 0x10) == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  iVar3 = xmlSkipBlankChars(param_1);
  if (iVar3 == 0) {
    FUN_00036bac(param_1,0x41,"Space required after \'<!ENTITY\'\n");
  }
  if (**(char **)(param_1[9] + 0x10) == '%') {
    xmlNextChar(param_1);
    iVar3 = xmlSkipBlankChars(param_1);
    if (iVar3 == 0) {
      bVar10 = true;
      FUN_00036bac(param_1,0x41,"Space required after \'%%\'\n");
    }
    else {
      bVar10 = true;
    }
  }
  else {
    bVar10 = false;
  }
  iVar3 = xmlParseName(param_1);
  if (iVar3 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParseEntityDecl: no name\n");
    return;
  }
  iVar6 = xmlStrchr(iVar3,0x3a);
  if (iVar6 != 0) {
    FUN_00036314(param_1,0xcd,"colons are forbidden from entities names \'%s\'\n",iVar3,0,0);
  }
  iVar6 = xmlSkipBlankChars(param_1);
  if (iVar6 == 0) {
    FUN_00036bac(param_1,0x41,"Space required after the entity name\n");
  }
  param_1[0x2b] = 10;
  if (bVar10) {
    cVar1 = **(char **)(param_1[9] + 0x10);
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      iVar6 = xmlParseEntityValue(param_1,local_2c);
      if (iVar6 == 0) {
LAB_0003e432:
        iVar8 = 0;
        iVar6 = 0;
      }
      else {
        iVar8 = 0;
        if (*param_1 != 0) {
          if ((param_1[0x35] == 0) &&
             (pcVar11 = *(code **)(*param_1 + 0x18), pcVar11 != (code *)0x0)) {
            (*pcVar11)(param_1[1],iVar3,4,0,0,iVar6);
            iVar8 = 0;
          }
          else {
            iVar8 = 0;
          }
        }
      }
    }
    else {
      iVar8 = xmlParseExternalID(param_1,&local_30,1);
      if (iVar8 == 0) {
        if (local_30 != 0) goto LAB_0003e432;
        FUN_00035ac8(param_1,0x54,0);
        iVar6 = 0;
        iVar8 = 0;
      }
      else {
        iVar4 = xmlParseURI();
        if (iVar4 == 0) {
          FUN_000362c8(param_1,0x5b,"Invalid URI: %s\n",iVar8);
          iVar6 = 0;
        }
        else {
          if (*(int *)(iVar4 + 0x20) == 0) {
            if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
               (pcVar11 = *(code **)(*param_1 + 0x18), pcVar11 != (code *)0x0)) {
              (*pcVar11)(param_1[1],iVar3,5,local_30,iVar8,0);
            }
          }
          else {
            FUN_00035ac8(param_1,0x5c,0);
          }
          iVar6 = 0;
          xmlFreeURI(iVar4);
        }
      }
    }
  }
  else {
    cVar1 = **(char **)(param_1[9] + 0x10);
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      iVar6 = xmlParseEntityValue(param_1,local_2c);
      if ((*param_1 != 0) &&
         ((param_1[0x35] == 0 && (pcVar11 = *(code **)(*param_1 + 0x18), pcVar11 != (code *)0x0))))
      {
        (*pcVar11)(param_1[1],iVar3,1,0,0,iVar6);
      }
      if (param_1[2] == 0) {
LAB_0003e5e0:
        iVar4 = xmlNewDoc("SAX compatibility mode document");
        param_1[2] = iVar4;
        if (iVar4 == 0) {
LAB_0003e3c8:
          xmlErrMemory(param_1,"New Doc failed");
          return;
        }
        iVar8 = param_1[2];
        *(undefined4 *)(iVar4 + 0x5c) = 0x40;
      }
      else {
        iVar4 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document");
        iVar8 = 0;
        if (iVar4 == 0) goto LAB_0003e180;
        iVar8 = param_1[2];
        if (iVar8 == 0) goto LAB_0003e5e0;
      }
      if (*(int *)(iVar8 + 0x2c) == 0) {
        uVar5 = xmlNewDtd(iVar8,&DAT_000c60dc,0);
        *(undefined4 *)(iVar8 + 0x2c) = uVar5;
      }
      iVar8 = 0;
      xmlSAX2EntityDecl(param_1,iVar3,1,0,0,iVar6);
    }
    else {
      iVar8 = xmlParseExternalID(param_1,&local_30,1);
      if (iVar8 == 0) {
        if (local_30 == 0) {
          FUN_00035ac8(param_1,0x54,0);
        }
      }
      else {
        iVar6 = xmlParseURI();
        if (iVar6 == 0) {
          FUN_000362c8(param_1,0x5b,"Invalid URI: %s\n",iVar8);
        }
        else {
          if (*(int *)(iVar6 + 0x20) != 0) {
            FUN_00035ac8(param_1,0x5c,0);
          }
          xmlFreeURI(iVar6);
        }
      }
      if ((**(char **)(param_1[9] + 0x10) != '>') &&
         ((uVar9 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9), 0x17 < uVar9 ||
          (-1 < (int)((0x800013U >> uVar9) << 0x1f))))) {
        FUN_00036bac(param_1,0x41,"Space required before \'NDATA\'\n");
      }
      xmlSkipBlankChars(param_1);
      iVar6 = param_1[9];
      pcVar7 = *(char **)(iVar6 + 0x10);
      if ((((*pcVar7 == 'N') && (pcVar7[1] == 'D')) && (pcVar7[2] == 'A')) &&
         ((pcVar7[3] == 'T' && (pcVar7[4] == 'A')))) {
        iVar4 = *(int *)(iVar6 + 0x20);
        param_1[0x32] = param_1[0x32] + 5;
        *(char **)(iVar6 + 0x10) = pcVar7 + 5;
        *(int *)(iVar6 + 0x20) = iVar4 + 5;
        if (pcVar7[5] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar6 = param_1[9];
        }
        if (**(char **)(iVar6 + 0x10) == '\0') {
          iVar6 = xmlParserInputGrow(iVar6,0xfa);
          if (iVar6 < 1) {
            xmlPopInput(param_1);
          }
          iVar6 = param_1[9];
        }
        uVar9 = (uint)(byte)(**(char **)(iVar6 + 0x10) - 9);
        if ((0x17 < uVar9) || (-1 < (int)((0x800013U >> uVar9) << 0x1f))) {
          FUN_00036bac(param_1,0x41,"Space required after \'NDATA\'\n");
        }
        xmlSkipBlankChars(param_1);
        uVar5 = xmlParseName(param_1);
        iVar6 = 0;
        if (*param_1 != 0) {
          if (param_1[0x35] == 0) {
            pcVar11 = *(code **)(*param_1 + 0x28);
            if (pcVar11 == (code *)0x0) {
              iVar6 = 0;
            }
            else {
              (*pcVar11)(param_1[1],iVar3,local_30,iVar8,uVar5);
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0;
          }
        }
      }
      else {
        if ((*param_1 != 0) &&
           ((param_1[0x35] == 0 && (pcVar11 = *(code **)(*param_1 + 0x18), pcVar11 != (code *)0x0)))
           ) {
          (*pcVar11)(param_1[1],iVar3,2,local_30,iVar8,0);
        }
        iVar6 = 0;
        if (param_1[4] != 0) {
          if (param_1[2] == 0) {
LAB_0003e3ae:
            iVar4 = xmlNewDoc("SAX compatibility mode document");
            param_1[2] = iVar4;
            if (iVar4 == 0) goto LAB_0003e3c8;
            iVar6 = param_1[2];
            *(undefined4 *)(iVar4 + 0x5c) = 0x40;
          }
          else {
            iVar4 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document"
                               );
            iVar6 = 0;
            if (iVar4 == 0) goto LAB_0003e180;
            iVar6 = param_1[2];
            if (iVar6 == 0) goto LAB_0003e3ae;
          }
          if (*(int *)(iVar6 + 0x2c) == 0) {
            uVar5 = xmlNewDtd(iVar6,&DAT_000c60dc,0);
            *(undefined4 *)(iVar6 + 0x2c) = uVar5;
          }
          iVar6 = 0;
          xmlSAX2EntityDecl(param_1,iVar3,2,local_30,iVar8,0);
        }
      }
    }
  }
LAB_0003e180:
  if (param_1[0x2b] == -1) {
    return;
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(param_1[9] + 0x10) == '>') {
    if (iVar2 != param_1[9]) {
      FUN_00036bac(param_1,0x5a,"Entity declaration doesn\'t start and stop in the same entity\n");
    }
    xmlNextChar(param_1);
  }
  else {
    FUN_00036b28(param_1,0x25,"xmlParseEntityDecl: entity %s not terminated\n",iVar3);
    FUN_00035904(param_1);
  }
  if (local_2c[0] == 0) goto LAB_0003e1da;
  iVar2 = *param_1;
  if (bVar10) {
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0x60) != (code *)0x0)) {
      iVar2 = (**(code **)(iVar2 + 0x60))(param_1[1],iVar3);
LAB_0003e1d0:
      if (iVar2 != 0) goto LAB_0003e1d2;
    }
  }
  else if (((iVar2 == 0) || (*(code **)(iVar2 + 0x14) == (code *)0x0)) ||
          (iVar2 = (**(code **)(iVar2 + 0x14))(param_1[1],iVar3), iVar2 == 0)) {
    if ((int *)param_1[1] == param_1) {
      iVar2 = xmlSAX2GetEntity(param_1,iVar3);
      goto LAB_0003e1d0;
    }
  }
  else {
LAB_0003e1d2:
    if (*(int *)(iVar2 + 0x24) == 0) {
      *(int *)(iVar2 + 0x24) = local_2c[0];
      goto LAB_0003e1da;
    }
  }
  (*xmlFree)(local_2c[0]);
LAB_0003e1da:
  if (iVar6 != 0) {
    (*xmlFree)(iVar6);
  }
  if (iVar8 != 0) {
    (*xmlFree)(iVar8);
  }
  if (local_30 != 0) {
    (*xmlFree)();
  }
  return;
}
