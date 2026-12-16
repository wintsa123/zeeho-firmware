// 功能：实现 xmlParseEntityRef：解析输入并执行相应处理流程；调用 FUN_00037af0、xmlNextChar、xmlParseName、FUN_00036bac、FUN_00035ac8，使用字符串 "xmlParseEntityRef: no name "，并访问全局量 LAB_0003aa84，根据条件分支处理。
// 名称：xmlParseEntityRef
// 地址：0x3a9bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseEntityRef(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;

  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0();
  }
  if (param_1[0x2b] == -1) {
    return 0;
  }
  if (**(char **)(param_1[9] + 0x10) != '&') {
    return 0;
  }
  xmlNextChar(param_1);
  iVar1 = xmlParseName(param_1);
  if (iVar1 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParseEntityRef: no name\n");
    return 0;
  }
  if (**(char **)(param_1[9] + 0x10) != ';') {
    FUN_00035ac8(param_1,0x17);
    return 0;
  }
  xmlNextChar();
  if ((-1 < param_1[0x5a] << 0xb) && (iVar2 = xmlGetPredefinedEntity(iVar1), iVar2 != 0)) {
    return iVar2;
  }
  param_1[0x6e] = param_1[0x6e] + 1;
  if (*param_1 != 0) {
    pcVar4 = *(code **)(*param_1 + 0x14);
    if (pcVar4 != (code *)0x0) {
      iVar2 = (*pcVar4)(param_1[1],iVar1);
      if (param_1[3] == 1) {
        if (iVar2 == 0) goto LAB_0003aa84;
LAB_0003aa9e:
        iVar3 = param_1[0x2b];
        if (iVar3 == -1) {
          return 0;
        }
        goto LAB_0003aa3e;
      }
LAB_0003aa32:
      iVar3 = param_1[0x2b];
      if (iVar3 == -1) {
        return 0;
      }
      if (iVar2 != 0) {
LAB_0003aa3e:
        iVar5 = *(int *)(iVar2 + 0x30);
        if (iVar5 == 3) {
          FUN_00036b28(param_1,0x1c,"Entity reference to unparsed entity %s\n",iVar1);
          return iVar2;
        }
        if (iVar5 == 2 && iVar3 == 0xc) {
          FUN_00036b28(param_1,0x1d,"Attribute references external entity \'%s\'\n",iVar1);
          return iVar2;
        }
        if (iVar5 == 6 || iVar3 != 0xc) {
          if (iVar5 - 4U < 2) {
            FUN_00036b28(param_1,0x1e,"Attempt to reference the parameter entity \'%s\'\n",iVar1);
            return iVar2;
          }
          return iVar2;
        }
        uVar6 = *(uint *)(iVar2 + 0x48) & 1;
        if (*(uint *)(iVar2 + 0x48) == 0) {
          uVar6 = 1;
        }
        if (uVar6 == 0) {
          return iVar2;
        }
        if (*(int *)(iVar2 + 0x28) == 0) {
          return iVar2;
        }
        iVar3 = xmlStrchr(*(int *)(iVar2 + 0x28),0x3c);
        if (iVar3 == 0) {
          return iVar2;
        }
        FUN_00036b28(param_1,0x26,"\'<\' in entity \'%s\' is not allowed in attributes values\n",
                     iVar1);
        return iVar2;
      }
      goto LAB_0003aaba;
    }
    if (param_1[3] == 1) {
LAB_0003aa84:
      if (param_1[0x5a] << 0xb < 0) {
        iVar2 = xmlGetPredefinedEntity(iVar1);
        if (param_1[3] != 1) goto LAB_0003aa32;
        if (iVar2 != 0) goto LAB_0003aa9e;
      }
      if (param_1 == (int *)param_1[1]) {
        iVar2 = xmlSAX2GetEntity(param_1,iVar1);
        goto LAB_0003aa32;
      }
    }
  }
  if (param_1[0x2b] == -1) {
    return 0;
  }
LAB_0003aaba:
  if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
    FUN_00036b28(param_1,0x1a,"Entity \'%s\' not defined\n",iVar1);
  }
  else {
    FUN_000362c8(param_1,0x1b,"Entity \'%s\' not defined\n",iVar1);
    if (((param_1[0x36] == 0) && (*param_1 != 0)) &&
       (pcVar4 = *(code **)(*param_1 + 0x40), pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1[1],iVar1);
    }
  }
  FUN_00039a80(param_1,0,0);
  param_1[0x19] = 0;
  return 0;
}
