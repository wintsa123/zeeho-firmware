// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 _Rb_tree_decrement，操作全局量 LAB_0017c83a、LAB_0017c840，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x17c808
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_get_insert_unique_pos(Json::Value::CZString const&) */

CZString *
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_get_insert_unique_pos(CZString *param_1)

{
  int iVar1;
  int in_r1;
  CZString *in_r2;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  CZString *this;

  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(in_r1 + 4);
  }
  else {
    this = (CZString *)(p_Var3 + 0x10);
    iVar1 = Json::Value::CZString::operator<(in_r2,this);
    if (iVar1 == 0) goto LAB_0017c83a;
    while (p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8), p_Var2 != (_Rb_tree_node_base *)0x0) {
      while( true ) {
        this = (CZString *)(p_Var2 + 0x10);
        iVar1 = Json::Value::CZString::operator<(in_r2,this);
        p_Var3 = p_Var2;
        if (iVar1 != 0) break;
LAB_0017c83a:
        p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
        if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0017c840;
      }
    }
LAB_0017c840:
    p_Var2 = p_Var3;
    if (iVar1 == 0) goto LAB_0017c856;
  }
  if (p_Var2 == *(_Rb_tree_node_base **)(in_r1 + 0xc)) {
    *(undefined4 *)param_1 = 0;
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
    return param_1;
  }
  p_Var3 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var2);
  this = (CZString *)(p_Var3 + 0x10);
LAB_0017c856:
  iVar1 = Json::Value::CZString::operator<(this,in_r2);
  if (iVar1 == 0) {
    *(_Rb_tree_node_base **)param_1 = p_Var3;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  *(undefined4 *)param_1 = 0;
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
  return param_1;
}
