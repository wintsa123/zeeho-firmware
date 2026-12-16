// 功能：实现 xmlXPathNextAncestor：处理相关业务逻辑；调用 xmlStrEqual，使用字符串 "fake node libxslt"，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlXPathNextAncestor
// 地址：0x66b38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextAncestor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  if (param_1 == 0) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar3 = (int *)piVar5[1];
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    uVar4 = piVar3[1] - 1;
    if (0x13 < uVar4) {
      return 0;
    }
    switch(piVar3[1]) {
    default:
      iVar2 = piVar3[5];
      if (iVar2 == 0) {
        return *piVar5;
      }
      if (*(int *)(iVar2 + 4) != 1) {
        return iVar2;
      }
      cVar1 = **(char **)(iVar2 + 8);
      if (cVar1 == ' ') {
        return 0;
      }
      iVar2 = xmlStrEqual(*(char **)(iVar2 + 8),"fake node libxslt",
                          (&switchD_00066bc6::switchdataD_00066bc8)[uVar4],cVar1,param_4);
      if (iVar2 == 0) {
        return *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x14);
      }
      return 0;
    case 2:
      return piVar3[5];
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      goto switchD_00066b62_caseD_9;
    case 0x12:
      iVar2 = *piVar3;
    }
joined_r0x00066c46:
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x12)) {
      return iVar2;
    }
  }
  else {
    iVar2 = *piVar5;
    if (*(int *)(iVar2 + 0xc) == param_2) {
      return iVar2;
    }
    if (iVar2 == param_2) {
      return 0;
    }
    switch(*(int *)(param_2 + 4)) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
      iVar2 = *(int *)(param_2 + 0x14);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) != 1) {
          return iVar2;
        }
        cVar1 = **(char **)(iVar2 + 8);
        if ((cVar1 != ' ') &&
           (iVar2 = xmlStrEqual(*(char **)(iVar2 + 8),"fake node libxslt",*(int *)(param_2 + 4) + -1
                                ,cVar1,param_4), iVar2 == 0)) {
          return *(int *)(param_2 + 0x14);
        }
      }
      break;
    case 2:
      return *(int *)(piVar5[1] + 0x14);
    case 0x12:
      iVar2 = *(int *)piVar5[1];
      goto joined_r0x00066c46;
    }
  }
switchD_00066b62_caseD_9:
  return 0;
}
