// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string、FUN_001928d8、FUN_00191fac，操作全局量 PTR_FUN_00213d88_1_00274d58，读写参数对象字段，返回处理结果。
// 名称：FUN_00192930
// 地址：0x192930
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00192930(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_00274d58;
  std::__cxx11::string::~string((string *)(param_1 + 0x4b));
  FUN_001928d8(param_1 + 0x1c);
  FUN_00191fac(param_1);
  return param_1;
}
