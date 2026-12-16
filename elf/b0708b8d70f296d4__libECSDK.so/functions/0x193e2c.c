// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 memcmp、_Rb_tree_decrement，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_get_insert_unique_pos
// 地址：0x193e2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, CarbitECSDK::FuncRet>,
   std::_Select1st<std::pair<std::__cxx11::string const, CarbitECSDK::FuncRet> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   CarbitECSDK::FuncRet> > >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  void *__s2;
  void *__s1;

  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(in_r1 + 4);
  }
  else {
    uVar5 = in_r2[1];
    __s1 = (void *)*in_r2;
    p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      uVar4 = *(uint *)(p_Var3 + 0x14);
      __s2 = *(void **)(p_Var3 + 0x10);
      __n = uVar5;
      if (uVar4 <= uVar5) {
        __n = uVar4;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
      }
      else {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      p_Var3 = p_Var2;
    }
    p_Var2 = p_Var3;
    if (iVar1 >= 0) goto joined_r0x00193ec4;
  }
  if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var3) {
    *(undefined4 *)param_1 = 0;
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
    return param_1;
  }
  p_Var2 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var3);
  uVar4 = *(uint *)(p_Var2 + 0x14);
  __s2 = *(void **)(p_Var2 + 0x10);
  uVar5 = in_r2[1];
  __s1 = (void *)*in_r2;
  __n = uVar5;
  if (uVar4 <= uVar5) {
    __n = uVar4;
  }
joined_r0x00193ec4:
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar4 - uVar5;
  }
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0;
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
  }
  else {
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
