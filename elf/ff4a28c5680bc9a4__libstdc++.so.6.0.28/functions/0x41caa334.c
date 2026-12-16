// 功能：实现 _M_hook：处理相关业务逻辑；调用 std::__cxx1998::_List_node_base::_M_hook，读写参数对象字段，返回处理结果。
// 名称：_M_hook
// 地址：0x41caa334
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::_M_hook(std::__cxx1998::_List_node_base*) */

void __thiscall
std::__cxx1998::_List_node_base::_M_hook(_List_node_base *this,_List_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(_List_node_base **)this = param_1;
  *(undefined4 *)(this + 4) = uVar1;
  **(undefined4 **)(param_1 + 4) = this;
  *(_List_node_base **)(param_1 + 4) = this;
  return;
}
