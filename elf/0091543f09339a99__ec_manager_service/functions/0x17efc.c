// 功能：析构含 1 条 0x60 字节复合记录的 IPC 消息对象（0x70 字节）：写入虚表 PTR_FUN_00017efc，释放 +0x64 字段指针向量并调用 FUN_000143fc 析构 +4 的复合记录。
// 名称：FUN_00017efc
// 地址：0x17efc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017efc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017efc_1_0002aa34;
  FUN_00013a94(param_1 + 0x19);
  FUN_000143fc(param_1 + 1);
  return param_1;
}
