// 功能：实现 font：处理相关业务逻辑；调用 QGuiApplication::font、QMutex::lock、FUN_41adecfc、QFont::QFont、FUN_41adec94，操作全局量 DAT_41bfa880，返回处理结果。
// 名称：font
// 地址：0x41adf240
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::font() */

void QGuiApplication::font(void)

{
  QFont *in_r0;
  undefined *local_14 [2];

  local_14[0] = &DAT_41bfa880;
  QMutex::lock();
  local_14[0] = (undefined *)((uint)local_14[0] | 1);
  FUN_41adecfc();
  QFont::QFont(in_r0,QGuiApplicationPrivate::app_font);
  FUN_41adec94(local_14);
  return;
}
