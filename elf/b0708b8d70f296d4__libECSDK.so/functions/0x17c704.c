// 功能：实现 _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,st…：查询、读取或获取所需数据；调用 std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>、operator_new、Json::Value::CZString::CZString、Json::Value::Value，根据条件分支处理…
// 名称：_M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
// 地址：0x17c704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<Json::Value::CZString const, Json::Value> >*
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_copy<std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString
   const, Json::Value>, std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_Alloc_node>(std::_Rb_tree_node<std::pair<Json::Value::CZString const,
   Json::Value> > const*, std::_Rb_tree_node_base*, std::_Rb_tree<Json::Value::CZString,
   std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
_M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _Rb_tree_node_base *p_Var6;

  p_Var1 = operator_new(0x30);
  Json::Value::CZString::CZString((CZString *)(p_Var1 + 0x10),(CZString *)(param_1 + 0x10));
  Json::Value::Value((Value *)(p_Var1 + 0x18),(Value *)(param_1 + 0x18));
  p_Var3 = *(_Rb_tree_node **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)param_1;
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  *(undefined4 *)p_Var1 = uVar4;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    p_Var3 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                       (this,p_Var3,p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var3;
  }
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (puVar5 != (undefined4 *)0x0) {
    p_Var6 = p_Var1;
    do {
      p_Var2 = operator_new(0x30);
      Json::Value::CZString::CZString((CZString *)(p_Var2 + 0x10),(CZString *)(puVar5 + 4));
      Json::Value::Value((Value *)(p_Var2 + 0x18),(Value *)(puVar5 + 6));
      uVar4 = *puVar5;
      *(undefined4 *)(p_Var2 + 8) = 0;
      *(undefined4 *)(p_Var2 + 0xc) = 0;
      *(undefined4 *)p_Var2 = uVar4;
      *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var2;
      *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var6;
      if ((_Rb_tree_node *)puVar5[3] != (_Rb_tree_node *)0x0) {
        p_Var3 = _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                           (this,(_Rb_tree_node *)puVar5[3],p_Var2,param_3);
        *(_Rb_tree_node **)(p_Var2 + 0xc) = p_Var3;
      }
      puVar5 = (undefined4 *)puVar5[2];
      p_Var6 = p_Var2;
    } while (puVar5 != (undefined4 *)0x0);
  }
  return (_Rb_tree_node *)p_Var1;
}
