// 功能：实现 _M_unhook：处理相关业务逻辑；调用 std::__cxx1998::_List_node_base::_M_unhook，读写参数对象字段，返回处理结果。
// 名称：_M_unhook
// 地址：0x41caa344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::_M_unhook() */

void __thiscall std::__cxx1998::_List_node_base::_M_unhook(_List_node_base *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)this;
  piVar1 = *(int **)(this + 4);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  return;
}
