// 功能：构造含 1 条 0x60 字节复合记录和 1 个标量字段的 IPC 消息对象（0x78 字节）：写入虚表 PTR_FUN_00017f30，用 FUN_00014db4 初始化 +4 的记录，设置 +0x64 标量字段虚表，清零 +0x6c 向量并调用 0x178ac 登记字段。
// 名称：FUN_000178d4
// 地址：0x178d4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000178d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017f30_1_0002a954;
  FUN_00014db4(param_1 + 1);
  param_1[0x19] = &_ITM_registerTMCloneTable;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_000178ac(param_1);
  return param_1;
}
