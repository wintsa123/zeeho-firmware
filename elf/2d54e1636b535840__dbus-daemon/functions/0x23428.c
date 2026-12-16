// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_0002eccc，使用字符串 "dbus_connection_free_data_slot"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00023428
// 地址：0x23428
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023428(int *param_1)

{
  if (*param_1 < 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_free_data_slot","*slot_p >= 0","dbus-connection.c",
                 0x1734);
    return;
  }
  FUN_0002eccc(&DAT_00059310,param_1);
  return;
}
