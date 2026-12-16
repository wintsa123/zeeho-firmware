// 功能：刷新 Wi-Fi 设备列表：按保存网络与模型行比对，移除失效项、添加新设备、插入“删除设备”项并选中第 0 行。
// 名称：UpdateDeviceList
// 地址：0x1565cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::UpdateDeviceList() */

void __thiscall WifiDevice::UpdateDeviceList(WifiDevice *this)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  DeviceListModel *pDVar5;
  QString *pQVar6;
  QString *pQVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  RefCount *local_48;
  int iStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  if (this[0x168] != (WifiDevice)0x0) {
    if (*(int *)(this + 0x120) == 0) {
      local_48 = (RefCount *)0x1;
      iStack_44 = 0x32f;
      local_40 = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_3c = "void WifiDevice::UpdateDeviceList()";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpdateDeviceList");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x120));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpdateDeviceList");
      QDebug::operator<<(pQVar2,0x32f);
      QDebug::~QDebug((QDebug *)&local_58);
      pDVar5 = *(DeviceListModel **)(this + 0xa0);
      QString::QString((QString *)&local_48,&DAT_001a34f0);
      iVar1 = DeviceListModel::GetRowById(pDVar5,(QString *)&local_48);
      QString::~QString((QString *)&local_48);
      piVar4 = *(int **)(this + 0xa0);
      if (iVar1 == -1) {
        local_40 = (char *)0x0;
        local_3c = (char *)0x0;
        local_48 = (RefCount *)iVar1;
        iStack_44 = iVar1;
        iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QString *)&local_48);
        if (2 < iVar3) {
          pDVar5 = *(DeviceListModel **)(this + 0xa0);
          local_40 = (char *)0x0;
          local_3c = (char *)0x0;
          local_48 = (RefCount *)iVar1;
          iStack_44 = iVar1;
          iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_48);
          DeviceListModel::RemoveRows(pDVar5,1,iVar1 + -2);
        }
      }
      else {
        local_48 = (RefCount *)0xffffffff;
        iStack_44 = 0xffffffff;
        local_40 = (char *)0x0;
        local_3c = (char *)0x0;
        iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QString *)&local_48);
        if (3 < iVar1) {
          pDVar5 = *(DeviceListModel **)(this + 0xa0);
          local_48 = (RefCount *)0xffffffff;
          iStack_44 = 0xffffffff;
          local_40 = (char *)0x0;
          local_3c = (char *)0x0;
          iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_48);
          DeviceListModel::RemoveRows(pDVar5,1,iVar1 + -3);
        }
        DeleteDeleteDeviceItem(this);
      }
    }
    else {
      pDVar5 = *(DeviceListModel **)(this + 0xa0);
      QString::QString((QString *)&local_48,&DAT_001a34f0);
      iVar1 = DeviceListModel::GetRowById(pDVar5,(QString *)&local_48);
      QString::~QString((QString *)&local_48);
      if (iVar1 == -1) {
        InsertDeleteDeviceItem(this);
      }
      local_48 = (RefCount *)0xffffffff;
      iStack_44 = 0xffffffff;
      local_40 = (char *)0x0;
      local_3c = (char *)0x0;
      iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                        (*(int **)(this + 0xa0),(QString *)&local_48);
      if (3 < iVar1) {
        pDVar5 = *(DeviceListModel **)(this + 0xa0);
        local_48 = (RefCount *)0xffffffff;
        iStack_44 = 0xffffffff;
        local_40 = (char *)0x0;
        local_3c = (char *)0x0;
        iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_48);
        DeviceListModel::RemoveRows(pDVar5,1,iVar1 + -3);
      }
      local_48 = (RefCount *)0x1;
      iStack_44 = 0x324;
      local_40 = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_3c = "void WifiDevice::UpdateDeviceList()";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpdateDeviceList");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x120));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpdateDeviceList");
      QDebug::operator<<(pQVar2,0x324);
      QDebug::~QDebug((QDebug *)&local_58);
      pQVar6 = (QString *)(this + 0xd4);
      for (iVar1 = 0; iVar1 < *(int *)(this + 0x120); iVar1 = iVar1 + 1) {
        local_48 = (RefCount *)0x1;
        iStack_44 = 0x326;
        local_40 = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_3c = "void WifiDevice::UpdateDeviceList()";
        local_38 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_58,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"AddDevice");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
        pQVar7 = pQVar6 + -0x14;
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pQVar7);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pQVar6);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)pQVar6[4]);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"UpdateDeviceList");
        QDebug::operator<<(pQVar2,0x326);
        QDebug::~QDebug((QDebug *)&local_58);
        local_58 = 0xffffffff;
        uStack_54 = 0xffffffff;
        local_50 = 0;
        uStack_4c = 0;
        iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                          (*(int **)(this + 0xa0),(QDebug *)&local_58);
        WifiControl::WifiStaInfo::WifiStaInfo((WifiStaInfo *)&local_48,(WifiStaInfo *)pQVar7);
        AddDevice(this,iVar3 + -2,(QString *)&local_48);
        WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
        if (pQVar6[4] != (QString)0x0) {
          QString::operator=((QString *)(this + 0x128),pQVar7);
          *(undefined4 *)(this + 300) = *(undefined4 *)(pQVar6 + -0x10);
          QString::operator=((QString *)(this + 0x130),pQVar6 + -0xc);
          QString::operator=((QString *)(this + 0x134),pQVar6 + -8);
          QList<QString>::operator=((QList<QString> *)(this + 0x138),(QList *)(pQVar6 + -4));
          QString::operator=((QString *)(this + 0x13c),pQVar6);
          this[0x140] = *(WifiDevice *)(pQVar6 + 4);
          QString::operator=((QString *)(this + 0x144),pQVar6 + 8);
          local_48 = *(RefCount **)(pQVar6 + -0x14);
          QtPrivate::RefCount::ref(local_48);
          RemoveFailedByName(this,(QString *)&local_48);
          QString::~QString((QString *)&local_48);
        }
        pQVar6 = pQVar6 + 0x20;
      }
    }
  }
  iVar3 = *(int *)(this + 0x38);
  local_48 = (RefCount *)0xffffffff;
  iStack_44 = 0xffffffff;
  local_40 = (char *)0x0;
  local_3c = (char *)0x0;
  iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),(QString *)&local_48)
  ;
  if (iVar3 < iVar1) {
    if (*(int *)(this + 0x38) < 0) {
      *(undefined4 *)(this + 0x38) = 0;
    }
  }
  else {
    local_48 = (RefCount *)0xffffffff;
    iStack_44 = 0xffffffff;
    local_40 = (char *)0x0;
    local_3c = (char *)0x0;
    iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QString *)&local_48);
    *(int *)(this + 0x38) = iVar1 + -1;
  }
  QTableView::selectRow(*(int *)(this + 0xa8));
  return;
}
