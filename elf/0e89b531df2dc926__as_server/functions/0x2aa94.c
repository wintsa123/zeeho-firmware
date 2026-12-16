// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、std::_Rb_tree_decrement，操作全局量 LAB_0002aae8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002aa94
// 地址：0x2aa94
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_0002aa94(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  size_t __n;
  uint uVar4;
  void *__s2;
  uint uVar5;
  void *__s1;

  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(param_2 + 4);
  }
  else {
    uVar5 = param_3[1];
    __s1 = (void *)*param_3;
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      uVar4 = *(uint *)(p_Var2 + 0x14);
      __s2 = *(void **)(p_Var2 + 0x10);
      __n = uVar5;
      if (uVar4 <= uVar5) {
        __n = uVar4;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var3;
    }
    p_Var3 = p_Var2;
    if (iVar1 >= 0) {
      goto LAB_0002aae8;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var3) {
    param_1[1] = (int)p_Var3;
    *param_1 = 0;
    return param_1;
  }
  p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
  uVar5 = param_3[1];
  __s1 = (void *)*param_3;
  uVar4 = *(uint *)(p_Var2 + 0x14);
  __s2 = *(void **)(p_Var2 + 0x10);
  __n = uVar5;
  if (uVar4 <= uVar5) {
    __n = uVar4;
  }
LAB_0002aae8:
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar4 - uVar5;
  }
  if (iVar1 < 0) {
    param_1[1] = (int)p_Var3;
    *param_1 = 0;
  }
  else {
    *param_1 = (int)p_Var2;
    param_1[1] = 0;
  }
  return param_1;
}
