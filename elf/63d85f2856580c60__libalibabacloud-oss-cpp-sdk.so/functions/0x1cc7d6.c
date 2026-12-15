// 功能：实现 __lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,Alibab…：处理相关业务逻辑；调用 FUN_001c3d9c、FUN_001cd5ae。
// 名称：__lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
// 地址：0x1cc7d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool
   std::__lexicographical_compare<false>::__lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString
   const, AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >
   >(std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >) */

bool std::__lexicographical_compare<false>::
     __lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  FUN_001c3d9c();
  uVar1 = FUN_001cd5ae(param_1,param_2,param_3,param_4);
  return (bool)uVar1;
}
