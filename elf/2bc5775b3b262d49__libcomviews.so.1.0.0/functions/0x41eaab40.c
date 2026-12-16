// 功能：接收并保存 EasyConnect 二维码 URL 到 mUrlStr 字符串成员并打印调试。
// 名称：ecGetQRCodeUrl
// 地址：0x41eaab40
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::ecGetQRCodeUrl(std::__cxx11::string) */

void __thiscall QrInfo::ecGetQRCodeUrl(QrInfo *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x45;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::ecGetQRCodeUrl(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"ecGetQRCodeUrl");
  QDebug::~QDebug(aQStack_30);
  QString::operator=((QString *)(this + 0x24),(char *)*param_2);
  local_2c = 1;
  uStack_28 = 0x47;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "void QrInfo::ecGetQRCodeUrl(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----mUrlStr:");
  QDebug::operator<<(pQVar1,(QString *)(this + 0x24));
  QDebug::~QDebug(aQStack_30);
  return;
}
