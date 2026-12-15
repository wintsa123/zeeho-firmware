// 功能：通过过程链接表转发对 g_get_tmp_dir 的调用。
// 名称：g_get_tmp_dir
// 地址：0xa1c8
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void g_get_tmp_dir(void)

{
  g_get_tmp_dir();
  return;
}
