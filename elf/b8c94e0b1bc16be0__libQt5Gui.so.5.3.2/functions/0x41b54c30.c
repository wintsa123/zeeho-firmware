// 功能：QPlatformFontDatabase：添加 ApplicationFont。
// 名称：addApplicationFont
// 地址：0x41b54c30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::addApplicationFont(QByteArray const&, QString const&) */

QByteArray * QPlatformFontDatabase::addApplicationFont(QByteArray *param_1,QString *param_2)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = 'y';
  local_24[5] = '\x01';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qplatformfontdatabase.cpp";
  local_18 =
  "virtual QStringList QPlatformFontDatabase::addApplicationFont(const QByteArray&, const QString&)"
  ;
  local_14 = "default";
  QMessageLogger::warning(local_24,"This plugin does not support application fonts");
  *(undefined4 **)param_1 = &QListData::shared_null;
  return param_1;
}
