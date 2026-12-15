// 功能：实现 xmlXPathNextParent：处理相关业务逻辑；调用 xmlStrEqual，使用字符串 "fake node libxslt"，并访问全局量 LAB_00059694，按多分支选择处理路径。
// 名称：xmlXPathNextParent
// 地址：0x59638
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNextParent(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if ((((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0xc), piVar1 == (int *)0x0)) ||
      (param_2 != 0)) || (piVar3 = (int *)piVar1[1], piVar3 == (int *)0x0)) {
LAB_00059694:
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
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
        return *piVar1;
      }
      if ((*(int *)(iVar2 + 4) == 1) &&
         ((**(char **)(iVar2 + 8) == ' ' ||
          (iVar2 = xmlStrEqual(*(char **)(iVar2 + 8),"fake node libxslt"), iVar2 != 0))))
      goto LAB_00059694;
      piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 4);
    case 2:
      iVar2 = piVar3[5];
      break;
    default:
      break;
    case 0x12:
      iVar2 = *piVar3;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x12)) {
        return iVar2;
      }
      goto LAB_00059694;
    }
  }
  return iVar2;
}
