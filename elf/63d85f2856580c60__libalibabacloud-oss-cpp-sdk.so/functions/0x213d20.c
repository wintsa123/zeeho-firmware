// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::__cxx11::string::string、std::__cxx11::wstring::wstring、std::mutex::mutex，操作全局量 PTR_FUN_00213d88_1_00274c78，读写参数对象字段。
// 名称：FUN_00213d20
// 地址：0x213d20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00213d20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = &PTR_FUN_00213d88_1_00274c78;
  *(undefined1 *)(param_1 + 1) = 0;
  std::__cxx11::string::string((string *)(param_1 + 2));
  std::__cxx11::wstring::wstring((wstring *)(param_1 + 8));
  std::mutex::mutex((mutex *)(param_1 + 0xe));
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *(undefined8 *)(param_1 + 0x16) = 0;
  param_1[0x18] = param_5;
  param_1[0x19] = param_6;
  return param_1;
}
