// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aaad0、_Sp_counted_base，操作全局量 PTR_FUN_002ad318_1_00340bd8，读写参数对象字段。
// 名称：FUN_002ad318
// 地址：0x2ad318
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_002ad318(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_002ad318_1_00340bd8;
  FUN_002aaad0(param_1 + 0x10);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
