// 功能：实现 GetNodeKey[abi:cxx11]：查询、读取或获取所需数据；调用 PList::Dictionary::GetNodeKey_abi_cxx11_、std::_Rb_tree_increment、std::__cxx11::string::_M_construct<char*>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetNodeKey[abi:cxx11]
// 地址：0x172f8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::GetNodeKey[abi:cxx11](PList::Node*) */

Node * PList::Dictionary::GetNodeKey_abi_cxx11_(Node *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  int in_r2;
  int iVar2;

  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 0x18);
  while( true ) {
    if (p_Var1 == (_Rb_tree_node_base *)(in_r1 + 0x10)) {
      *(Node **)param_1 = param_1 + 8;
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[8] = (Node)0x0;
      return param_1;
    }
    if (*(int *)(p_Var1 + 0x28) == in_r2) break;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
  }
  iVar2 = *(int *)(p_Var1 + 0x14);
  *(Node **)param_1 = param_1 + 8;
  std::__cxx11::string::_M_construct<char*>
            (param_1,*(int *)(p_Var1 + 0x10),iVar2 + *(int *)(p_Var1 + 0x10),0);
  return param_1;
}
