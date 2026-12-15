// 功能：向设备列表追加设备：由蓝牙地址构造 QString 和 0x2c 字节 DeviceListItemData（含样式指针与名称），经 beginResetModel/endResetModel 插入模型 +8 的 QList<DeviceListItemData*>。
// 名称：AddDevice
// 地址：0x167548
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::AddDevice(BtFoundDeviceInfo) */

void BtFindDevice::AddDevice(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *__s;
  RefCount *local_3c [2];
  undefined4 local_8;
  undefined4 uStack_4;

  __s = (char *)((int)&local_8 + 2);
  local_8 = param_3;
  uStack_4 = param_4;
  QString::QString((QString *)local_3c,__s);
  puVar1 = operator_new(0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0xac);
  *puVar1 = local_3c[0];
  QtPrivate::RefCount::ref(local_3c[0]);
  puVar1[9] = uVar3;
  puVar1[10] = 0;
  puVar1[6] = 0;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = &QArrayData::shared_null;
  puVar1[5] = &QArrayData::shared_null;
  *(undefined1 *)(puVar1 + 4) = 0;
  QString::~QString((QString *)local_3c);
  puVar1[7] = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 0;
  puVar2[1] = &QArrayData::shared_null;
  strlen(__s);
  QString::fromUtf8_helper((char *)local_3c,(int)__s);
  uVar3 = puVar2[1];
  puVar2[1] = local_3c[0];
  local_3c[0] = (RefCount *)uVar3;
  QString::~QString((QString *)local_3c);
  puVar1[10] = puVar2;
  puVar2[2] = param_2;
  *(undefined2 *)(puVar2 + 3) = (undefined2)local_8;
  iVar4 = *(int *)(param_1 + 0xa0);
  QAbstractItemModel::beginResetModel();
  if (**(uint **)(iVar4 + 8) < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = puVar1;
  }
  else {
    puVar2 = (undefined4 *)
             QList<DeviceListItemData*>::detach_helper_grow
                       ((QList<DeviceListItemData*> *)(iVar4 + 8),0x7fffffff,1);
    *puVar2 = puVar1;
  }
  QAbstractItemModel::endResetModel();
  return;
}
