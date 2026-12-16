// 功能：实现 _M_transfer：处理相关业务逻辑；调用 std::__cxx1998::_List_node_base::_M_transfer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_transfer
// 地址：0x41caa300
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::_M_transfer(std::__cxx1998::_List_node_base*,
   std::__cxx1998::_List_node_base*) */

void __thiscall
std::__cxx1998::_List_node_base::_M_transfer
          (_List_node_base *this,_List_node_base *param_1,_List_node_base *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (this == param_2) {
    return;
  }
  puVar1 = *(undefined4 **)(this + 4);
  puVar2 = *(undefined4 **)(param_2 + 4);
  puVar3 = *(undefined4 **)(param_1 + 4);
  *puVar2 = this;
  *puVar3 = param_2;
  *puVar1 = param_1;
  *(undefined4 **)(this + 4) = puVar2;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = puVar1;
  return;
}
