// 功能：构造 QFontDatabase 对象。
// 名称：QFontDatabase
// 地址：0x41b16354
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::QFontDatabase() */

QFontDatabase * __thiscall QFontDatabase::QFontDatabase(QFontDatabase *this)

{
  undefined4 uVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (QCoreApplication::self != 0) {
    if (QGuiApplicationPrivate::platform_integration != 0) goto LAB_41b16396;
  }
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -6;
  local_24[5] = '\x04';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontdatabase.cpp";
  local_18 = "QFontDatabase::QFontDatabase()";
  local_14 = "default";
  QMessageLogger::fatal(local_24,&LAB_41bcc5da);
LAB_41b16396:
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(local_24,uVar1);
  createDatabase();
  uVar1 = FUN_41b139e0();
  *(undefined4 *)this = uVar1;
  FUN_41b138c0(local_24);
  return this;
}
