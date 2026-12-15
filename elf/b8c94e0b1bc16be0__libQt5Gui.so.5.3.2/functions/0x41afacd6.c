// 功能：实现 fill：处理相关业务逻辑；调用 QPixmap::fill、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，返回处理结果。
// 名称：fill
// 地址：0x41afacd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::fill(QPaintDevice const*, QPoint const&) */

void QPixmap::fill(QPaintDevice *param_1,QPoint *param_2)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x57;
  local_1c[5] = '\x03';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
  QMessageLogger::warning
            (local_1c,"%s is deprecated, ignored",
             "void QPixmap::fill(const QPaintDevice*, const QPoint&)","default",param_1);
  return;
}
