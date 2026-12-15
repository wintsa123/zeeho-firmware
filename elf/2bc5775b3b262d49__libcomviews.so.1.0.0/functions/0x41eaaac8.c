// 功能：QrInfo：发送 GetQRCodeUrlSig。
// 名称：sendGetQRCodeUrlSig
// 地址：0x41eaaac8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::sendGetQRCodeUrlSig() */

void __thiscall QrInfo::sendGetQRCodeUrlSig(QrInfo *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x3f;
  local_1c = "qrcode/qrinfo.cpp";
  local_18 = "void QrInfo::sendGetQRCodeUrlSig()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"sendGetQRCodeUrlSig");
  QDebug::~QDebug(aQStack_28);
  getGetQRCodeUrlSig(this);
  return;
}
