// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00176704、_Sp_counted_base，操作全局量 PTR_FUN_001779d4_1_00271b5c，读写参数对象字段。
// 名称：FUN_001779d4
// 地址：0x1779d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001779d4(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001779d4_1_00271b5c;
  FUN_00176704(param_1 + 0x10);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
