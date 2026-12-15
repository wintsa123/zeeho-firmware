// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 FUN_41b9ff94、__aeabi_atexit，操作全局量 DAT_41bfadd0、DAT_41bf7cf4。
// 名称：_INIT_4
// 地址：0x41acd484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  FUN_41b9ff94(&DAT_41bfadd0);
  __aeabi_atexit(&DAT_41bfadd0,FUN_41ba01f2 + 1,&DAT_41bf7cf4);
  return;
}
