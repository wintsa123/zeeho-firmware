// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b7a、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_0001aac8_1_0002cb50，读写参数对象字段，返回处理结果。
// 名称：FUN_0001aac8
// 地址：0x1aac8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001aac8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001aac8_1_0002cb50;
  FUN_00019b7a(param_1[0x21]);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x1a));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x11));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 10));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 3));
  return param_1;
}
