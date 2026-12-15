// 功能：将调用转交给 g_print。
// 名称：FUN_00009b20
// 地址：0x9b20
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009b20(void)

{
  g_print("%d.%d.%d\n",glib_major_version,glib_minor_version,glib_micro_version);
  return;
}
