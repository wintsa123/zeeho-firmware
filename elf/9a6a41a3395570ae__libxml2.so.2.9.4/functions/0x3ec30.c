// 功能：实现 xmlParseAttributeListDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \'<!ATTLIST\' "，并访问全局量 LAB_0003ed78，根据条件分支处理。
// 名称：xmlParseAttributeListDecl
// 地址：0x3ec30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseAttributeListDecl(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  char *local_3c;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar1 = param_1[9];
  pcVar11 = *(char **)(iVar1 + 0x10);
  if ((((((*pcVar11 == '<') && (pcVar11[1] == '!')) && (pcVar11[2] == 'A')) &&
       ((pcVar11[3] == 'T' && (pcVar11[4] == 'T')))) &&
      ((pcVar11[5] == 'L' && ((pcVar11[6] == 'I' && (pcVar11[7] == 'S')))))) && (pcVar11[8] == 'T'))
  {
    iVar10 = *(int *)(iVar1 + 0x20);
    param_1[0x32] = param_1[0x32] + 9;
    *(char **)(iVar1 + 0x10) = pcVar11 + 9;
    *(int *)(iVar1 + 0x20) = iVar10 + 9;
    iVar10 = iVar1;
    if (pcVar11[9] == '%') {
      xmlParserHandlePEReference(param_1);
      iVar10 = param_1[9];
    }
    if (**(char **)(iVar10 + 0x10) == '\0') {
      iVar10 = xmlParserInputGrow(iVar10,0xfa);
      if (iVar10 < 1) {
        xmlPopInput(param_1);
      }
      iVar10 = param_1[9];
    }
    uVar12 = (uint)(byte)(**(char **)(iVar10 + 0x10) - 9);
    if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
      FUN_00036bac(param_1,0x41,"Space required after \'<!ATTLIST\'\n");
    }
    xmlSkipBlankChars(param_1);
    iVar10 = xmlParseName(param_1);
    if (iVar10 == 0) {
      FUN_00036bac(param_1,0x44,"ATTLIST: no name for Element\n");
    }
    else {
      xmlSkipBlankChars();
      iVar2 = param_1[9];
      if ((param_1[0x49] == 0) && (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
        FUN_00037af0(param_1);
        iVar2 = param_1[9];
      }
      local_3c = "external";
      while (pcVar11 = *(char **)(iVar2 + 0x10), *pcVar11 != '>') {
        if (param_1[0x2b] == -1) {
          return;
        }
        local_30 = 0;
        if ((param_1[0x49] == 0) && (*(int *)(iVar2 + 0x14) - (int)pcVar11 < 0xfa)) {
          FUN_00037af0(param_1);
        }
        local_34 = 0;
        iVar2 = xmlParseName(param_1);
        if (iVar2 == 0) {
          FUN_00036bac(param_1,0x44,"ATTLIST: no name for Attribute\n");
LAB_0003ed78:
          iVar2 = param_1[9];
          if (**(char **)(iVar2 + 0x10) != '>') {
            return;
          }
          break;
        }
        iVar3 = param_1[9];
        if ((param_1[0x49] == 0) && (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
          iVar3 = param_1[9];
        }
        uVar12 = (uint)(byte)(**(char **)(iVar3 + 0x10) - 9);
        if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
          FUN_00036bac(param_1,0x41,"Space required after the attribute name\n");
          goto LAB_0003ed78;
        }
        xmlSkipBlankChars(param_1);
        iVar3 = xmlParseAttributeType(param_1,&local_34);
        if (iVar3 < 1) goto LAB_0003ed78;
        iVar4 = param_1[9];
        if ((param_1[0x49] == 0) && (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
          iVar4 = param_1[9];
        }
        uVar12 = (uint)(byte)(**(char **)(iVar4 + 0x10) - 9);
        if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
          FUN_00036bac(param_1,0x41,"Space required after the attribute type\n");
joined_r0x0003edf4:
          if (local_34 != 0) {
            xmlFreeEnumeration();
          }
          goto LAB_0003ed78;
        }
        xmlSkipBlankChars(param_1);
        iVar4 = xmlParseDefaultDecl(param_1,&local_30);
        if (iVar4 < 1) {
joined_r0x0003efaa:
          if (local_30 != 0) {
            (*xmlFree)();
          }
          goto joined_r0x0003edf4;
        }
        if ((iVar3 != 1) && (local_30 != 0)) {
          FUN_00036824(local_30);
        }
        iVar5 = param_1[9];
        if ((param_1[0x49] == 0) && (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
          iVar5 = param_1[9];
        }
        if (**(char **)(iVar5 + 0x10) != '>') {
          uVar12 = (uint)(byte)(**(char **)(iVar5 + 0x10) - 9);
          if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
            FUN_00036bac(param_1,0x41,"Space required after the attribute default value\n");
            goto joined_r0x0003efaa;
          }
          xmlSkipBlankChars(param_1);
          iVar5 = param_1[9];
        }
        if (*(char **)(iVar5 + 0x10) == pcVar11) {
          FUN_00035ac8(param_1,1,"in xmlParseAttributeListDecl\n");
          goto joined_r0x0003efaa;
        }
        if (((*param_1 == 0) || (param_1[0x35] != 0)) ||
           (pcVar14 = *(code **)(*param_1 + 0x20), pcVar14 == (code *)0x0)) {
          if (local_34 != 0) {
            xmlFreeEnumeration();
          }
        }
        else {
          (*pcVar14)(param_1[1],iVar10,iVar2,iVar3,iVar4,local_30,local_34);
        }
        iVar5 = local_30;
        if (param_1[0x51] != 0) {
          if ((local_30 != 0) && (1 < iVar4 - 2U)) {
            if ((param_1[0x58] == 0) ||
               (iVar4 = xmlHashLookup2(param_1[0x58],iVar10,iVar2), iVar4 == 0)) {
              if (param_1[0x57] == 0) {
                iVar4 = xmlHashCreateDict(10,param_1[0x4a]);
                param_1[0x57] = iVar4;
                if (iVar4 != 0) goto LAB_0003f022;
              }
              else {
LAB_0003f022:
                iVar4 = xmlSplitQName3(iVar10,local_2c);
                if (iVar4 == 0) {
                  uVar6 = xmlDictLookup(param_1[0x4a],iVar10,0xffffffff);
                  uVar7 = 0;
                }
                else {
                  uVar6 = xmlDictLookup(param_1[0x4a],iVar4,0xffffffff);
                  uVar7 = xmlDictLookup(param_1[0x4a],iVar10,local_2c[0]);
                }
                piVar8 = (int *)xmlHashLookup2(param_1[0x57],uVar6,uVar7);
                if (piVar8 == (int *)0x0) {
                  piVar8 = (int *)(*xmlMalloc)(0x6c);
                  if (piVar8 != (int *)0x0) {
                    *piVar8 = 0;
                    piVar8[1] = 4;
                    iVar4 = param_1[0x57];
LAB_0003f09a:
                    iVar4 = xmlHashUpdateEntry2(iVar4,uVar6,uVar7,piVar8,0);
                    if (-1 < iVar4) goto LAB_0003f0a6;
                    (*xmlFree)(piVar8);
                  }
                }
                else {
                  if (*piVar8 < piVar8[1]) {
LAB_0003f0a6:
                    iVar4 = xmlSplitQName3(iVar2,local_2c);
                    if (iVar4 == 0) {
                      iVar9 = xmlDictLookup(param_1[0x4a],iVar2,0xffffffff);
                      iVar4 = 0;
                    }
                    else {
                      iVar9 = xmlDictLookup(param_1[0x4a],iVar4,0xffffffff);
                      iVar4 = xmlDictLookup(param_1[0x4a],iVar2,local_2c[0]);
                    }
                    iVar13 = *piVar8;
                    piVar8[iVar13 * 5 + 2] = iVar9;
                    piVar8[iVar13 * 5 + 3] = iVar4;
                    local_2c[0] = xmlStrlen(iVar5);
                    iVar4 = xmlDictLookup(param_1[0x4a],iVar5);
                    iVar5 = *piVar8;
                    pcVar11 = (char *)0x0;
                    if (param_1[0x18] != 0) {
                      pcVar11 = local_3c;
                    }
                    piVar8[iVar5 * 5 + 6] = (int)pcVar11;
                    piVar8[iVar5 * 5 + 4] = iVar4;
                    piVar8[iVar5 * 5 + 5] = local_2c[0] + iVar4;
                    *piVar8 = iVar5 + 1;
                    goto LAB_0003f00c;
                  }
                  piVar8 = (int *)(*xmlRealloc)(piVar8,piVar8[1] * 0x28 + 0x1c);
                  if (piVar8 != (int *)0x0) {
                    iVar4 = param_1[0x57];
                    piVar8[1] = piVar8[1] << 1;
                    goto LAB_0003f09a;
                  }
                }
              }
              xmlErrMemory(param_1,0);
            }
LAB_0003f00c:
            if (param_1[0x51] == 0) goto LAB_0003eee4;
          }
          if (param_1[0x58] == 0) {
            iVar4 = xmlHashCreateDict(10,param_1[0x4a]);
            param_1[0x58] = iVar4;
            if (iVar4 == 0) {
              xmlErrMemory(param_1,0);
              goto LAB_0003eee4;
            }
          }
          iVar4 = xmlHashLookup2(param_1[0x58],iVar10,iVar2);
          if (iVar4 == 0) {
            xmlHashAddEntry2(param_1[0x58],iVar10,iVar2,iVar3);
          }
        }
LAB_0003eee4:
        if (local_30 != 0) {
          (*xmlFree)();
        }
        iVar2 = param_1[9];
        if ((param_1[0x49] == 0) && (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
          iVar2 = param_1[9];
        }
      }
      if (iVar1 != iVar2) {
        FUN_00036234(param_1,0x5a,
                     "Attribute list declaration doesn\'t start and stop in the same entity\n",0,0);
      }
      xmlNextChar(param_1);
    }
  }
  return;
}
