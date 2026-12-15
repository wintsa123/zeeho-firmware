// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00013f04
// 地址：0x13f04
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013f04(int param_1,undefined4 *param_2)

{
  _List_node_base *p_Var1;

  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = *param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
