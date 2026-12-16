// 功能：实现 rtnl_ematch_tree_add：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_ematch_tree_add
// 地址：0x2adbc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_tree_add(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 8);
  *piVar1 = param_2 + 0x14;
  *(int **)(param_2 + 0x18) = piVar1;
  *(int *)(param_1 + 8) = param_2 + 0x14;
  *(int *)(param_2 + 0x14) = param_1 + 4;
  return;
}
