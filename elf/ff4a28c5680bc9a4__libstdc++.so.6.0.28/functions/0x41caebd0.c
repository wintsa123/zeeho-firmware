// 功能：实现 _Rb_tree_black_count：检查条件或比较数据并返回判断结果；调用 std::_Rb_tree_black_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Rb_tree_black_count
// 地址：0x41caebd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_black_count(std::_Rb_tree_node_base const*, std::_Rb_tree_node_base const*) */

int std::_Rb_tree_black_count(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (_Rb_tree_node_base *)0x0) {
    iVar1 = 0;
    while( true ) {
      if (*(int *)param_1 == 1) {
        iVar1 = iVar1 + 1;
      }
      if (param_1 == param_2) break;
      param_1 = *(_Rb_tree_node_base **)(param_1 + 4);
    }
  }
  return iVar1;
}
