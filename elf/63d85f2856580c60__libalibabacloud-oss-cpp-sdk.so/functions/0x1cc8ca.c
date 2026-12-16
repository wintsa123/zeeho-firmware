// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>*&,std::_Rb_tree_node_base*&,true>
// 地址：0x1cc8ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString
   const, AlibabaCloud::OSS::Json::Value> >*&, std::_Rb_tree_node_base*&,
   true>(std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >*&, std::_Rb_tree_node_base*&) */

pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> * __thiscall
std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
pair<std::_Rb_tree_node<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>*&,std::_Rb_tree_node_base*&,true>
          (pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *this,_Rb_tree_node **param_1,
          _Rb_tree_node_base **param_2)

{
  undefined4 *puVar1;
  _Rb_tree_node_base **pp_Var2;

  puVar1 = (undefined4 *)FUN_001cd756(param_1);
  *(undefined4 *)this = *puVar1;
  pp_Var2 = forward<std::_Rb_tree_node_base*&>((type *)param_2);
  *(_Rb_tree_node_base **)(this + 4) = *pp_Var2;
  return this;
}
