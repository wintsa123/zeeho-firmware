// 功能：实现 xmlXPathNextAncestor：处理相关业务逻辑；调用 xmlStrEqual，使用字符串 "fake node libxslt"，并访问全局量 LAB_000596e8，按多分支选择处理路径。
// 名称：xmlXPathNextAncestor
// 地址：0x596ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNextAncestor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == 0) {
    return 0;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar3 = (int *)piVar4[1];
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    switch(piVar3[1]) {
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
      iVar2 = piVar3[5];
      if (iVar2 == 0) {
        return *piVar4;
      }
      if (*(int *)(iVar2 + 4) == 1) {
        cVar1 = **(char **)(iVar2 + 8);
        if (cVar1 == ' ') {
          return 0;
        }
        iVar2 = xmlStrEqual(*(char **)(iVar2 + 8),"fake node libxslt",iVar2,cVar1,param_4);
        if (iVar2 != 0) {
          return 0;
        }
      }
      piVar4 = *(int **)(param_1 + 0xc);
switchD_0005973e_caseD_2:
      return *(int *)(piVar4[1] + 0x14);
    case 2:
      return piVar3[5];
    default:
      goto LAB_000596e8;
    case 0x12:
      iVar2 = *piVar3;
    }
LAB_00059716:
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x12)) {
      return iVar2;
    }
  }
  else {
    iVar2 = *piVar4;
    if (*(int *)(iVar2 + 0xc) == param_2) {
      return iVar2;
    }
    if (iVar2 == param_2) {
      return 0;
    }
    switch(*(undefined4 *)(param_2 + 4)) {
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
        if (*(int *)(iVar2 + 4) == 1) {
          cVar1 = **(char **)(iVar2 + 8);
          if (cVar1 == ' ') {
            return 0;
          }
          iVar2 = xmlStrEqual(*(char **)(iVar2 + 8),"fake node libxslt",1,cVar1,param_4);
          if (iVar2 != 0) {
            return 0;
          }
        }
        return *(int *)(param_2 + 0x14);
      }
      break;
    case 2:
      goto switchD_0005973e_caseD_2;
    case 0x12:
      iVar2 = *(int *)piVar4[1];
      goto LAB_00059716;
    }
  }
LAB_000596e8:
  return 0;
}
