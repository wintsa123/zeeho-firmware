// 功能：实现 node_nth_child：处理相关业务逻辑；调用 node_first_child、node_next_sibling，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：node_nth_child
// 地址：0x16de4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_nth_child(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (((param_1 != 0) && (*(int **)(param_1 + 0x20) != (int *)0x0)) &&
     (**(int **)(param_1 + 0x20) != 0)) {
    iVar1 = node_first_child();
    iVar2 = 0;
    while (iVar1 != 0) {
      if (param_2 == iVar2) {
        return iVar1;
      }
      iVar1 = node_next_sibling();
      iVar2 = iVar2 + 1;
    }
  }
  return 0;
}
