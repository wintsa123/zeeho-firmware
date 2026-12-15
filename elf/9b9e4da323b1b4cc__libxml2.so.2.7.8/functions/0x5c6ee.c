// 功能：实现 xmlXPathHasSameNodes：检查条件或比较数据并返回判断结果；调用 xmlXPathNodeSetContains，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathHasSameNodes
// 地址：0x5c6ee
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathHasSameNodes(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((((param_1 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) && (param_1[2] != 0)) &&
     (((param_2 != (int *)0x0 && (*param_2 != 0)) && (param_2[2] != 0)))) {
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      iVar2 = *param_1;
      if (iVar3 < iVar2) {
        iVar2 = param_1[2];
        uVar1 = *(undefined4 *)(iVar2 + iVar3 * 4);
      }
      else {
        uVar1 = 0;
      }
      iVar2 = xmlXPathNodeSetContains(param_2,uVar1,param_3,iVar2,param_4);
      if (iVar2 != 0) {
        return 1;
      }
      param_3 = extraout_r2;
    }
  }
  return 0;
}
