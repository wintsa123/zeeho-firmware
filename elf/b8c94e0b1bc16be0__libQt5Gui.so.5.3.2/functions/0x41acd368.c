// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 qInf、__aeabi_atexit，操作全局量 DAT_41bf7cf4、DAT_41bfa884。
// 名称：_INIT_2
// 地址：0x41acd368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  double dVar1;
  double dVar2;

  dVar1 = (double)qInf();
  dVar2 = (double)qInf();
  QGuiApplicationPrivate::lastCursorPosition._0_4_ = (float)dVar1;
  QGuiApplicationPrivate::lastCursorPosition._4_4_ = (float)dVar2;
  QGuiApplicationPrivate::generic_plugin_list = &QListData::shared_null;
  __aeabi_atexit(&QGuiApplicationPrivate::generic_plugin_list,FUN_41ad784e + 1,&DAT_41bf7cf4);
  QGuiApplicationPrivate::screen_list = &QListData::shared_null;
  __aeabi_atexit(&QGuiApplicationPrivate::screen_list,FUN_41add18c + 1,&DAT_41bf7cf4);
  QGuiApplicationPrivate::window_list = &QListData::shared_null;
  __aeabi_atexit(&QGuiApplicationPrivate::window_list,FUN_41adb528 + 1,&DAT_41bf7cf4);
  DAT_41bfa884 = 0;
  DAT_41bfa888 = 0xffffffff;
  DAT_41bfa88c = 0xffffffff;
  DAT_41bfa890 = 0xffffffff;
  DAT_41bfa894 = 0xffffffff;
  return;
}
