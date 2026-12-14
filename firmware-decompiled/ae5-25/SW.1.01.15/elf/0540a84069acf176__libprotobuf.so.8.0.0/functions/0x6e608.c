// 功能：实现 _M_insert_unique<std::__cxx11::string_const&>：设置、写入或发送数据；调用 _M_insert_unique<std::__cxx11::string const&>、std::_Rb_tree_decrement、memcmp、operator_new、__cxx11::string::_M_construct<char*>，操作全局量 LAB_0006e6e4、LAB_0006e698，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_unique<std::__cxx11::string_const&>
// 地址：0x6e608
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::__cxx11::string >, bool>
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_insert_unique<std::__cxx11::string const&>(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::_M_insert_unique<std::__cxx11::string_const&>(string *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int *in_r2;
  size_t __n;
  int iVar3;
  void *__s1;
  _Rb_tree_node_base *p_Var4;
  void *__s2;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var4 = (_Rb_tree_node_base *)(in_r1 + 4);
LAB_0006e6e4:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var4) goto LAB_0006e698;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
    uVar8 = in_r2[1];
    __s1 = (void *)*in_r2;
    uVar6 = *(uint *)(p_Var2 + 0x14);
    __s2 = *(void **)(p_Var2 + 0x10);
    __n = uVar8;
    if (uVar6 <= uVar8) {
      __n = uVar6;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar8 = in_r2[1];
    p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      __s2 = *(void **)(p_Var2 + 0x10);
      uVar6 = *(uint *)(p_Var2 + 0x14);
      __n = uVar8;
      if (uVar6 <= uVar8) {
        __n = uVar6;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar8 - uVar6;
      }
      if (iVar1 < 0) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var4;
    }
    p_Var4 = p_Var2;
    if (iVar1 < 0) goto LAB_0006e6e4;
  }
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar6 - uVar8;
  }
  if ((-1 < iVar1) || (p_Var2 = (_Rb_tree_node_base *)0x0, p_Var4 == (_Rb_tree_node_base *)0x0)) {
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    param_1[4] = (string)0x0;
    return param_1;
  }
LAB_0006e698:
  if ((_Rb_tree_node_base *)(in_r1 + 4) == p_Var4) {
    bVar5 = true;
  }
  else {
    uVar7 = in_r2[1];
    uVar6 = *(uint *)(p_Var4 + 0x14);
    uVar8 = uVar7;
    if (uVar6 <= uVar7) {
      uVar8 = uVar6;
    }
    if ((uVar8 == 0) || (iVar1 = memcmp((void *)*in_r2,*(void **)(p_Var4 + 0x10),uVar8), iVar1 == 0)
       ) {
      iVar1 = uVar7 - uVar6;
    }
    bVar5 = SUB41((uint)iVar1 >> 0x1f,0);
  }
  p_Var2 = operator_new(0x28);
  iVar1 = *in_r2;
  iVar3 = in_r2[1];
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  __cxx11::string::_M_construct<char*>(p_Var2 + 0x10,iVar1,iVar3 + iVar1,0);
  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var2,p_Var4,(_Rb_tree_node_base *)(in_r1 + 4));
  iVar1 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = (string)0x1;
  *(int *)(in_r1 + 0x14) = iVar1 + 1;
  return param_1;
}
