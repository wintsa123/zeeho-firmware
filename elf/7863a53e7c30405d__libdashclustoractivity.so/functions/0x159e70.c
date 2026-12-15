// 功能：追加 Wi-Fi “查找/手动添加”项：构造 DeviceListItemData 并设类型 4，追加到模型。
// 名称：AddFindDeviceItem
// 地址：0x159e70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::AddFindDeviceItem() */

void WifiConnect::AddFindDeviceItem(void)

{
  int in_r0;
  DeviceListItemData *pDVar1;
  DeviceListModel *this;
  RefCount *local_1c [2];

  QString::QString((QString *)local_1c,&DAT_001a3506);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,(QString *)local_1c,*(undefined4 *)(in_r0 + 0xac));
  QString::~QString((QString *)local_1c);
  local_1c[0] = *(RefCount **)pDVar1;
  QtPrivate::RefCount::ref(local_1c[0]);
  QString::operator=((QString *)(pDVar1 + 4),(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  this = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 *)(pDVar1 + 0x1c) = 4;
  DeviceListModel::AppandItem(this,pDVar1);
  return;
}
