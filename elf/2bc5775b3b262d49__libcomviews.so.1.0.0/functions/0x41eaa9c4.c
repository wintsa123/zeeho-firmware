// 功能：构造 QrInfo 对象。
// 名称：QrInfo
// 地址：0x41eaa9c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::QrInfo(QWidget*) */

QrInfo * __thiscall QrInfo::QrInfo(QrInfo *this,QWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::QString((QString *)&local_2c,"qrinfo");
  BaseView::BaseView((BaseView *)this,(QString *)&local_2c,param_1);
  QString::~QString((QString *)&local_2c);
  *(undefined ***)this = &PTR_metaObject_41f05b2c;
  *(undefined ***)(this + 8) = &PTR__QrInfo_41f05bfc;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x28) = 0;
  QString::QString((QString *)(this + 0x2c),"Geminixxx");
  local_2c = 1;
  uStack_28 = 0x11;
  local_24 = "qrcode/qrinfo.cpp";
  local_20 = "QrInfo::QrInfo(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrinfo]");
  QDebug::operator<<(pQVar1,"QrInfo");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x28) == 0) {
    initEcModule(this);
  }
  creatQrUiScene(this);
  return this;
}
