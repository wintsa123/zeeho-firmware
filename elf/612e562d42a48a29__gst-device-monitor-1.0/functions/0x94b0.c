// 功能：通过过程链接表转发对 gst_mini_object_unref 的调用。
// 名称：gst_mini_object_unref
// 地址：0x94b0
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void gst_mini_object_unref(void)

{
  gst_mini_object_unref();
  return;
}
