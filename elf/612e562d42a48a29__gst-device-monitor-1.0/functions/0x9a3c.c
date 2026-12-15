// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_device_get_display_name、g_print、g_free，使用字符串 "Device removed: "。
// 名称：FUN_00009a3c
// 地址：0x9a3c
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void FUN_00009a3c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_device_get_display_name(param_1);
  g_print("Device removed:\n");
  g_print("\tname  : %s\n",uVar1);
  g_free(uVar1);
  return;
}
