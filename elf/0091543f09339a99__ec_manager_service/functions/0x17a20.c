// 功能：构造含 1 条 0x60 字节复合记录的 IPC 消息对象（0x70 字节）：写入虚表 PTR_FUN_00017efc，用 FUN_00014db4 初始化 +4 的记录，清零 +0x64 字段指针向量并调用 0x17a0c 登记该字段。
// 名称：FUN_00017a20
// 地址：0x17a20
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017a20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017efc_1_0002aa34;
  FUN_00014db4(param_1 + 1);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00017a0c(param_1);
  return param_1;
}
