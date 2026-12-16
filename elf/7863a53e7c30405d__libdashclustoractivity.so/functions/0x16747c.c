// 功能：初始化设备列表模型：创建 DeviceListModel 存入 +0xa0，分配 0xac 字节 ItemStyle 并初始化默认颜色/字体/状态图列表与尺寸，调用 SetFirstBaseStyle 后存到 +0xac。
// 名称：InitListModel
// 地址：0x16747c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* BtFindDevice::InitListModel() */

void __thiscall BtFindDevice::InitListModel(BtFindDevice *this)

{
  DeviceListModel *this_00;
  ItemStyle *pIVar1;
  int iVar2;
  bool bVar3;
  QList aQStack_48 [4];
  QString *pQStack_44;
  undefined4 uStack_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  this_00 = operator_new(0x10);
  DeviceListModel::DeviceListModel(this_00,(QObject *)0x0);
  *(DeviceListModel **)(this + 0xa0) = this_00;
  pIVar1 = operator_new(0xac);
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QFont::QFont((QFont *)(pIVar1 + 0x30));
  QFont::QFont((QFont *)(pIVar1 + 0x38));
  QFont::QFont((QFont *)(pIVar1 + 0x40));
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 *)(pIVar1 + 0x80) = 0xffffffff;
  *(undefined4 *)(pIVar1 + 0x84) = 0xffffffff;
  *(undefined4 *)(pIVar1 + 0x78) = 0;
  *(undefined4 *)(pIVar1 + 0x7c) = 0;
  *(undefined4 *)(pIVar1 + 0x9c) = 0;
  *(undefined4 *)(pIVar1 + 0xa0) = 0;
  *(undefined4 *)(pIVar1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar1 + 0xa8) = 0xffffffff;
  *(undefined4 **)(pIVar1 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar1 + 0x98) = &QListData::shared_null;
  *(ItemStyle **)(this + 0xac) = pIVar1;
  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_sel.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  uStack_40 = 5;
  pQStack_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(pIVar1 + 0x94),aQStack_48);
  iVar2 = 4;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar2 * 4);
    bVar3 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar3);
  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_nor.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  uStack_40 = 5;
  pQStack_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(pIVar1 + 0x98),aQStack_48);
  iVar2 = 4;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar2 * 4);
    bVar3 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar3);
  *(undefined4 *)(pIVar1 + 0x9c) = 0;
  *(undefined4 *)(pIVar1 + 0xa0) = 0;
  *(undefined4 *)(pIVar1 + 0xa4) = 0x23;
  *(undefined4 *)(pIVar1 + 0xa8) = 0x23;
  SetFirstBaseStyle(this,pIVar1);
  *(undefined4 *)(pIVar1 + 0x8c) = 0x13;
  return;
}
