// 功能：实现 xmlSnprintfElementContent：处理相关业务逻辑；调用 strlen、strcat、xmlStrlen，使用字符串 "..."，并访问全局量 LAB_0004ce80，按多分支选择处理路径。
// 名称：xmlSnprintfElementContent
// 地址：0x4ce5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSnprintfElementContent(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  iVar6 = param_2 - sVar1;
  if (iVar6 < 0x32) {
LAB_0004ce80:
    if ((iVar6 < 5) || (param_1[sVar1 - 1] == '.')) {
      return;
    }
LAB_0004ce90:
    pcVar3 = " ...";
  }
  else {
    if (param_4 != 0) {
      strcat(param_1,"(");
    }
    switch(*param_3) {
    case 1:
      pcVar3 = "#PCDATA";
LAB_0004cebe:
      strcat(param_1,pcVar3);
      break;
    case 2:
      if (param_3[6] == 0) {
LAB_0004cee6:
        iVar2 = xmlStrlen(param_3[2]);
        if (iVar2 + 9 < iVar6) {
          pcVar3 = (char *)param_3[2];
          if (pcVar3 != (char *)0x0) goto LAB_0004cebe;
          break;
        }
      }
      else {
        iVar2 = xmlStrlen();
        if (iVar2 + 9 < iVar6) {
          strcat(param_1,(char *)param_3[6]);
          strcat(param_1,":");
          goto LAB_0004cee6;
        }
      }
      goto LAB_0004ce90;
    case 3:
      xmlSnprintfElementContent(param_1,param_2,(int *)param_3[3],*(int *)param_3[3] - 3U < 2);
      sVar1 = strlen(param_1);
      iVar6 = param_2 - sVar1;
      if (iVar6 < 0x32) goto LAB_0004ce80;
      strcat(param_1," , ");
      piVar4 = (int *)param_3[4];
      iVar6 = *piVar4;
      bVar7 = iVar6 == 4;
LAB_0004cf4e:
      if ((bVar7) || ((piVar4[1] != 1 && (iVar6 != 2)))) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      xmlSnprintfElementContent(param_1,param_2,piVar4,uVar5);
      break;
    case 4:
      xmlSnprintfElementContent(param_1,param_2,(int *)param_3[3],*(int *)param_3[3] - 3U < 2);
      sVar1 = strlen(param_1);
      iVar6 = param_2 - sVar1;
      if (0x31 < iVar6) {
        strcat(param_1," | ");
        piVar4 = (int *)param_3[4];
        iVar6 = *piVar4;
        bVar7 = iVar6 == 3;
        goto LAB_0004cf4e;
      }
      goto LAB_0004ce80;
    }
    if (param_4 != 0) {
      strcat(param_1,")");
    }
    iVar6 = param_3[1];
    if (iVar6 == 3) {
      pcVar3 = "*";
    }
    else if (iVar6 == 4) {
      pcVar3 = "+";
    }
    else {
      if (iVar6 != 2) {
        return;
      }
      pcVar3 = "?";
    }
  }
  strcat(param_1,pcVar3);
  return;
}
