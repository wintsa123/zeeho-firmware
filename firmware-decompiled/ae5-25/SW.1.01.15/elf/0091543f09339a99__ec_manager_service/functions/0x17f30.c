// 功能：析构含 1 条 0x60 字节复合记录和 1 个标量字段的 IPC 消息对象（0x78 字节）：写入虚表 PTR_FUN_00017f30，释放 +0x6c 字段指针向量并调用 FUN_000143fc 析构 +4 的复合记录。
// 名称：FUN_00017f30
// 地址：0x17f30
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017f30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017f30_1_0002a954;
  FUN_00013a94(param_1 + 0x1b);
  FUN_000143fc(param_1 + 1);
  return param_1;
}
