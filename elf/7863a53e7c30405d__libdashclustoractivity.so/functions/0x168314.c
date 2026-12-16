// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_btphone_both_disconnect
// 地址：0x168314
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_btphone_both_disconnect(QByteArray) */

void __thiscall BtFindDevice::slot_btphone_both_disconnect(BtFindDevice *this,QByteArray *param_2)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  void *pvVar4;
  void *__s2;
  int iVar5;
  int *__s1;
  QList<_BTAddr> *this_00;
  int iVar6;
  int *piVar7;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x138;
  local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_30 = "void BtFindDevice::slot_btphone_both_disconnect(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_disconnect");
  QDebug::operator<<(pQVar2,0x138);
  this_00 = (QList<_BTAddr> *)(this + 0xb8);
  QDebug::~QDebug(aQStack_40);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  for (iVar6 = 0; iVar3 = QList<_BTAddr>::size(this_00), iVar6 < iVar3; iVar6 = iVar6 + 1) {
    pvVar4 = (void *)QList<_BTAddr>::operator[](this_00,iVar6);
    __s2 = (void *)QByteArray::data(param_2);
    iVar3 = memcmp(pvVar4,__s2,6);
    if (iVar3 == 0) break;
  }
  iVar3 = QList<_BTAddr>::size(this_00);
  if (iVar3 != iVar6) {
    QList<_BTAddr>::removeAt(this_00,iVar6);
  }
  iVar6 = 0;
  do {
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_3c);
    if (iVar3 <= iVar6) {
      QWidget::update();
      return;
    }
    iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar6);
    piVar7 = *(int **)(iVar3 + 0x28);
    __s1 = piVar7 + 2;
    pvVar4 = (void *)QByteArray::data(param_2);
    iVar5 = memcmp(__s1,pvVar4,6);
    if (iVar5 == 0) {
      local_3c = 1;
      local_38 = 0x14c;
      local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
      local_30 = "void BtFindDevice::slot_btphone_both_disconnect(QByteArray)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_disconnect");
      QDebug::operator<<(pQVar2,0x14c);
      QDebug::~QDebug(aQStack_40);
      if (*piVar7 == 2) {
        cVar1 = *(char *)(iVar3 + 0x10);
        *piVar7 = 0;
        if (cVar1 != '\0') {
          *(undefined1 *)(iVar3 + 0x10) = 0;
        }
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar6);
      }
      pvVar4 = (void *)QByteArray::data(param_2);
      iVar3 = memcmp(this + 0xc2,pvVar4,6);
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0xc2) = 0;
        *(undefined2 *)(this + 0xc6) = 0;
      }
      pvVar4 = (void *)QByteArray::data(param_2);
      iVar3 = memcmp(this + 0xbc,pvVar4,6);
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0xbc) = 0;
        *(undefined2 *)(this + 0xc0) = 0;
      }
    }
    else {
      iVar5 = memcmp(this + 0xc2,__s1,6);
      local_3c = 1;
      if (iVar5 == 0) {
        local_38 = 0x15e;
        local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
        local_30 = "void BtFindDevice::slot_btphone_both_disconnect(QByteArray)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_disconnect");
        QDebug::operator<<(pQVar2,0x15e);
        QDebug::~QDebug(aQStack_40);
        cVar1 = *(char *)(iVar3 + 0x10);
        *piVar7 = 1;
        if (cVar1 == '\0') {
          *(undefined1 *)(iVar3 + 0x10) = 1;
        }
        DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar6);
      }
      else {
        local_38 = 0x166;
        local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
        local_30 = "void BtFindDevice::slot_btphone_both_disconnect(QByteArray)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_disconnect");
        QDebug::operator<<(pQVar2,0x166);
        QDebug::~QDebug(aQStack_40);
        for (iVar3 = 0; iVar5 = QList<_BTAddr>::size(this_00), iVar3 < iVar5; iVar3 = iVar3 + 1) {
          pvVar4 = (void *)QList<_BTAddr>::operator[](this_00,iVar3);
          iVar5 = memcmp(pvVar4,__s1,6);
          if (iVar5 == 0) break;
        }
        iVar5 = QList<_BTAddr>::size(this_00);
        if (iVar5 != iVar3) {
          *piVar7 = 4;
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
