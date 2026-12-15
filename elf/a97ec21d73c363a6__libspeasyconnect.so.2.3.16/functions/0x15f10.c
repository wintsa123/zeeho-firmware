// 功能：实现 _M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>：处理相关业务逻辑；调用 operator_new、std::__cxx11::string::string、std::__cxx11::string::compare、std::_Rb_tree_decrement、std::__cxx11::string::_M_dispose，操作全局量 LAB_00015f74、LAB_00015f94，根据条件分支处理，包含循环遍历。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>
// 地址：0x15f10
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, void* (*)()> >, bool>
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_M_emplace_unique<std::pair<std::__cxx11::string, void* (*)()>
   >(std::pair<std::__cxx11::string, void* (*)()>&&) */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  byte extraout_var;
  int in_r1;
  string *in_r2;
  _Rb_tree_node_base *p_Var3;
  pair_conflict pVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var1 = operator_new(0x2c);
  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,in_r2);
  p_Var6 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(in_r2 + 0x18);
  bVar8 = true;
  p_Var5 = p_Var7;
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar8 = iVar2 < 0;
    if (bVar8) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    }
    p_Var5 = p_Var6;
    p_Var6 = p_Var3;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var5) {
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_00015f74;
    }
  }
  else {
    p_Var6 = p_Var5;
LAB_00015f74:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var6 + 0x10));
    if (-1 < iVar2) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var1);
      pVar4 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var6;
      goto LAB_00015f94;
    }
  }
  if (p_Var7 == p_Var5) {
    bVar8 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar8 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var5,p_Var7);
  iVar2 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar2 + 1;
  pVar4 = (pair_conflict)0x1;
LAB_00015f94:
  param_1[4] = pVar4;
  return param_1;
}
