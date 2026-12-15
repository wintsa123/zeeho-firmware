// 功能：实现 xmlXIncludeProcessNode：解析输入并执行相应处理流程；调用 FUN_0007702c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXIncludeProcessNode
// 地址：0x7831c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessNode(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 0) || (*(int *)(param_2 + 4) == 0x12)) {
    return -1;
  }
  if ((*(int *)(param_2 + 0x20) == 0 || param_1 == 0) ||
     ((iVar1 = FUN_0007702c(param_1,*(int *)(param_2 + 0x20),param_2), -1 < iVar1 &&
      (0 < *(int *)(param_1 + 0x34))))) {
    return -1;
  }
  return iVar1;
}
