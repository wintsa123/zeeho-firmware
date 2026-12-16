// 功能：析构含 1 个标量字段的 IPC 消息对象：写入类虚表 PTR_FUN_00017018 并释放 +0xc 处的字段指针向量。
// 名称：FUN_00017018
// 地址：0x17018
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017018(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017018_1_0002aa54;
  FUN_00013a94(param_1 + 3);
  return param_1;
}
