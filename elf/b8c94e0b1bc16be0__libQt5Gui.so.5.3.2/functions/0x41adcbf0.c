// 功能：实现 lower：处理相关业务逻辑；调用 QPlatformWindow::lower、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，返回处理结果。
// 名称：lower
// 地址：0x41adcbf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::lower() */

void __thiscall QPlatformWindow::lower(QPlatformWindow *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '0';
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformwindow.cpp";
  QMessageLogger::warning(local_1c,"This plugin does not support lower()",1,"default",this);
  return;
}
