// 功能：实现 xmlParseDefaultDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \'#FIXED\' "，并访问全局量 LAB_0003e662，根据条件分支处理。
// 名称：xmlParseDefaultDecl
// 地址：0x3e64c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseDefaultDecl(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *extraout_r2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(param_1 + 0x24);
  *param_2 = 0;
  pcVar2 = *(char **)(iVar4 + 0x10);
  if (*pcVar2 == '#') {
    cVar3 = pcVar2[1];
    if (cVar3 == 'R') {
      if ((((((pcVar2[2] == 'E') && (pcVar2[3] == 'Q')) && (pcVar2[4] == 'U')) &&
           ((pcVar2[5] == 'I' && (pcVar2[6] == 'R')))) && (pcVar2[7] == 'E')) && (pcVar2[8] == 'D'))
      {
        iVar1 = *(int *)(iVar4 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 9;
        *(char **)(iVar4 + 0x10) = pcVar2 + 9;
        *(int *)(iVar4 + 0x20) = iVar1 + 9;
        if (pcVar2[9] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar4 = *(int *)(param_1 + 0x24);
        }
        if ((**(char **)(iVar4 + 0x10) == '\0') &&
           (iVar4 = xmlParserInputGrow(iVar4,0xfa,0,iVar4,param_4), iVar4 < 1)) {
          xmlPopInput(param_1);
          return 2;
        }
        return 2;
      }
    }
    else if (cVar3 == 'I') {
      if ((((pcVar2[2] == 'M') && (pcVar2[3] == 'P')) && (pcVar2[4] == 'L')) &&
         (((pcVar2[5] == 'I' && (pcVar2[6] == 'E')) && (pcVar2[7] == 'D')))) {
        iVar1 = *(int *)(iVar4 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
        *(char **)(iVar4 + 0x10) = pcVar2 + 8;
        *(int *)(iVar4 + 0x20) = iVar1 + 8;
        if (pcVar2[8] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar4 = *(int *)(param_1 + 0x24);
        }
        if ((**(char **)(iVar4 + 0x10) == '\0') &&
           (iVar4 = xmlParserInputGrow(iVar4,0xfa,0,iVar4,param_4), iVar4 < 1)) {
          xmlPopInput(param_1);
          return 3;
        }
        return 3;
      }
    }
    else if ((((cVar3 == 'F') && (pcVar2[2] == 'I')) && (pcVar2[3] == 'X')) &&
            ((pcVar2[4] == 'E' && (pcVar2[5] == 'D')))) {
      iVar1 = *(int *)(iVar4 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
      *(char **)(iVar4 + 0x10) = pcVar2 + 6;
      *(int *)(iVar4 + 0x20) = iVar1 + 6;
      cVar3 = pcVar2[6];
      if (cVar3 == '%') {
        xmlParserHandlePEReference();
        iVar4 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar4 + 0x10);
        pcVar2 = extraout_r2;
      }
      if (cVar3 == '\0') {
        iVar4 = xmlParserInputGrow(iVar4,0xfa,pcVar2,0,param_4);
        if (iVar4 < 1) {
          xmlPopInput(param_1);
        }
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      if ((0x17 < (byte)(cVar3 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f))
         ) {
        FUN_00036bac(param_1,0x41,"Space required after \'#FIXED\'\n");
      }
      uVar5 = 4;
      xmlSkipBlankChars(param_1);
      goto LAB_0003e662;
    }
  }
  uVar5 = 1;
LAB_0003e662:
  iVar4 = xmlParseAttValue(param_1);
  *(undefined4 *)(param_1 + 0xac) = 3;
  if (iVar4 == 0) {
    FUN_00036bac(param_1,*(undefined4 *)(param_1 + 0x54),
                 "Attribute default value declaration error\n");
    return uVar5;
  }
  *param_2 = iVar4;
  return uVar5;
}
