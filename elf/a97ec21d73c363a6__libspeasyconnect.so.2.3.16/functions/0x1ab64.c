// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b7a、service_framework::IPCString::~IPCString、FUN_0001ab18、FUN_000197a0、FUN_00019c2c，操作全局量 PTR_FUN_0001ab64_1_0002cb30，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ab64
// 地址：0x1ab64
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ab64(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001ab64_1_0002cb30;
  FUN_00019b7a(param_1[0x8a]);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x73));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x6c));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x65));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x5e));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x57));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x50));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x49));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0x42));
  FUN_0001ab18(param_1 + 0x23);
  FUN_000197a0(param_1 + 0xb);
  FUN_00019c2c(param_1 + 1);
  return param_1;
}
