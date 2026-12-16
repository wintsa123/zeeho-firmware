// 功能：QPlatformServices：打开 Url。
// 名称：openUrl
// 地址：0x41af0334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformServices::openUrl(QUrl const&) */

undefined4 __thiscall QPlatformServices::openUrl(QPlatformServices *this,QUrl *param_1)

{
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '>';
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformservices.cpp";
  local_18 = "virtual bool QPlatformServices::openUrl(const QUrl&)";
  local_14 = "default";
  QUrl::toString(auStack_2c,param_1,0);
  FUN_41af0412(&local_28,auStack_2c);
  QMessageLogger::warning
            (local_24,"This plugin does not support QPlatformServices::openUrl() for \'%s\'.",
             *(int *)(local_28 + 0xc) + local_28);
  FUN_41adc2cc(&local_28);
  FUN_41ad6ade(auStack_2c);
  return 0;
}
