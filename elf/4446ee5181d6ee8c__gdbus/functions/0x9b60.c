// 功能：通过过程链接表转发对 g_object_unref 的调用。
// 名称：g_object_unref
// 地址：0x9b60
// 组件：gdbus
// 反编译器：Ghidra 12.2

void g_object_unref(void)

{
  g_object_unref();
  return;
}
