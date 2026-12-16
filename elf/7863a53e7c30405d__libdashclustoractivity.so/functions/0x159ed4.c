// 功能：Wi-Fi 连接页初始化列表模型：创建 DeviceListModel 与标题样式（箭头/开关/强度图标/删除状态），按当前 Wi-Fi 状态加入初始连接项。
// 名称：InitListModel
// 地址：0x159ed4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::InitListModel() */

void WifiConnect::InitListModel(void)

{
  WifiConnect *in_r0;
  DeviceListModel *pDVar1;
  ItemStyle *pIVar2;
  int iVar3;
  DeviceListItemData *pDVar4;
  char *pcVar5;
  RefCount *local_28;
  RefCount *local_24 [2];

  pDVar1 = operator_new(0x10);
  DeviceListModel::DeviceListModel(pDVar1,(QObject *)0x0);
  *(DeviceListModel **)(in_r0 + 0xa0) = pDVar1;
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
  *(ItemStyle **)(in_r0 + 0xac) = pIVar2;
  SetTitleArrowStyle(in_r0,(TitleInfoArrowStyle *)pIVar2);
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
  *(ItemStyle **)(in_r0 + 0xb0) = pIVar2;
  SetTitleSwitchStyle(in_r0,(TitleSwitchStyle *)pIVar2);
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
  *(ItemStyle **)(in_r0 + 0xb4) = pIVar2;
  SetIconTitleStateStyle(in_r0,(IconTitleStateStyle *)pIVar2);
  pIVar2 = operator_new(0xac);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(undefined4 **)(pIVar2 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QListData::shared_null;
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(ItemStyle **)(in_r0 + 0xb8) = pIVar2;
  SetTitleStateDeleteDeviceStyle(in_r0,(TitleStateStyle *)pIVar2);
  local_28 = (RefCount *)&QArrayData::shared_null;
  WifiControl::getInstance();
  iVar3 = WifiControl::getCurrentWifiState();
  if (iVar3 == 7) {
    pcVar5 = &DAT_001a2b16;
  }
  else {
    pcVar5 = &DAT_001a3902;
  }
  QString::operator=((QString *)&local_28,pcVar5);
  local_24[0] = local_28;
  QtPrivate::RefCount::ref(local_28);
  pDVar4 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar4,(QString *)local_24,*(undefined4 *)(in_r0 + 0xac));
  QString::~QString((QString *)local_24);
  local_24[0] = *(RefCount **)pDVar4;
  QtPrivate::RefCount::ref(local_24[0]);
  QString::operator=((QString *)(pDVar4 + 4),(QString *)local_24);
  QString::~QString((QString *)local_24);
  pDVar1 = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 *)(pDVar4 + 0x1c) = 4;
  DeviceListModel::AppandItem(pDVar1,pDVar4);
  QString::~QString((QString *)&local_28);
  return;
}
