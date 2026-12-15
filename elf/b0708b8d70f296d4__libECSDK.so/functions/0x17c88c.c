// 功能：实现 _M_get_insert_hint_unique_pos：设置、写入或发送数据；调用 _Rb_tree_increment、_Rb_tree_decrement、_M_get_insert_unique_pos，根据条件分支处理，读写参数对象字段。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x17c88c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString
   const, Json::Value> >, Json::Value::CZString const&) */

CZString *
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_get_insert_hint_unique_pos
          (CZString *param_1,int param_2,_Rb_tree_node_base *param_3,CZString *param_4)

{
  int iVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 uVar4;

  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    if ((*(int *)(param_2 + 0x14) != 0) &&
       (iVar1 = Json::Value::CZString::operator<
                          ((CZString *)(*(int *)(param_2 + 0x10) + 0x10),param_4), iVar1 != 0)) {
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = uVar4;
      return param_1;
    }
  }
  else {
    iVar1 = Json::Value::CZString::operator<(param_4,(CZString *)(param_3 + 0x10));
    if (iVar1 == 0) {
      iVar1 = Json::Value::CZString::operator<((CZString *)(param_3 + 0x10),param_4);
      if (iVar1 == 0) {
        *(_Rb_tree_node_base **)param_1 = param_3;
        *(undefined4 *)(param_1 + 4) = 0;
        return param_1;
      }
      p_Var3 = *(_Rb_tree_node_base **)(param_2 + 0x10);
      if (p_Var3 == param_3) {
        *(undefined4 *)param_1 = 0;
        *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
        return param_1;
      }
      iVar1 = _Rb_tree_increment(param_3);
      iVar2 = Json::Value::CZString::operator<(param_4,(CZString *)(iVar1 + 0x10));
      if (iVar2 != 0) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *(undefined4 *)param_1 = 0;
          *(_Rb_tree_node_base **)(param_1 + 4) = param_3;
          return param_1;
        }
        *(int *)param_1 = iVar1;
        *(int *)(param_1 + 4) = iVar1;
        return param_1;
      }
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(param_2 + 0xc);
      if (p_Var3 == param_3) {
        *(_Rb_tree_node_base **)param_1 = p_Var3;
        *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
        return param_1;
      }
      iVar1 = _Rb_tree_decrement(param_3);
      iVar2 = Json::Value::CZString::operator<((CZString *)(iVar1 + 0x10),param_4);
      if (iVar2 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *(undefined4 *)param_1 = 0;
          *(int *)(param_1 + 4) = iVar1;
          return param_1;
        }
        *(_Rb_tree_node_base **)param_1 = param_3;
        *(_Rb_tree_node_base **)(param_1 + 4) = param_3;
        return param_1;
      }
    }
  }
  _M_get_insert_unique_pos(param_1);
  return param_1;
}
