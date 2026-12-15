// 功能：构造 QrScene 对象。
// 名称：QrScene
// 地址：0x41eaba80
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::QrScene(QWidget*, QString) */

QrScene * __thiscall QrScene::QrScene(QrScene *this,undefined4 param_1,undefined4 *param_3)

{
  bool bVar1;
  void *pvVar2;
  QDebug *pQVar3;
  QDebug aQStack_40 [4];
  int *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41f05c48;
  *(undefined ***)(this + 8) = &PTR__QrScene_41f05d18;
  pvVar2 = operator_new(0x14);
  *(void **)(this + 0x18) = pvVar2;
  QFont::QFont((QFont *)(this + 0x1c));
  QPalette::QPalette((QPalette *)(this + 0x24));
  QPalette::QPalette((QPalette *)(this + 0x2c));
  QPixmap::QPixmap((QPixmap *)(this + 0x34));
  QPixmap::QPixmap((QPixmap *)(this + 0x4c));
  local_3c = (int *)0x1;
  uStack_38 = 0x12;
  local_34 = "qrcode/qrscene.cpp";
  local_30 = "QrScene::QrScene(QWidget*, QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[qrscene]");
  QDebug::operator<<(pQVar3,"QrScene");
  QDebug::~QDebug(aQStack_40);
  Ui_ecQrCodeUrlForm_6AQ2::setupUi(*(Ui_ecQrCodeUrlForm_6AQ2 **)(this + 0x18),(QWidget *)this);
  init_ui(this);
  local_3c = (int *)*param_3;
  if (1 < *local_3c + 1U) {
    do {
      ExclusiveAccess(local_3c);
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
  }
  createQRCode(this,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  return this;
}
