// 功能：构造含 1 个标量字段的 IPC 消息对象（0x18 字节）：写入虚表 PTR_FUN_00017048，设置 +4 字段的标量虚表，清零 +0xc 字段指针向量并调用 0x17734 登记该字段。
// 名称：FUN_00017748
// 地址：0x17748
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017748(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017048_1_0002aa94;
  param_1[1] = &optarg;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00017734();
  return param_1;
}
