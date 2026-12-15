// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000179da、FUN_0001ba7c、std::__cxx11::string::string、FUN_000170b4、operator_new，操作全局量 DAT_0002e088、PTR_FUN_00018060_1_0002e040，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018d28
// 地址：0x18d28
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018d28(undefined4 *param_1,string *param_2,int param_3)

{
  _Rb_tree_node *p_Var1;
  int *piVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  int iVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  *local_1c;
  int iStack_18;

  *param_1 = &DAT_0002e088;
  local_1c = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
              *)param_2;
  iStack_18 = param_3;
  FUN_000179da(param_1 + 1,param_1,param_3,&DAT_0002e088,param_1);
  FUN_0001ba7c(param_1 + 0xf,param_1);
  std::__cxx11::string::string((string *)(param_1 + 0x1d),param_2);
  p_Var4 = (_Rb_tree_node_base *)(param_1 + 0x25);
  param_1[0x27] = p_Var4;
  param_1[0x28] = p_Var4;
  param_1[0x23] = &PTR_FUN_00018060_1_0002e040;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  p_Var3 = *(_Rb_tree_node **)(param_3 + 0xc);
  param_1[0x29] = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    local_1c = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
                *)(param_1 + 0x24);
    p_Var1 = std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
             ::
             _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
                         *)(param_1 + 0x24),p_Var3,p_Var4,(_Alloc_node *)&local_1c);
    p_Var3 = p_Var1;
    do {
      p_Var5 = p_Var3;
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 8);
    } while (p_Var3 != (_Rb_tree_node *)0x0);
    param_1[0x27] = p_Var5;
    p_Var3 = p_Var1;
    do {
      p_Var5 = p_Var3;
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0xc);
    } while (p_Var3 != (_Rb_tree_node *)0x0);
    uVar6 = *(undefined4 *)(param_3 + 0x18);
    param_1[0x28] = p_Var5;
    param_1[0x26] = p_Var1;
    param_1[0x29] = uVar6;
  }
  FUN_000170b4(param_1 + 0x2a);
  param_1[0x30] = 0;
  piVar2 = operator_new(0x18);
  FUN_000186a0(piVar2,param_1);
  iVar7 = *piVar2;
  param_1[0x31] = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(iVar7 + -0xc) + (int)piVar2));
  piVar2 = operator_new(0x10);
  FUN_00018654(piVar2,param_1);
  iVar7 = *piVar2;
  param_1[0x32] = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(iVar7 + -0xc) + (int)piVar2));
  return param_1;
}
