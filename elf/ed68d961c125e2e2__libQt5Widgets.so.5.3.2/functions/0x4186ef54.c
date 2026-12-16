// 功能：QApplication：设置 ColorSpec。
// 名称：setColorSpec
// 地址：0x4186ef54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setColorSpec(int) */

void QApplication::setColorSpec(int param_1)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (QCoreApplication::self != 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x35;
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qapplication.cpp";
    local_18 = "static void QApplication::setColorSpec(int)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,
               "QApplication::setColorSpec: This function must be called before the QApplication object is created"
              );
  }
  QApplicationPrivate::app_cspec = param_1;
  return;
}
