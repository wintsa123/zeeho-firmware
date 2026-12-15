// 功能：实现 xmlSnprintfElementContent：处理相关业务逻辑；调用 strlen、builtin_strncpy、xmlStrlen、stpcpy、strcat，使用字符串 "..."，并访问全局量 LAB_00056e7a，按多分支选择处理路径。
// 名称：xmlSnprintfElementContent
// 地址：0x56c8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSnprintfElementContent(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  iVar5 = param_2 - sVar1;
  if (iVar5 < 0x32) {
    if (iVar5 < 5) {
      return;
    }
    if (param_1[sVar1 - 1] == '.') {
      return;
    }
    builtin_strncpy(param_1 + sVar1," ...",5);
    return;
  }
  if (param_4 != 0) {
    (param_1 + sVar1)[0] = '(';
    (param_1 + sVar1)[1] = '\0';
    switch(*param_3) {
    case 1:
      goto switchD_00056cb8_caseD_1;
    case 2:
      goto switchD_00056cb8_caseD_2;
    case 3:
      goto switchD_00056cb8_caseD_3;
    case 4:
      goto switchD_00056cb8_caseD_4;
    }
    goto switchD_00056d40_default;
  }
  switch(*param_3) {
  case 1:
switchD_00056cb8_caseD_1:
    sVar1 = strlen(param_1);
    builtin_strncpy(param_1 + sVar1,"#PCDATA",8);
    break;
  case 2:
switchD_00056cb8_caseD_2:
    if (param_3[6] != 0) {
      iVar2 = xmlStrlen();
      if (iVar5 <= iVar2 + 9) {
        sVar1 = strlen(param_1);
        goto LAB_00056e7a;
      }
      sVar1 = strlen(param_1);
      pcVar3 = stpcpy(param_1 + sVar1,(char *)param_3[6]);
      pcVar3[0] = ':';
      pcVar3[1] = '\0';
    }
    iVar2 = xmlStrlen(param_3[2]);
    if (iVar5 <= iVar2 + 9) {
      sVar1 = strlen(param_1);
LAB_00056e7a:
      builtin_strncpy(param_1 + sVar1," ...",5);
      return;
    }
    if ((char *)param_3[2] != (char *)0x0) {
      strcat(param_1,(char *)param_3[2]);
    }
    break;
  case 3:
switchD_00056cb8_caseD_3:
    xmlSnprintfElementContent(param_1,param_2,(int *)param_3[3],*(int *)param_3[3] - 3U < 2);
    sVar1 = strlen(param_1);
    if ((int)(param_2 - sVar1) < 0x32) {
      if ((int)(param_2 - sVar1) < 5) {
        return;
      }
      if (param_1[sVar1 - 1] == '.') {
        return;
      }
      builtin_strncpy(param_1 + sVar1," ...",5);
      return;
    }
    builtin_strncpy(param_1 + sVar1," , ",4);
    piVar4 = (int *)param_3[4];
    iVar5 = *piVar4;
    if (iVar5 != 4) {
LAB_00056cd2:
      if (piVar4[1] == 1 || iVar5 == 2) {
        xmlSnprintfElementContent(param_1,param_2,piVar4,0);
        break;
      }
    }
    goto LAB_00056e66;
  case 4:
switchD_00056cb8_caseD_4:
    xmlSnprintfElementContent(param_1,param_2,(int *)param_3[3],*(int *)param_3[3] - 3U < 2);
    sVar1 = strlen(param_1);
    if ((int)(param_2 - sVar1) < 0x32) {
      if ((int)(param_2 - sVar1) < 5) {
        return;
      }
      if (param_1[sVar1 - 1] == '.') {
        return;
      }
      builtin_strncpy(param_1 + sVar1," ...",5);
      return;
    }
    builtin_strncpy(param_1 + sVar1," | ",4);
    piVar4 = (int *)param_3[4];
    iVar5 = *piVar4;
    if (iVar5 != 3) goto LAB_00056cd2;
LAB_00056e66:
    xmlSnprintfElementContent(param_1,param_2,piVar4,1);
    break;
  default:
    goto switchD_00056cb8_default;
  }
  if (param_4 != 0) {
switchD_00056d40_default:
    sVar1 = strlen(param_1);
    (param_1 + sVar1)[0] = ')';
    (param_1 + sVar1)[1] = '\0';
  }
switchD_00056cb8_default:
  iVar5 = param_3[1];
  if (iVar5 == 3) {
    sVar1 = strlen(param_1);
    (param_1 + sVar1)[0] = '*';
    (param_1 + sVar1)[1] = '\0';
  }
  else if (iVar5 == 4) {
    sVar1 = strlen(param_1);
    (param_1 + sVar1)[0] = '+';
    (param_1 + sVar1)[1] = '\0';
  }
  else if (iVar5 == 2) {
    sVar1 = strlen(param_1);
    (param_1 + sVar1)[0] = '?';
    (param_1 + sVar1)[1] = '\0';
  }
  return;
}
