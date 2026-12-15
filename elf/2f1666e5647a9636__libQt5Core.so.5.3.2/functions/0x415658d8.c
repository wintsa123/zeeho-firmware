// 功能：QUrl：设置 Url。
// 名称：setUrl
// 地址：0x415658d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setUrl(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setUrl(QUrl *this,undefined4 param_1,int param_3)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_3 == 2) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '1';
    local_24[5] = '\a';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
    local_18 = "void QUrl::setUrl(const QString&, QUrl::ParsingMode)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QUrl: QUrl::DecodedMode is not permitted when parsing a full URL");
  }
  else {
    detach(this);
    FUN_415671d8(*(undefined4 *)this,param_1,param_3);
  }
  return;
}
