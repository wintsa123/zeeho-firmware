// 功能：实现 _M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>：处理相关业务逻辑；调用 _M_emplace_hint_unique<std::pair<Json::Value::CZString const, Json::Value>&>、operator_new、Json::Value::CZString::CZString、Json::Value::Value、_M_get_insert_hint_unique…
// 名称：_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
// 地址：0x17ca08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<Json::Value::CZString const, Json::Value> >
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_emplace_hint_unique<std::pair<Json::Value::CZString const,
   Json::Value>&>(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString const, Json::Value>
   >, std::pair<Json::Value::CZString const, Json::Value>&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,undefined4 param_2,CZString *param_3)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  CZString *this_00;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *p_Stack_24;

  p_Var1 = operator_new(0x30);
  this_00 = (CZString *)(p_Var1 + 0x10);
  Json::Value::CZString::CZString(this_00,param_3);
  Json::Value::Value((Value *)(p_Var1 + 0x18),(Value *)(param_3 + 8));
  _M_get_insert_hint_unique_pos(&local_28,this,param_2,this_00);
  if (p_Stack_24 == (_Rb_tree_node_base *)0x0) {
    Json::Value::~Value((Value *)(p_Var1 + 0x18));
    Json::Value::CZString::~CZString(this_00);
    operator_delete(p_Var1);
    return local_28;
  }
  p_Var2 = (_Rb_tree_node_base *)_M_insert_node(this,local_28,p_Stack_24,p_Var1);
  return p_Var2;
}
