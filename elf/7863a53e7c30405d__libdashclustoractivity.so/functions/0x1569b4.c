// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_ClearDevice
// 地址：0x1569b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slot_ClearDevice() */

void __thiscall WifiDevice::slot_ClearDevice(WifiDevice *this)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  DeviceListModel *this_00;
  int *piVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = WifiControl::get_save_wifi_info(*(WifiStaInfo **)(this + 0xbc),(int)(this + 0xc0));
  *(int *)(this + 0x120) = iVar1;
  if ((iVar1 == 0) || (DAT_02135d5c == 0)) {
    DAT_02135d5c = 5;
    if (iVar1 == 0) {
      FUN_00154de4(this + 0x148);
      FUN_00154de4(this + 0x128);
      QList<WifiControl::WifiStaInfo>::clear();
    }
    iVar1 = 0;
    RemoveUnPairedFailed(this);
    UpdateDeviceList(this);
    while( true ) {
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      iVar2 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_38);
      if ((iVar2 <= iVar1) ||
         (*(int *)(*(int *)(this + 0x124) + 0xc) == *(int *)(*(int *)(this + 0x124) + 8))) break;
      iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar1);
      if (*(int *)(iVar2 + 0x1c) == 1) {
        piVar5 = *(int **)(iVar2 + 0x28);
        for (iVar6 = 0;
            iVar6 < *(int *)(*(int *)(this + 0x124) + 0xc) - *(int *)(*(int *)(this + 0x124) + 8);
            iVar6 = iVar6 + 1) {
          pQVar3 = (QString *)
                   QList<WifiControl::WifiStaInfo>::operator[]
                             ((QList<WifiControl::WifiStaInfo> *)(this + 0x124),iVar6);
          iVar4 = operator==((QString *)(piVar5 + 1),pQVar3);
          if ((iVar4 != 0) && (1 < *piVar5 - 1U)) {
            this_00 = *(DeviceListModel **)(this + 0xa0);
            *piVar5 = 4;
            *(undefined1 *)(iVar2 + 0x10) = 0;
            DeviceListModel::DataChanged(this_00,iVar1);
            break;
          }
        }
      }
      iVar1 = iVar1 + 1;
    }
  }
  else {
    QTimer::singleShot(3000,(QObject *)this,"1slot_ClearDevice()");
    DAT_02135d5c = DAT_02135d5c + -1;
  }
  return;
}
