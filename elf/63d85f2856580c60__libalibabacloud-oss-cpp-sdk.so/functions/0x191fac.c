// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::wstring::~wstring、std::__cxx11::string::~string，操作全局量 PTR_FUN_00213d88_1_00274c78，读写参数对象字段，返回处理结果。
// 名称：FUN_00191fac
// 地址：0x191fac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00191fac(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_00274c78;
  std::__cxx11::wstring::~wstring((wstring *)(param_1 + 8));
  std::__cxx11::string::~string((string *)(param_1 + 2));
  return param_1;
}
