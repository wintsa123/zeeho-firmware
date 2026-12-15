// 功能：实现 xmlXPathNodeLeadingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathNodeLeadingSorted
// 地址：0x6b338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathNodeLeadingSorted(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    return param_1;
  }
  piVar1 = (int *)xmlXPathNodeSetCreate(0);
  if (((((piVar1 != (int *)0x0) && (param_1 != (int *)0x0)) && (*param_1 != 0)) &&
      ((param_1[2] != 0 && (iVar2 = xmlXPathNodeSetContains(param_1,param_2), iVar2 != 0)))) &&
     (iVar2 = *param_1, 0 < iVar2)) {
    iVar5 = 0;
    iVar3 = iVar2;
    while( true ) {
      iVar4 = 0;
      if (iVar5 < iVar3) {
        iVar4 = *(int *)(param_1[2] + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
      if (((param_2 == iVar4) || (iVar3 = xmlXPathNodeSetAddUnique(piVar1), iVar3 < 0)) ||
         (iVar2 == iVar5)) break;
      iVar3 = *param_1;
    }
  }
  return piVar1;
}
