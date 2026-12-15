// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_00013c60_1_0002c630，读写参数对象字段，返回处理结果。
// 名称：FUN_00013c60
// 地址：0x13c60
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013c60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013c60_1_0002c630;
  FUN_00012d8e(param_1 + 0x26);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x1d));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x16));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xf));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 8));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
