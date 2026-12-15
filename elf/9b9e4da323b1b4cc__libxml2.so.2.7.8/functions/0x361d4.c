// 功能：实现 xmlParseNotationType：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlNextChar、xmlSkipBlankChars、xmlParseName、FUN_00033ec8，使用字符串 "Name expected in NOTATION declaration "，并访问全局量 LAB_0003624a，根据条件分支处理。
// 名称：xmlParseNotationType
// 地址：0x361d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParseNotationType(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  iVar5 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar5 + 0x10);
  if (*pcVar4 == '(') {
    if (((*(int *)(param_1 + 0x124) == 0) && (500 < (int)pcVar4 - *(int *)(iVar5 + 0xc))) &&
       (*(int *)(iVar5 + 0x14) - (int)pcVar4 < 500)) {
      FUN_0003446a();
    }
    piVar7 = (int *)0x0;
    piVar6 = (int *)0x0;
    do {
      xmlNextChar(param_1);
      xmlSkipBlankChars(param_1);
      iVar5 = xmlParseName(param_1);
      if (iVar5 == 0) {
        FUN_00033ec8(param_1,0x44,"Name expected in NOTATION declaration\n");
        goto LAB_0003624a;
      }
      for (piVar3 = piVar6; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = xmlStrEqual(iVar5,piVar3[1]);
        if (iVar2 != 0) {
          FUN_00032f80(param_1,0x21d,"standalone: attribute notation value token %s duplicated\n",
                       iVar5,0);
          iVar2 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar5);
          if (iVar2 == 0) {
            (*xmlFree)(iVar5);
          }
          goto LAB_00036288;
        }
      }
      piVar3 = (int *)xmlCreateEnumeration(iVar5);
      if (piVar3 == (int *)0x0) goto LAB_0003624a;
      if (piVar7 == (int *)0x0) {
        piVar6 = piVar3;
        piVar7 = piVar3;
      }
      else {
        *piVar7 = (int)piVar3;
        piVar7 = piVar3;
      }
LAB_00036288:
      xmlSkipBlankChars(param_1);
      cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    } while (cVar1 == '|');
    if (cVar1 == ')') {
      xmlNextChar(param_1);
      return piVar6;
    }
    FUN_0003282c(param_1,0x31,0);
LAB_0003624a:
    xmlFreeEnumeration(piVar6);
  }
  else {
    FUN_0003282c(param_1,0x30,0,iVar5,param_1,param_2,param_3);
  }
  return (int *)0x0;
}
