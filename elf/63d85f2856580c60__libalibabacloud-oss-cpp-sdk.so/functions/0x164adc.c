// 功能：通过过程链接表转发对 std::__lexicographical_compare::__lc 的调用。
// 名称：__lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
// 地址：0x164adc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::__lexicographical_compare<false>::
     __lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
               (void)

{
  bool bVar1;

  bVar1 = __lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                    ();
  return bVar1;
}
