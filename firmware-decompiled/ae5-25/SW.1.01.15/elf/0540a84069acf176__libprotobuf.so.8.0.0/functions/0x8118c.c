// 功能：实现 _M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<…：查询、读取或获取所需数据；调用 std::pair<void const*, int> > > >::_Alloc_node>、std::pair<void_const*,int>>>>::_Alloc_node>、memcmp、std::_Rb_tree_decrement、_M_get_insert_un…
// 名称：_M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
// 地址：0x8118c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::pair<void const*,
   int> >, std::_Select1st<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > > >::_M_insert_unique_<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> >, std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string
   const, std::pair<void const*, int> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >
   >::_Alloc_node>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::pair<void
   const*, int> > >, std::pair<std::__cxx11::string const, std::pair<void const*, int> >&&,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::pair<void const*,
   int> >, std::_Select1st<std::pair<std::__cxx11::string const, std::pair<void const*, int> > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::pair<void const*, int> > > >::_Alloc_node&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
::
_M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
          (_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  void *__s2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *__s1;
  _Rb_tree_node_base *local_30;
  pair_conflict *ppStack_2c;

  if (param_2 == param_1 + 4) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00081270;
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    uVar5 = *(uint *)(param_3 + 4);
    uVar6 = *(uint *)(p_Var2 + 0x14);
    uVar4 = uVar6;
    if (uVar5 <= uVar6) {
      uVar4 = uVar5;
    }
    if ((uVar4 == 0) ||
       (iVar1 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)param_3,uVar4), iVar1 == 0)) {
      iVar1 = uVar6 - uVar5;
    }
    if (-1 < iVar1) goto LAB_00081270;
    p_Var3 = (_Rb_tree_node_base *)0x0;
    goto LAB_0008122c;
  }
  uVar6 = *(uint *)(param_3 + 4);
  uVar5 = *(uint *)(param_2 + 0x14);
  __s1 = *(void **)param_3;
  __s2 = *(void **)(param_2 + 0x10);
  uVar4 = uVar6;
  if (uVar5 <= uVar6) {
    uVar4 = uVar5;
  }
  if (uVar4 == 0) {
    if (-1 < (int)(uVar6 - uVar5)) {
LAB_000811de:
      iVar1 = uVar5 - uVar6;
      goto LAB_000811e2;
    }
LAB_000811f6:
    if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      uVar5 = *(uint *)(p_Var2 + 0x14);
      uVar4 = uVar6;
      if (uVar5 <= uVar6) {
        uVar4 = uVar5;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(p_Var2 + 0x10),__s1,uVar4), iVar1 == 0)) {
        iVar1 = uVar5 - uVar6;
      }
      if (-1 < iVar1) {
LAB_00081270:
        _M_get_insert_unique_pos((string *)&local_30);
        if (ppStack_2c == (pair_conflict *)0x0) {
          return local_30;
        }
        p_Var2 = (_Rb_tree_node_base *)
                 _M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
                           (param_1,local_30,ppStack_2c,param_3);
        return p_Var2;
      }
      p_Var3 = (_Rb_tree_node_base *)0x0;
      if (*(int *)(p_Var2 + 0xc) == 0) goto LAB_0008122c;
    }
    p_Var2 = param_2;
  }
  else {
    iVar1 = memcmp(__s1,__s2,uVar4);
    if (iVar1 == 0) {
      iVar1 = uVar6 - uVar5;
    }
    if (iVar1 < 0) goto LAB_000811f6;
    iVar1 = memcmp(__s2,__s1,uVar4);
    if (iVar1 == 0) goto LAB_000811de;
LAB_000811e2:
    if (-1 < iVar1) {
      return param_2;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) {
      p_Var3 = (_Rb_tree_node_base *)0x0;
      p_Var2 = param_2;
      goto LAB_0008122c;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar5 = *(uint *)(p_Var3 + 0x14);
    uVar4 = uVar6;
    if (uVar5 <= uVar6) {
      uVar4 = uVar5;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(__s1,*(void **)(p_Var3 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = uVar6 - uVar5;
    }
    if (-1 < iVar1) goto LAB_00081270;
    p_Var2 = (_Rb_tree_node_base *)0x0;
    if (*(int *)(param_2 + 0xc) != 0) {
      p_Var2 = p_Var3;
      goto LAB_0008122c;
    }
  }
  p_Var3 = p_Var2;
  p_Var2 = param_2;
LAB_0008122c:
  p_Var2 = (_Rb_tree_node_base *)
           _M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>
                     (param_1,p_Var3,(pair_conflict *)p_Var2,param_3);
  return p_Var2;
}
