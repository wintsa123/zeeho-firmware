// 功能：实现 _M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>：处理相关业务逻辑；调用 std::allocator<unsigned char> >, unsigned int> >、std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>、operator_new、std::_Rb…
// 名称：_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
// 地址：0x42894
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::vector<unsigned char, std::allocator<unsigned
   char> > const, unsigned int> >, bool> std::_Rb_tree<std::vector<unsigned char,
   std::allocator<unsigned char> >, std::pair<std::vector<unsigned char, std::allocator<unsigned
   char> > const, unsigned int>, std::_Select1st<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, unsigned int> >, std::less<std::vector<unsigned char,
   std::allocator<unsigned char> > >, std::allocator<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, unsigned int> >
   >::_M_emplace_unique<std::pair<std::vector<unsigned char, std::allocator<unsigned char> >,
   unsigned int> >(std::pair<std::vector<unsigned char, std::allocator<unsigned char> >, unsigned
   int>&&) */

pair_conflict *
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::
_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
          (pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  vector *this;

  p_Var2 = operator_new(0x20);
  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  p_Var6 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(undefined4 *)(p_Var2 + 0x10) = *in_r2;
  this = (vector *)(p_Var2 + 0x10);
  *(undefined4 *)(p_Var2 + 0x14) = in_r2[1];
  *(undefined4 *)(p_Var2 + 0x18) = in_r2[2];
  in_r2[1] = 0;
  in_r2[2] = 0;
  *in_r2 = 0;
  *(undefined4 *)(p_Var2 + 0x1c) = in_r2[3];
  bVar1 = true;
  p_Var5 = p_Var7;
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    bVar1 = operator<(this,(vector *)(p_Var6 + 0x10));
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    }
    p_Var5 = p_Var6;
    p_Var6 = p_Var3;
  }
  if (bVar1 == false) {
    p_Var6 = p_Var5;
  }
  else {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var5) goto LAB_0004294e;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
  }
  bVar1 = operator<((vector *)(p_Var6 + 0x10),this);
  if (!bVar1) {
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    operator_delete(p_Var2);
    *(_Rb_tree_node_base **)param_1 = p_Var6;
    param_1[4] = (pair_conflict)0x0;
    return param_1;
  }
LAB_0004294e:
  if (p_Var7 == p_Var5) {
    bVar1 = true;
  }
  else {
    bVar1 = operator<(this,(vector *)(p_Var5 + 0x10));
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var5,p_Var7);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  param_1[4] = (pair_conflict)0x1;
  return param_1;
}
