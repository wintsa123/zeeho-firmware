// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_001cb5aa
// 地址：0x1cb5aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001cb5aa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;

  bVar1 = std::__equal<false>::
          equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                    (param_1,param_2,param_3);
  return bVar1;
}
