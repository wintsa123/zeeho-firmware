// 功能：实现 xmlXPathNodeTrailingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique、xmlXPathNodeSetSort，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathNodeTrailingSorted
// 地址：0x5c802
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathNodeTrailingSorted(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;

  if (param_2 == 0) {
    piVar1 = param_1;
  }
  else {
    piVar1 = (int *)xmlXPathNodeSetCreate(0);
    if ((((piVar1 != (int *)0x0) && (param_1 != (int *)0x0)) && (*param_1 != 0)) &&
       ((param_1[2] != 0 &&
        (iVar2 = xmlXPathNodeSetContains(param_1,param_2,extraout_r2,param_1[2],param_4), iVar2 != 0
        )))) {
      iVar2 = *param_1;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        if (iVar2 < *param_1) {
          iVar3 = *(int *)(param_1[2] + iVar2 * 4);
          if (param_2 == iVar3) break;
        }
        else {
          iVar3 = 0;
        }
        xmlXPathNodeSetAddUnique(piVar1,iVar3);
      }
      xmlXPathNodeSetSort(piVar1);
    }
  }
  return piVar1;
}
