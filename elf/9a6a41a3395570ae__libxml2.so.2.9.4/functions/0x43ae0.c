// 功能：实现 xmlParseElement：解析输入并执行相应处理流程；调用 FUN_00036aa4、FUN_00035904、FUN_00036a30、FUN_000402dc、xmlParseStartTag，使用字符串 "Excessive depth in document: %d use XML_PARSE…"，并访问全局量 LAB_00043b40，根据条件分支处理。
// 名称：xmlParseElement
// 地址：0x43ae0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseElement(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;

  iVar7 = param_1[0x52];
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if ((xmlParserMaxDepth < (uint)param_1[0x2f]) && (-1 < param_1[0x5a] << 0xc)) {
    FUN_00036aa4(param_1,1,"Excessive depth in document: %d use XML_PARSE_HUGE option\n");
    FUN_00035904(param_1);
    return;
  }
  if (param_1[0x11] != 0) {
    iVar1 = param_1[9];
    uStack_24 = *(undefined4 *)(iVar1 + 0x1c);
    local_28 = (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x24);
  }
  if ((param_1[0x3b] == 0) || (*(int *)param_1[0x3a] == -2)) {
    FUN_00036a30(param_1,0xffffffff);
    uVar8 = *(undefined4 *)(param_1[9] + 0x1c);
    if (param_1[0x51] == 0) goto LAB_00043b40;
LAB_00043c42:
    iVar1 = FUN_000402dc(param_1,&local_38,&local_34,&local_30);
  }
  else {
    FUN_00036a30(param_1);
    uVar8 = *(undefined4 *)(param_1[9] + 0x1c);
    if (param_1[0x51] != 0) goto LAB_00043c42;
LAB_00043b40:
    iVar1 = xmlParseStartTag(param_1);
  }
  if (param_1[0x2b] == -1) {
    return;
  }
  if (iVar1 == 0) {
    iVar7 = param_1[0x3b];
    if (iVar7 < 1) {
      return;
    }
    iVar1 = iVar7 + -1;
    param_1[0x3b] = iVar1;
    if (iVar1 == 0) {
      iVar10 = param_1[0x3d];
      iVar7 = iVar10;
    }
    else {
      iVar10 = param_1[0x3d];
      iVar7 = iVar10 + (iVar7 + 0x3ffffffe) * 4;
    }
    param_1[0x3a] = iVar7;
    *(undefined4 *)(iVar10 + iVar1 * 4) = 0xffffffff;
    return;
  }
  namePush(param_1,iVar1);
  iVar10 = param_1[0xd];
  if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (iVar10 != 0 && param_1[2] != 0)) &&
     (*(int *)(param_1[2] + 0xc) == iVar10)) {
    uVar6 = xmlValidateRoot(param_1 + 0x1b);
    param_1[0x19] = param_1[0x19] & uVar6;
  }
  iVar2 = param_1[9];
  pcVar5 = *(char **)(iVar2 + 0x10);
  if (*pcVar5 == '/') {
    if (pcVar5[1] != '>') goto LAB_00043ce4;
    iVar3 = *(int *)(iVar2 + 0x20);
    param_1[0x32] = param_1[0x32] + 2;
    *(char **)(iVar2 + 0x10) = pcVar5 + 2;
    *(int *)(iVar2 + 0x20) = iVar3 + 2;
    cVar4 = pcVar5[2];
    if (cVar4 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar2 = param_1[9];
      cVar4 = **(char **)(iVar2 + 0x10);
    }
    if ((cVar4 == '\0') && (iVar2 = xmlParserInputGrow(iVar2,0xfa), iVar2 < 1)) {
      xmlPopInput(param_1);
    }
    if (param_1[0x51] == 0) {
      if (((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x3c), pcVar9 != (code *)0x0)) &&
         (param_1[0x35] == 0)) {
        (*pcVar9)(param_1[1],iVar1);
      }
    }
    else if (((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x78), pcVar9 != (code *)0x0)) &&
            (param_1[0x35] == 0)) {
      (*pcVar9)(param_1[1],iVar1,local_38,local_34);
    }
  }
  else {
    if (*pcVar5 == '>') {
      iVar3 = param_1[0x32];
      *(char **)(iVar2 + 0x10) = pcVar5 + 1;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      param_1[0x32] = iVar3 + 1;
      if (pcVar5[1] == '\0') {
        xmlParserInputGrow(iVar2,0xfa);
      }
      xmlParseContent(param_1);
      if (param_1[0x2b] == -1) {
        return;
      }
      uVar6 = (uint)**(byte **)(param_1[9] + 0x10);
      if (1 < uVar6 - 9 && (uVar6 < 0x20 && uVar6 != 0xd)) {
        FUN_00036c40(param_1,0x4d,"Premature end of data in tag %s line %d\n",iVar1,uVar8,0);
        nodePop(param_1);
        namePop(param_1);
        iVar1 = param_1[0x3b];
        if (0 < iVar1) {
          iVar10 = iVar1 + -1;
          param_1[0x3b] = iVar10;
          if (iVar10 == 0) {
            iVar2 = param_1[0x3d];
            iVar1 = iVar2;
          }
          else {
            iVar2 = param_1[0x3d];
            iVar1 = iVar2 + (iVar1 + 0x3ffffffe) * 4;
          }
          param_1[0x3a] = iVar1;
          *(undefined4 *)(iVar2 + iVar10 * 4) = 0xffffffff;
        }
        if (param_1[0x52] == iVar7) {
          return;
        }
        FUN_00036ce8(param_1 + 0x52,param_1 + 0x54,param_1[0x52] - iVar7);
        return;
      }
      if (param_1[0x51] == 0) {
        FUN_0003f928(param_1,uVar8);
      }
      else {
        FUN_00041114(param_1,local_38,local_34,uVar8,param_1[0x52] - iVar7,local_30);
        namePop(param_1);
      }
      goto LAB_00043bfc;
    }
LAB_00043ce4:
    FUN_00036c40(param_1,0x49,"Couldn\'t find end of Start Tag %s line %d\n",iVar1,uVar8,0);
    nodePop(param_1);
  }
  namePop(param_1);
  iVar1 = param_1[0x3b];
  if (0 < iVar1) {
    iVar2 = iVar1 + -1;
    param_1[0x3b] = iVar2;
    if (iVar2 == 0) {
      iVar3 = param_1[0x3d];
      iVar1 = iVar3;
    }
    else {
      iVar3 = param_1[0x3d];
      iVar1 = iVar3 + (iVar1 + 0x3ffffffe) * 4;
    }
    param_1[0x3a] = iVar1;
    *(undefined4 *)(iVar3 + iVar2 * 4) = 0xffffffff;
  }
  if (param_1[0x52] != iVar7) {
    FUN_00036ce8(param_1 + 0x52,param_1 + 0x54,param_1[0x52] - iVar7);
  }
LAB_00043bfc:
  if ((iVar10 != 0) && (param_1[0x11] != 0)) {
    iVar7 = param_1[9];
    uStack_1c = *(undefined4 *)(iVar7 + 0x1c);
    local_20 = (*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0xc)) + *(int *)(iVar7 + 0x24);
    local_2c = iVar10;
    xmlParserAddNodeInfo(param_1,&local_2c);
  }
  return;
}
