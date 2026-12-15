// 功能：实现 xmlParseAttributeListDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8、xmlSkipBlankChars，使用字符串 "Space required after \'<!ATTLIST\' "，并访问全局量 LAB_00039bb4，根据条件分支处理。
// 名称：xmlParseAttributeListDecl
// 地址：0x39a84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseAttributeListDecl(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  code *pcVar13;
  int iVar14;
  char *local_3c;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar14 = param_1[9];
  pcVar11 = *(char **)(iVar14 + 0x10);
  if (*pcVar11 != '<') {
    return;
  }
  if (pcVar11[1] != '!') {
    return;
  }
  if (pcVar11[2] != 'A') {
    return;
  }
  if (pcVar11[3] != 'T') {
    return;
  }
  if (pcVar11[4] != 'T') {
    return;
  }
  if (pcVar11[5] != 'L') {
    return;
  }
  if (pcVar11[6] != 'I') {
    return;
  }
  if (pcVar11[7] != 'S') {
    return;
  }
  if (pcVar11[8] != 'T') {
    return;
  }
  param_1[0x32] = param_1[0x32] + 9;
  *(char **)(iVar14 + 0x10) = pcVar11 + 9;
  *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 9;
  if (pcVar11[9] == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar1 = xmlParserInputGrow(param_1[9],0xfa), iVar1 < 1)) {
    xmlPopInput(param_1);
  }
  uVar12 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
  if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
    FUN_00033ec8(param_1,0x41,"Space required after \'<!ATTLIST\'\n");
  }
  xmlSkipBlankChars(param_1);
  iVar1 = xmlParseName(param_1);
  if (iVar1 == 0) {
    FUN_00033ec8(param_1,0x44,"ATTLIST: no name for Element\n");
  }
  else {
    xmlSkipBlankChars(param_1);
    if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa))
    {
      FUN_00034440(param_1);
    }
    local_3c = "external";
    while( true ) {
      pcVar11 = *(char **)(param_1[9] + 0x10);
      if (*pcVar11 == '>') break;
      local_30 = 0;
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - (int)pcVar11 < 0xfa)) {
        FUN_00034440(param_1);
      }
      local_34 = 0;
      iVar2 = xmlParseName(param_1);
      if (iVar2 == 0) {
        uVar8 = 0x44;
        pcVar11 = "ATTLIST: no name for Attribute\n";
LAB_00039bb4:
        FUN_00033ec8(param_1,uVar8,pcVar11);
        break;
      }
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      uVar12 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
      if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
        uVar8 = 0x41;
        pcVar11 = "Space required after the attribute name\n";
        goto LAB_00039bb4;
      }
      xmlSkipBlankChars(param_1);
      iVar3 = xmlParseAttributeType(param_1,&local_34);
      if (iVar3 < 1) break;
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      uVar12 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
      if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
        FUN_00033ec8(param_1,0x41,"Space required after the attribute type\n");
LAB_00039c68:
        if (local_34 != 0) {
          xmlFreeEnumeration();
        }
        break;
      }
      xmlSkipBlankChars(param_1);
      iVar4 = xmlParseDefaultDecl(param_1,&local_30);
      if (iVar4 < 1) {
LAB_00039c86:
        if (local_30 != 0) {
          (*xmlFree)();
        }
        goto LAB_00039c68;
      }
      if ((iVar3 != 1) && (local_30 != 0)) {
        FUN_00033548(local_30);
      }
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      if (**(char **)(param_1[9] + 0x10) != '>') {
        uVar12 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
        if ((0x17 < uVar12) || (-1 < (int)((0x800013U >> uVar12) << 0x1f))) {
          FUN_00033ec8(param_1,0x41,"Space required after the attribute default value\n");
          goto LAB_00039c86;
        }
        xmlSkipBlankChars(param_1);
      }
      if (*(char **)(param_1[9] + 0x10) == pcVar11) {
        FUN_0003282c(param_1,1,"in xmlParseAttributeListDecl\n");
        goto LAB_00039c86;
      }
      if (((*param_1 == 0) || (param_1[0x35] != 0)) ||
         (pcVar13 = *(code **)(*param_1 + 0x20), pcVar13 == (code *)0x0)) {
        if (local_34 != 0) {
          xmlFreeEnumeration();
        }
      }
      else {
        (*pcVar13)(param_1[1],iVar1,iVar2,iVar3,iVar4,local_30,local_34);
      }
      iVar9 = local_30;
      if (param_1[0x51] != 0) {
        if ((local_30 != 0) && (1 < iVar4 - 2U)) {
          if ((param_1[0x58] == 0) ||
             (iVar4 = xmlHashLookup2(param_1[0x58],iVar1,iVar2), iVar4 == 0)) {
            if (param_1[0x57] == 0) {
              iVar4 = xmlHashCreateDict(10,param_1[0x4a]);
              param_1[0x57] = iVar4;
              if (iVar4 != 0) goto LAB_00039e12;
            }
            else {
LAB_00039e12:
              iVar4 = xmlSplitQName3(iVar1,local_2c);
              if (iVar4 == 0) {
                uVar5 = xmlDictLookup(param_1[0x4a],iVar1,0xffffffff);
                uVar8 = 0;
              }
              else {
                uVar5 = xmlDictLookup(param_1[0x4a],iVar4,0xffffffff);
                uVar8 = xmlDictLookup(param_1[0x4a],iVar1,local_2c[0]);
              }
              piVar6 = (int *)xmlHashLookup2(param_1[0x57],uVar5,uVar8);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)(*xmlMalloc)(0x6c);
                if (piVar6 != (int *)0x0) {
                  *piVar6 = 0;
                  piVar6[1] = 4;
LAB_00039e5c:
                  iVar4 = xmlHashUpdateEntry2(param_1[0x57],uVar5,uVar8,piVar6,0);
                  if (-1 < iVar4) goto LAB_00039ec8;
                  (*xmlFree)(piVar6);
                }
              }
              else {
                if (*piVar6 < piVar6[1]) {
LAB_00039ec8:
                  iVar4 = xmlSplitQName3(iVar2,local_2c);
                  if (iVar4 == 0) {
                    iVar7 = xmlDictLookup(param_1[0x4a],iVar2,0xffffffff);
                    iVar4 = 0;
                  }
                  else {
                    iVar7 = xmlDictLookup(param_1[0x4a],iVar4,0xffffffff);
                    iVar4 = xmlDictLookup(param_1[0x4a],iVar2,local_2c[0]);
                  }
                  iVar10 = *piVar6;
                  piVar6[iVar10 * 5 + 2] = iVar7;
                  piVar6[iVar10 * 5 + 3] = iVar4;
                  local_2c[0] = xmlStrlen(iVar9);
                  iVar4 = xmlDictLookup(param_1[0x4a],iVar9,local_2c[0]);
                  iVar7 = *piVar6;
                  piVar6[iVar7 * 5 + 4] = iVar4;
                  iVar9 = param_1[0x18];
                  piVar6[iVar7 * 5 + 5] = iVar4 + local_2c[0];
                  pcVar11 = (char *)0x0;
                  if (iVar9 != 0) {
                    pcVar11 = local_3c;
                  }
                  piVar6[iVar7 * 5 + 6] = (int)pcVar11;
                  *piVar6 = iVar7 + 1;
                  goto LAB_00039ddc;
                }
                piVar6 = (int *)(*xmlRealloc)(piVar6,piVar6[1] * 0x28 + 0x1c);
                if (piVar6 != (int *)0x0) {
                  piVar6[1] = piVar6[1] << 1;
                  goto LAB_00039e5c;
                }
              }
            }
            xmlErrMemory(param_1,0);
          }
LAB_00039ddc:
          if (param_1[0x51] == 0) goto LAB_00039de4;
        }
        if (param_1[0x58] == 0) {
          iVar4 = xmlHashCreateDict(10,param_1[0x4a]);
          param_1[0x58] = iVar4;
          if (iVar4 == 0) {
            xmlErrMemory(param_1,0);
            goto LAB_00039de4;
          }
        }
        iVar4 = xmlHashLookup2(param_1[0x58],iVar1,iVar2);
        if (iVar4 == 0) {
          xmlHashAddEntry2(param_1[0x58],iVar1,iVar2,iVar3);
        }
      }
LAB_00039de4:
      if (local_30 != 0) {
        (*xmlFree)();
      }
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
    }
    if (**(char **)(param_1[9] + 0x10) == '>') {
      if (iVar14 != param_1[9]) {
        FUN_00032f80(param_1,0x5a,
                     "Attribute list declaration doesn\'t start and stop in the same entity\n",0,0);
      }
      xmlNextChar(param_1);
    }
  }
  return;
}
