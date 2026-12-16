// 功能：通过过程链接表转发对 gst_date_time_unref 的调用。
// 名称：gst_date_time_unref
// 地址：0xa75c
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void gst_date_time_unref(void)

{
  gst_date_time_unref();
  return;
}
