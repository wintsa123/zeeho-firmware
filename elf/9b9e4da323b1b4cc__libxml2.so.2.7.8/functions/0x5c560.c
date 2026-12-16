// 功能：实现 xmlXPathNewNodeSetList：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewNodeSet、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathNewNodeSetList
// 地址：0x5c560
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNewNodeSetList(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    if ((undefined4 *)param_1[2] == (undefined4 *)0x0) {
      iVar1 = xmlXPathNewNodeSet();
      return iVar1;
    }
    iVar1 = xmlXPathNewNodeSet(*(undefined4 *)param_1[2]);
    if (iVar1 != 0) {
      for (iVar2 = 1; iVar2 < *param_1; iVar2 = iVar2 + 1) {
        xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(param_1[2] + iVar2 * 4))
        ;
      }
      return iVar1;
    }
  }
  return 0;
}
