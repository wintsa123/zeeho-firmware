// 功能：实现 xmlXPathNewNodeSetList：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewNodeSet、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathNewNodeSetList
// 地址：0x6b0d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNewNodeSetList(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    if ((undefined4 *)param_1[2] == (undefined4 *)0x0) {
      iVar1 = xmlXPathNewNodeSet();
      return iVar1;
    }
    iVar1 = xmlXPathNewNodeSet(*(undefined4 *)param_1[2]);
    if (iVar1 != 0) {
      if (1 < *param_1) {
        iVar3 = 1;
        do {
          iVar2 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          iVar2 = xmlXPathNodeSetAddUnique
                            (*(undefined4 *)(iVar1 + 4),*(undefined4 *)(param_1[2] + iVar2));
          if (iVar2 < 0) {
            return iVar1;
          }
        } while (iVar3 < *param_1);
      }
      return iVar1;
    }
  }
  return 0;
}
