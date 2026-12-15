// 功能：将调用转交给 gst_mini_object_unref。
// 名称：FUN_00009758
// 地址：0x9758
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void FUN_00009758(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}
