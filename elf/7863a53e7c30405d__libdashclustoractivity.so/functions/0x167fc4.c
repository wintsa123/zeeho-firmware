// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_btphone_both_connect
// 地址：0x167fc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_btphone_both_connect(QByteArray) */

void __thiscall BtFindDevice::slot_btphone_both_connect(BtFindDevice *this,QByteArray *param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  void *__s2;
  int iVar5;
  DeviceListModel *pDVar6;
  int *piVar7;
  QList<_BTAddr> *this_00;
  int iVar8;
  int *__s1;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0xff;
  local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_30 = "void BtFindDevice::slot_btphone_both_connect(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_connect");
  pcVar2 = (char *)QByteArray::data(param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_connect");
  QDebug::operator<<(pQVar1,0xff);
  this_00 = (QList<_BTAddr> *)(this + 0xb8);
  QDebug::~QDebug(aQStack_40);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  for (iVar8 = 0; iVar3 = QList<_BTAddr>::size(this_00), iVar8 < iVar3; iVar8 = iVar8 + 1) {
    pvVar4 = (void *)QList<_BTAddr>::operator[](this_00,iVar8);
    __s2 = (void *)QByteArray::data(param_2);
    iVar3 = memcmp(pvVar4,__s2,6);
    if (iVar3 == 0) break;
  }
  iVar3 = QList<_BTAddr>::size(this_00);
  if (iVar3 != iVar8) {
    QList<_BTAddr>::removeAt(this_00,iVar8);
  }
  iVar8 = 0;
  do {
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_3c);
    if (iVar3 <= iVar8) {
      QWidget::update();
      return;
    }
    iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar8);
    piVar7 = *(int **)(iVar3 + 0x28);
    __s1 = piVar7 + 2;
    pvVar4 = (void *)QByteArray::data(param_2);
    iVar5 = memcmp(__s1,pvVar4,6);
    if (iVar5 == 0) {
      local_3c = 1;
      local_38 = 0x113;
      local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
      local_30 = "void BtFindDevice::slot_btphone_both_connect(QByteArray)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_connect");
      QDebug::operator<<(pQVar1,0x113);
      QDebug::~QDebug(aQStack_40);
      if (*piVar7 != 2) {
        pDVar6 = *(DeviceListModel **)(this + 0xa0);
        *piVar7 = 2;
        *(undefined1 *)(iVar3 + 0x10) = 0;
        DeviceListModel::DataChanged(pDVar6,iVar8);
      }
      pvVar4 = (void *)QByteArray::data(param_2);
      iVar3 = memcmp(this + 0xc2,pvVar4,6);
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0xc2) = 0;
        *(undefined2 *)(this + 0xc6) = 0;
      }
      *(int *)(this + 0xbc) = *__s1;
      *(short *)(this + 0xc0) = (short)piVar7[3];
    }
    else {
      iVar5 = memcmp(this + 0xc2,__s1,6);
      local_3c = 1;
      if (iVar5 == 0) {
        local_38 = 0x120;
        local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
        local_30 = "void BtFindDevice::slot_btphone_both_connect(QByteArray)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_connect");
        QDebug::operator<<(pQVar1,0x120);
        QDebug::~QDebug(aQStack_40);
        *(undefined4 *)(this + 0xc2) = 0;
        *(undefined2 *)(this + 0xc6) = 0;
        if (*(char *)(iVar3 + 0x10) != '\0') {
          pDVar6 = *(DeviceListModel **)(this + 0xa0);
          *(undefined1 *)(iVar3 + 0x10) = 0;
          DeviceListModel::DataChanged(pDVar6,iVar8);
        }
      }
      else {
        local_38 = 0x128;
        local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
        local_30 = "void BtFindDevice::slot_btphone_both_connect(QByteArray)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_connect");
        QDebug::operator<<(pQVar1,0x128);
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
    iVar8 = iVar8 + 1;
  } while( true );
}
