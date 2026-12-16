// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001946c
// 地址：0x1946c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001946c(int param_1,string *param_2)

{
  _List_node_base *p_Var1;

  p_Var1 = operator_new(0x38);
  std::__cxx11::string::string((string *)(p_Var1 + 8),param_2);
  std::__cxx11::string::string((string *)(p_Var1 + 0x20),param_2 + 0x18);
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
