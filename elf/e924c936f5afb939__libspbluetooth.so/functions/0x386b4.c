// 功能：实现 _M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBas…：检查条件或比较数据并返回判断结果；调用 std::allocator<unsigned char> >, SPCallbackBase*> >、std::allocator<unsigned_char>>,SPCallbackBase*>>、operator_new、__lexicographical_com…
// 名称：_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
// 地址：0x386b4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> >
   const, SPCallbackBase*> > std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char>
   >, std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, SPCallbackBase*>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   SPCallbackBase*> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   SPCallbackBase*> > >::_M_emplace_equal<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> >, SPCallbackBase*> >(std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> >, SPCallbackBase*>&&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
::
_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
          (_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
           *this,pair *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  uchar *puVar8;
  uchar *puVar9;

  p_Var2 = operator_new(0x20);
  puVar8 = *(uchar **)param_1;
  p_Var7 = (_Rb_tree_node_base *)(this + 4);
  puVar9 = *(uchar **)(param_1 + 4);
  *(undefined4 *)(p_Var2 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)param_1 = 0;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  p_Var4 = *(_Rb_tree_node_base **)(this + 8);
  *(uchar **)(p_Var2 + 0x10) = puVar8;
  *(uchar **)(p_Var2 + 0x14) = puVar9;
  *(undefined4 *)(p_Var2 + 0x1c) = uVar3;
  p_Var6 = p_Var7;
  while (p_Var5 = p_Var4, p_Var5 != (_Rb_tree_node_base *)0x0) {
    bVar1 = __lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>
                      (puVar8,puVar9,*(uchar **)(p_Var5 + 0x10),*(uchar **)(p_Var5 + 0x14));
    if (bVar1) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    p_Var6 = p_Var5;
  }
  if (p_Var7 == p_Var6) {
    bVar1 = true;
  }
  else {
    bVar1 = __lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>
                      (puVar8,puVar9,*(uchar **)(p_Var6 + 0x10),*(uchar **)(p_Var6 + 0x14));
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var6,p_Var7);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return p_Var2;
}
