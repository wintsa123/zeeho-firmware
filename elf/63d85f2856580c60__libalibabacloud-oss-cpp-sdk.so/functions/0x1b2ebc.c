// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1c38、_Sp_counted_base，操作全局量 PTR_FUN_001b2ebc_1_00271eac，读写参数对象字段。
// 名称：FUN_001b2ebc
// 地址：0x1b2ebc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001b2ebc(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001b2ebc_1_00271eac;
  FUN_001b1c38(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
