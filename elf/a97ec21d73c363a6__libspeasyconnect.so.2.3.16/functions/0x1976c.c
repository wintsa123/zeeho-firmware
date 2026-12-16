// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_0001976c_1_0002c9b8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001976c
// 地址：0x1976c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001976c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001976c_1_0002c9b8;
  FUN_00012d8e(param_1 + 10);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
