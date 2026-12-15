// 功能：析构含 1 个字符串字段的 IPC 消息对象（0x2c 字节）：写入虚表 PTR_FUN_00017e60，释放 +0x20 字段指针向量并调用 service_framework::IPCString::~IPCString 析构 +4 字符串字段。
// 名称：FUN_00017e60
// 地址：0x17e60
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017e60_1_0002aa14;
  FUN_00013a94(param_1 + 8);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
