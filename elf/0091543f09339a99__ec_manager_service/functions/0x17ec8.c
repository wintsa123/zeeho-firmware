// 功能：析构含 1 个字符串字段和 1 个标量字段的 IPC 消息对象（0x34 字节）：写入虚表 PTR_FUN_00017ec8，释放 +0x28 字段指针向量并析构 +4 的 IPCString 字段。
// 名称：FUN_00017ec8
// 地址：0x17ec8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017ec8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017ec8_1_0002a9f4;
  FUN_00013a94(param_1 + 10);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
