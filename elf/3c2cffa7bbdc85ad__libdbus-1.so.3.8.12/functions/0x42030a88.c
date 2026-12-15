// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_free，读写参数对象字段。
// 名称：FUN_42030a88
// 地址：0x42030a88
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030a88(int param_1)

{
  dbus_free(*(undefined4 *)(param_1 + 8));
  dbus_free(*(undefined4 *)(param_1 + 0x10));
  dbus_free(*(undefined4 *)(param_1 + 0x14));
  return;
}
