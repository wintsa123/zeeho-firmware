// 功能：实现 xmlParseEnumerationType：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlNextChar、xmlSkipBlankChars、xmlParseNmtoken、xmlStrEqual，使用字符串 "standalone: attribute enumeration value token…"，并访问全局量 LAB_00036af8，根据条件分支处理。
// 名称：xmlParseEnumerationType
// 地址：0x36a88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParseEnumerationType(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  iVar6 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar6 + 0x10);
  if (*pcVar5 == '(') {
    if (((*(int *)(param_1 + 0x124) == 0) && (500 < (int)pcVar5 - *(int *)(iVar6 + 0xc))) &&
       (*(int *)(iVar6 + 0x14) - (int)pcVar5 < 500)) {
      FUN_0003446a();
    }
    piVar7 = (int *)0x0;
    piVar8 = (int *)0x0;
    do {
      xmlNextChar(param_1);
      xmlSkipBlankChars(param_1);
      iVar6 = xmlParseNmtoken(param_1);
      if (iVar6 == 0) {
        uVar4 = 0x43;
        goto LAB_00036af8;
      }
      for (piVar2 = piVar8; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        iVar3 = xmlStrEqual(iVar6,piVar2[1]);
        if (iVar3 != 0) {
          FUN_00032f80(param_1,0x21d,"standalone: attribute enumeration value token %s duplicated\n"
                       ,iVar6,0);
          iVar3 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar6);
          if (iVar3 == 0) {
            (*xmlFree)(iVar6);
          }
          goto LAB_00036b34;
        }
      }
      piVar2 = (int *)xmlCreateEnumeration(iVar6);
      iVar3 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar6);
      if (iVar3 == 0) {
        (*xmlFree)(iVar6);
      }
      if (piVar2 == (int *)0x0) {
        xmlFreeEnumeration(piVar8);
        goto LAB_00036aa6;
      }
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar2;
        piVar8 = piVar2;
      }
      else {
        *piVar7 = (int)piVar2;
        piVar7 = piVar2;
      }
LAB_00036b34:
      xmlSkipBlankChars(param_1);
      cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    } while (cVar1 == '|');
    if (cVar1 == ')') {
      xmlNextChar(param_1);
    }
    else {
      uVar4 = 0x33;
LAB_00036af8:
      FUN_0003282c(param_1,uVar4,0);
    }
  }
  else {
    FUN_0003282c(param_1,0x32,0,iVar6,param_1,param_2,param_3);
LAB_00036aa6:
    piVar8 = (int *)0x0;
  }
  return piVar8;
}
