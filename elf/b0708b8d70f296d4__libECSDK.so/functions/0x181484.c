// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::_Rb_tree_decrement、std::_Rb_tree_increment、_M_get_insert_unique_pos、operator_delete，操作全局量 LAB_001814d0、LAB_0018151e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00181484
// 地址：0x181484
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_Rb_tree_node_base *
FUN_00181484(_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
             *param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  _Rb_tree_node _Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *p_Stack_1c;

  p_Var2 = operator_new(0x18);
  p_Var4 = (_Rb_tree_node_base *)0x0;
  _Var1 = *(_Rb_tree_node *)*param_3;
  *(undefined4 *)(p_Var2 + 0x14) = 0;
  p_Var2[0x10] = _Var1;
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 4)) {
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10),
       (byte)*(_Rb_tree_node *)(*(_Rb_tree_node_base **)(param_1 + 0x10) + 0x10) < (byte)_Var1))
    goto LAB_001814d0;
  }
  else {
    p_Var3 = param_2;
    if ((byte)_Var1 < (byte)*(_Rb_tree_node *)(param_2 + 0x10)) {
      p_Var4 = param_2;
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) goto LAB_001814d0;
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if ((byte)*(_Rb_tree_node *)(p_Var3 + 0x10) < (byte)_Var1) {
        if (*(int *)(p_Var3 + 0xc) == 0) {
          p_Var4 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var3 = param_2;
        }
        goto LAB_001814d0;
      }
    }
    else {
      if (_Var1 == *(_Rb_tree_node *)(param_2 + 0x10)) goto LAB_0018151e;
      if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) goto LAB_001814d0;
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if ((byte)_Var1 < (byte)*(_Rb_tree_node *)(p_Var4 + 0x10)) {
        p_Var3 = p_Var4;
        if (*(int *)(param_2 + 0xc) == 0) {
          p_Var4 = (_Rb_tree_node_base *)0x0;
          p_Var3 = param_2;
        }
        goto LAB_001814d0;
      }
    }
  }
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_get_insert_unique_pos((char *)&local_20);
  param_2 = local_20;
  if (p_Stack_1c == (_Rb_tree_node_base *)0x0) {
LAB_0018151e:
    operator_delete(p_Var2);
    return param_2;
  }
  p_Var4 = local_20;
  p_Var3 = p_Stack_1c;
LAB_001814d0:
  p_Var4 = (_Rb_tree_node_base *)
           std::
           _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
           ::_M_insert_node(param_1,p_Var4,p_Var3,p_Var2);
  return p_Var4;
}
