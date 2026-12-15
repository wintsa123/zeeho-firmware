// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::QUrl、QTextDocument::resource、QUrl::~QUrl、QObject::thread、QThread::currentThread，操作全局量 LAB_41b32974、LAB_41b32a10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b32958
// 地址：0x41b32958
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b32958(int param_1,QString *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QImage *pQVar3;
  QPixmap *pQVar4;
  QVariant *this;
  QTextDocument aQStack_60 [16];
  undefined **local_50 [3];
  undefined4 local_44;
  QVariant aQStack_38 [12];
  undefined4 local_2c;

  if (*(int *)(*(int *)param_2 + 4) == 0) {
    return;
  }
  if (param_3 == 0) goto LAB_41b32974;
  QUrl::QUrl((QUrl *)aQStack_38,param_2,0);
  QTextDocument::resource(aQStack_60,param_3,(QUrl *)0x2);
  QUrl::~QUrl((QUrl *)aQStack_38);
  iVar1 = QObject::thread();
  iVar2 = QThread::currentThread();
  if (iVar1 == iVar2) {
    iVar1 = QVariant::type();
    if ((iVar1 == 0x46) || (iVar1 = QVariant::type(), iVar1 == 0x41)) {
      iVar1 = QVariant::userType();
      this = (QVariant *)local_50;
      if (iVar1 == 0x41) {
        pQVar4 = (QPixmap *)QVariant::constData();
        QPixmap::QPixmap((QPixmap *)this,pQVar4);
      }
      else {
        QPixmap::QPixmap((QPixmap *)aQStack_38);
        iVar1 = QVariant::convert((int)aQStack_60,(void *)0x41);
        if (iVar1 == 0) {
          QPixmap::QPixmap((QPixmap *)this);
        }
        else {
          QPixmap::QPixmap((QPixmap *)this,(QPixmap *)aQStack_38);
        }
        QPixmap::~QPixmap((QPixmap *)aQStack_38);
      }
      QBrush::QBrush((QBrush *)aQStack_38,(QPixmap *)this);
      FUN_41b34246(param_1 + 0x18,aQStack_38);
      QBrush::~QBrush((QBrush *)aQStack_38);
    }
    else {
      iVar1 = QVariant::type();
      if (iVar1 != 0xc) goto LAB_41b32a10;
      QPixmap::QPixmap((QPixmap *)aQStack_38);
      QVariant::toByteArray();
      iVar1 = QPixmap::loadFromData
                        ((QPixmap *)aQStack_38,(undefined *)((int)local_50[0] + (int)local_50[0][3])
                         ,local_50[0][1],0,0);
      FUN_41adc2cc((QBrush *)local_50);
      if (iVar1 != 0) {
        QBrush::QBrush((QBrush *)local_50,(QPixmap *)aQStack_38);
        FUN_41b34246(param_1 + 0x18,(QBrush *)local_50);
        QBrush::~QBrush((QBrush *)local_50);
      }
      this = aQStack_38;
    }
    QPixmap::~QPixmap((QPixmap *)this);
  }
  else {
    iVar1 = QVariant::type();
    if (iVar1 == 0x46) {
      iVar1 = QVariant::userType();
      if (iVar1 == 0x46) {
        pQVar3 = (QImage *)QVariant::constData();
        QImage::QImage((QImage *)local_50,pQVar3);
      }
      else {
        QImage::QImage((QImage *)aQStack_38);
        iVar1 = QVariant::convert((int)aQStack_60,(void *)0x46);
        if (iVar1 == 0) {
          QImage::QImage((QImage *)local_50);
        }
        else {
          QPaintDevice::QPaintDevice((QPaintDevice *)local_50);
          local_50[0] = &PTR__QImage_41bf1754;
          local_44 = local_2c;
          local_2c = 0;
        }
        QImage::~QImage((QImage *)aQStack_38);
      }
      QBrush::QBrush((QBrush *)aQStack_38,(QImage *)local_50);
      FUN_41b34246(param_1 + 0x18,aQStack_38);
      QBrush::~QBrush((QBrush *)aQStack_38);
      pQVar3 = (QImage *)local_50;
    }
    else {
      iVar1 = QVariant::type();
      if (iVar1 != 0xc) goto LAB_41b32a10;
      QImage::QImage((QImage *)aQStack_38);
      QVariant::toByteArray();
      iVar1 = QImage::loadFromData
                        ((QImage *)aQStack_38,(uchar *)((int)local_50[0] + (int)local_50[0][3]),
                         (int)local_50[0][1],(char *)0x0);
      FUN_41adc2cc((QBrush *)local_50);
      if (iVar1 != 0) {
        QBrush::QBrush((QBrush *)local_50,(QImage *)aQStack_38);
        FUN_41b34246(param_1 + 0x18,(QBrush *)local_50);
        QBrush::~QBrush((QBrush *)local_50);
      }
      pQVar3 = (QImage *)aQStack_38;
    }
    QImage::~QImage(pQVar3);
  }
LAB_41b32a10:
  QVariant::~QVariant((QVariant *)aQStack_60);
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    return;
  }
LAB_41b32974:
  QVariant::QVariant(aQStack_38,param_2);
  QTextFormat::setProperty(param_1 + 0x18,(QVariant *)0x823);
  QVariant::~QVariant(aQStack_38);
  return;
}
