// 功能：析构含 3 个标量字段的 IPC 消息对象：写入类虚表 PTR_FUN_00016fb8 并释放 +0x1c 处的字段指针向量。
// 名称：FUN_00016fb8
// 地址：0x16fb8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016fb8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016fb8_1_0002a9d4;
  FUN_00013a94(param_1 + 7);
  return param_1;
}
