// 功能：实现 _M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__…：查询、读取或获取所需数据；调用 std::pair<void const*, int> > > >::_Alloc_node>、std::pair<void_const*,int>>>>::_Alloc_node>、memcmp、operator_new、__cxx11::string::_M_constru…
// 名称：_M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
// 地址：0x810c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::pair<void const*,
   int> >, std::_Select1st<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > > >::_M_insert_<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> >, std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string
   const, std::pair<void const*, int> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<std::__cxx11::string const, std::pair<void const*, int> >&&,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::pair<void const*,
   int> >, std::_Select1st<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > > >::_Alloc_node&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
::
_M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
          (_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair_conflict *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint __n;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  _Alloc_node *p_Var8;

  p_Var8 = param_4;
  if ((param_2 == (_Rb_tree_node_base *)0x0) && (param_3 != (pair_conflict *)(param_1 + 4))) {
    uVar5 = *(uint *)(param_3 + 0x14);
    uVar6 = *(uint *)(param_4 + 4);
    __n = uVar6;
    if (uVar5 <= uVar6) {
      __n = uVar5;
    }
    if ((__n == 0) || (iVar2 = memcmp(*(void **)param_4,*(void **)(param_3 + 0x10),__n), iVar2 == 0)
       ) {
      iVar2 = uVar6 - uVar5;
    }
    bVar7 = SUB41((uint)iVar2 >> 0x1f,0);
  }
  else {
    bVar7 = true;
  }
  p_Var1 = operator_new(0x30);
  iVar2 = *(int *)param_4;
  iVar4 = *(int *)(param_4 + 4);
  *(_Rb_tree_node_base **)(p_Var1 + 0x10) = p_Var1 + 0x18;
  __cxx11::string::_M_construct<char*>(p_Var1 + 0x10,iVar2,iVar4 + iVar2,0,p_Var8);
  uVar3 = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(p_Var1 + 0x2c) = uVar3;
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,(_Rb_tree_node_base *)param_3,param_1 + 4);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var1;
}
