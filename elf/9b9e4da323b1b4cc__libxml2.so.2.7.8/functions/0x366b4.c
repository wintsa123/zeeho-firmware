// 功能：实现 xmlParseEntityRef：解析输入并执行相应处理流程；调用 FUN_00034440、xmlNextChar、xmlParseName、FUN_00033ec8、FUN_0003282c，使用字符串 "xmlParseEntityRef: no name "，并访问全局量 LAB_0003672a，根据条件分支处理。
// 名称：xmlParseEntityRef
// 地址：0x366b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseEntityRef(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;

  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440();
  }
  if (**(char **)(param_1[9] + 0x10) != '&') {
    return 0;
  }
  xmlNextChar(param_1);
  iVar1 = xmlParseName(param_1);
  if (iVar1 == 0) {
    FUN_00033ec8(param_1,0x44,"xmlParseEntityRef: no name\n");
    return 0;
  }
  if (**(char **)(param_1[9] + 0x10) != ';') {
    FUN_0003282c(param_1,0x17,0);
    return 0;
  }
  xmlNextChar(param_1);
  if ((-1 < param_1[0x5a] << 0xb) && (iVar2 = xmlGetPredefinedEntity(iVar1), iVar2 != 0)) {
    return iVar2;
  }
  param_1[0x6e] = param_1[0x6e] + 1;
  if (*param_1 == 0) goto LAB_0003672a;
  pcVar6 = *(code **)(*param_1 + 0x14);
  iVar2 = 0;
  if (pcVar6 != (code *)0x0) {
    iVar2 = (*pcVar6)(param_1[1],iVar1);
  }
  if (((param_1[3] == 1) && (iVar2 == 0)) && (param_1[0x5a] << 0xb < 0)) {
    iVar2 = xmlGetPredefinedEntity(iVar1);
  }
  if (param_1[3] == 1) {
    if (iVar2 == 0) {
      if (param_1 != (int *)param_1[1]) goto LAB_0003672a;
      iVar2 = xmlSAX2GetEntity(param_1,iVar1);
      goto LAB_00036790;
    }
  }
  else {
LAB_00036790:
    if (iVar2 == 0) {
LAB_0003672a:
      if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
        FUN_00033f7e(param_1,0x1a,"Entity \'%s\' not defined\n",iVar1);
      }
      else {
        FUN_0003300c(param_1,0x1b,"Entity \'%s\' not defined\n",iVar1);
        if (((param_1[0x36] == 0) && (*param_1 != 0)) &&
           (pcVar6 = *(code **)(*param_1 + 0x40), pcVar6 != (code *)0x0)) {
          (*pcVar6)(param_1[1],iVar1);
        }
      }
      param_1[0x19] = 0;
      return 0;
    }
  }
  iVar4 = *(int *)(iVar2 + 0x30);
  if (iVar4 == 3) {
    uVar3 = 0x1c;
    pcVar5 = "Entity reference to unparsed entity %s\n";
  }
  else {
    if (param_1[0x2b] == 0xc) {
      if (iVar4 == 2) {
        uVar3 = 0x1d;
        pcVar5 = "Attribute references external entity \'%s\'\n";
        goto LAB_000367a2;
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        if (iVar4 == 6) {
          return iVar2;
        }
        iVar4 = xmlStrchr(*(int *)(iVar2 + 0x28),0x3c);
        if (iVar4 != 0) {
          uVar3 = 0x26;
          pcVar5 = "\'<\' in entity \'%s\' is not allowed in attributes values\n";
          goto LAB_000367a2;
        }
      }
    }
    if (1 < *(int *)(iVar2 + 0x30) - 4U) {
      return iVar2;
    }
    uVar3 = 0x1e;
    pcVar5 = "Attempt to reference the parameter entity \'%s\'\n";
  }
LAB_000367a2:
  FUN_00033f7e(param_1,uVar3,pcVar5,iVar1);
  return iVar2;
}
