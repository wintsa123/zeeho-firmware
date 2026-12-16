// 功能：实现 _Rb_tree_decrement：处理相关业务逻辑；调用 std::_Rb_tree_decrement，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Rb_tree_decrement
// 地址：0x237f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_decrement(std::_Rb_tree_node_base const*) */

int std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if ((*(int *)param_1 == 0) && (*(_Rb_tree_node_base **)(*(int *)(param_1 + 4) + 4) == param_1)) {
    iVar1 = *(int *)(*(_Rb_tree_node_base **)(*(int *)(param_1 + 4) + 4) + 0xc);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (param_1 == *(_Rb_tree_node_base **)(iVar1 + 8)) {
        do {
          iVar2 = *(int *)(iVar1 + 4);
          bVar3 = *(int *)(iVar2 + 8) == iVar1;
          iVar1 = iVar2;
        } while (bVar3);
        return iVar2;
      }
    }
    else {
      while (*(int *)(iVar1 + 0xc) != 0) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    }
  }
  return iVar1;
}
