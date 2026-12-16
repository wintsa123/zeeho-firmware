// 功能：ComDeviceModel::data：按角色返回带 USB/Card 前缀的设备名称、选中状态或前景色。
// 名称：data
// 地址：0x41e9f878
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::data(QModelIndex const&, int) const */

QModelIndex * ComDeviceModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  QString *pQVar2;
  QModelIndex *in_r2;
  int in_r3;
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [4];
  QString aQStack_24 [4];

  iVar1 = QModelIndex::isValid(in_r2);
  if ((iVar1 != 0) && (iVar1 = *(int *)in_r2, iVar1 <= *(int *)(param_2 + 0xc))) {
    if (in_r3 == 0x105) {
      iVar1 = QList<ComDeviceInfo>::at((QList<ComDeviceInfo> *)(param_2 + 8),iVar1);
      QString::QString(aQStack_34,*(int *)(iVar1 + 4) + 0x41);
      if (*(int *)(param_2 + 0x10) == 0) {
        QString::QString(aQStack_30,"%1%2");
        QString::QString(aQStack_2c,"USB ");
        QString::arg(aQStack_28,aQStack_30,aQStack_2c,0,0x20);
        QString::arg(aQStack_24,aQStack_28,aQStack_34,0,0x20);
        QVariant::QVariant((QVariant *)param_1,aQStack_24);
      }
      else {
        QString::QString(aQStack_30,"%1%2");
        QString::QString(aQStack_2c,"Card ");
        QString::arg(aQStack_28,aQStack_30,aQStack_2c,0,0x20);
        QString::arg(aQStack_24,aQStack_28,aQStack_34,0,0x20);
        QVariant::QVariant((QVariant *)param_1,aQStack_24);
      }
      QString::~QString(aQStack_24);
      QString::~QString(aQStack_28);
      QString::~QString(aQStack_2c);
      QString::~QString(aQStack_30);
      QString::~QString(aQStack_34);
      return param_1;
    }
    if (in_r3 == 0x108) {
      pQVar2 = (QString *)QList<ComDeviceInfo>::at((QList<ComDeviceInfo> *)(param_2 + 8),iVar1);
      iVar1 = operator==(pQVar2,(QString *)(param_2 + 0x14));
      QVariant::QVariant((QVariant *)param_1,iVar1 != 0);
      return param_1;
    }
    if (in_r3 == 0x102) {
      QVariant::QVariant((QVariant *)param_1,0xf000);
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
