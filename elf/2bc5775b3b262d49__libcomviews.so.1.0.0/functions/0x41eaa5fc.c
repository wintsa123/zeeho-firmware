// 功能：析构 QrInfo 对象。
// 名称：~QrInfo
// 地址：0x41eaa5fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::~QrInfo() */

QrInfo * __thiscall QrInfo::~QrInfo(QrInfo *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f05b2c;
  *(undefined ***)(this + 8) = &PTR__QrInfo_41f05bfc;
  local_24 = 1;
  uStack_20 = 0x1c;
  local_1c = "qrcode/qrinfo.cpp";
  local_18 = "virtual QrInfo::~QrInfo()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"~QrInfo");
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0x2c));
  QString::~QString((QString *)(this + 0x24));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
