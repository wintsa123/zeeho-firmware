// 功能：Wi-Fi 设备页初始化列表模型：创建 DeviceListModel 与各项标题样式（箭头/开关/LR 开关/图标/删除状态），加入初始项。
// 名称：InitListModel
// 地址：0x155500
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::InitListModel() */

void __thiscall WifiDevice::InitListModel(WifiDevice *this)

{
  DeviceListModel *pDVar1;
  ItemStyle *pIVar2;
  int iVar3;
  DeviceListItemData *pDVar4;
  QList<QString> *this_00;
  undefined4 uVar5;
  QList aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  RefCount *local_28;
  undefined4 local_24;

  pDVar1 = operator_new(0x10);
  DeviceListModel::DeviceListModel(pDVar1,(QObject *)0x0);
  *(DeviceListModel **)(this + 0xa0) = pDVar1;
  pIVar2 = operator_new(0xe0);
  ItemStyle::ItemStyle(pIVar2);
  QFont::QFont((QFont *)(pIVar2 + 0x98));
  QFont::QFont((QFont *)(pIVar2 + 0xa0));
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 *)(pIVar2 + 0xd0) = 0;
  *(undefined4 *)(pIVar2 + 0xd4) = 0;
  *(undefined4 *)(pIVar2 + 0xd8) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xdc) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 200) = &QArrayData::shared_null;
  *(undefined4 **)(pIVar2 + 0xcc) = &QArrayData::shared_null;
  *(ItemStyle **)(this + 0xac) = pIVar2;
  SetTitleArrowStyle(this,(TitleInfoArrowStyle *)pIVar2);
  pIVar2 = operator_new(0x114);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0x9c) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa0) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xac) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xb0) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0x94) = 0;
  *(undefined4 *)(pIVar2 + 0x98) = 0;
  *(undefined4 *)(pIVar2 + 0xa4) = 0;
  *(undefined4 *)(pIVar2 + 0xa8) = 0;
  QFont::QFont((QFont *)(pIVar2 + 0xb4));
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QFont::QFont((QFont *)(pIVar2 + 0x10c));
  *(ItemStyle **)(this + 0xb0) = pIVar2;
  iVar3 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar3 + 0x19) << 0x1e) < 0) {
    SetTitleLRSwitchStyle(this,*(TitleSwitchStyle **)(this + 0xb0));
  }
  else {
    SetTitleSwitchStyle(this,*(TitleSwitchStyle **)(this + 0xb0));
  }
  pIVar2 = operator_new(0xc4);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xbc) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xc0) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0xac) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0xb0) = &QListData::shared_null;
  *(undefined4 *)(pIVar2 + 0xb4) = 0;
  *(undefined4 *)(pIVar2 + 0xb8) = 0;
  *(ItemStyle **)(this + 0xb4) = pIVar2;
  SetIconTitleStateStyle(this,(IconTitleStateStyle *)pIVar2);
  pIVar2 = operator_new(0xac);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QListData::shared_null;
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(ItemStyle **)(this + 0xb8) = pIVar2;
  SetTitleStateDeleteDeviceStyle(this,(TitleStateStyle *)pIVar2);
  QString::QString((QString *)&local_28,"Wi-Fi");
  pDVar4 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar4,(QString *)&local_28,*(undefined4 *)(this + 0xb0));
  QString::~QString((QString *)&local_28);
  local_28 = *(RefCount **)pDVar4;
  QtPrivate::RefCount::ref(local_28);
  QString::operator=((QString *)(pDVar4 + 4),(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  iVar3 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar3 + 0x19) & 2) == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 3;
  }
  *(undefined4 *)(pDVar4 + 0x1c) = uVar5;
  this_00 = operator_new(8);
  *(undefined4 **)this_00 = &QListData::shared_null;
  QString::QString(aQStack_30,&DAT_001a56dd);
  QString::QString(aQStack_2c,&DAT_0018f694);
  local_24 = 2;
  local_28 = (RefCount *)aQStack_30;
  QList<QString>::QList(aQStack_34,aQStack_30,2);
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  QList<QString>::operator=(this_00,aQStack_34);
  pDVar1 = *(DeviceListModel **)(this + 0xa0);
  *(undefined4 *)(this_00 + 4) = 0;
  *(QList<QString> **)(pDVar4 + 0x28) = this_00;
  DeviceListModel::AppandItem(pDVar1,pDVar4);
  QString::QString((QString *)&local_28,&DAT_001a34f0);
  pDVar4 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar4,(QString *)&local_28,*(undefined4 *)(this + 0xb8));
  QString::~QString((QString *)&local_28);
  local_28 = *(RefCount **)pDVar4;
  QtPrivate::RefCount::ref(local_28);
  QString::operator=((QString *)(pDVar4 + 4),(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  pDVar1 = *(DeviceListModel **)(this + 0xa0);
  *(undefined4 *)(pDVar4 + 0x1c) = 6;
  DeviceListModel::AppandItem(pDVar1,pDVar4);
  QString::QString((QString *)&local_28,&DAT_001a3506);
  pDVar4 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar4,(QString *)&local_28,*(undefined4 *)(this + 0xac));
  QString::~QString((QString *)&local_28);
  local_28 = *(RefCount **)pDVar4;
  QtPrivate::RefCount::ref(local_28);
  QString::operator=((QString *)(pDVar4 + 4),(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  pDVar1 = *(DeviceListModel **)(this + 0xa0);
  *(undefined4 *)(pDVar4 + 0x1c) = 4;
  DeviceListModel::AppandItem(pDVar1,pDVar4);
  QList<QString>::~QList((QList<QString> *)aQStack_34);
  return;
}
