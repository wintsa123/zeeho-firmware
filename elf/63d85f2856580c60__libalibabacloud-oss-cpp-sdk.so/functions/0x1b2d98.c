// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1da4、_Sp_counted_base，操作全局量 PTR_FUN_001b2d98_1_00271e90，读写参数对象字段。
// 名称：FUN_001b2d98
// 地址：0x1b2d98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001b2d98(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001b2d98_1_00271e90;
  FUN_001b1da4(param_1 + 0x10);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
