// 功能：刷新扫描结果：重新拉取设备列表存入 +0xb4 并去重，拉取已配对列表后按 6 字节地址逐条比对，把已配对设备从扫描列表移除，最后 UpdateDeviceList 并刷新选中与按键提示。
// 名称：ScanResult
// 地址：0x168c50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::ScanResult() */

void __thiscall BtFindDevice::ScanResult(BtFindDevice *this)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  QList<BtFoundDeviceInfo> *this_00;
  undefined4 *puVar8;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x1ac;
  local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_30 = "void BtFindDevice::ScanResult()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
  QDebug::operator<<(pQVar2,0x1ac);
  this_00 = (QList<BtFoundDeviceInfo> *)(this + 0xb4);
  QDebug::~QDebug(aQStack_40);
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined2 *)(this + 0xc0) = 0;
  GetBTPhoneList();
  uVar4 = *(undefined4 *)(this + 0xb4);
  *(undefined4 **)(this + 0xb4) = local_3c;
  local_3c = (undefined4 *)uVar4;
  QList<BtFoundDeviceInfo>::~QList((QList<BtFoundDeviceInfo> *)&local_3c);
  RefreshScanList();
  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x1b0;
  local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_30 = "void BtFindDevice::ScanResult()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
  iVar3 = QList<BtFoundDeviceInfo>::size(this_00);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
  QDebug::operator<<(pQVar2,0x1b0);
  QDebug::~QDebug(aQStack_40);
  local_44 = &QListData::shared_null;
  Api_BtPhone::api_btPhone_getpairedlist();
  puVar7 = local_3c;
  local_3c = local_44;
  local_44 = puVar7;
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_3c);
  QList<BtFoundDeviceInfo>::detach(this_00);
  puVar7 = (undefined4 *)(*(int *)(this + 0xb4) + 0x10 + *(int *)(*(int *)(this + 0xb4) + 8) * 4);
  do {
    QList<BtFoundDeviceInfo>::detach(this_00);
    if (puVar7 == (undefined4 *)
                  (*(int *)(this + 0xb4) + 0x10 + *(int *)(*(int *)(this + 0xb4) + 0xc) * 4)) {
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x1c4;
      local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
      local_30 = "void BtFindDevice::ScanResult()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
      iVar3 = QList<BtFoundDeviceInfo>::size(this_00);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,*(int *)((int)local_44 + 0xc) - *(int *)((int)local_44 + 8)
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
      QDebug::operator<<(pQVar2,0x1c4);
      QDebug::~QDebug(aQStack_40);
      UpdateDeviceList(this);
      local_3c = (undefined4 *)0xffffffff;
      uStack_38 = 0xffffffff;
      local_34 = (char *)0x0;
      local_30 = (char *)0x0;
      iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                        (*(int **)(this + 0xa0),(QList<BtFoundDeviceInfo> *)&local_3c);
      FUN_001668ea(*(undefined4 *)(this + 0x9c),iVar3 != 0);
      QWidget::update();
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x1cd;
      local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
      local_30 = "void BtFindDevice::ScanResult()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanResult");
      QDebug::operator<<(pQVar2,0x1cd);
      QDebug::~QDebug(aQStack_40);
      QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_44);
      return;
    }
    QList<_BtBondedDeviceInfo>::detach((QList<_BtBondedDeviceInfo> *)&local_44);
    puVar1 = (undefined4 *)((int)local_44 + 0x10 + *(int *)((int)local_44 + 8) * 4);
    do {
      puVar8 = puVar1;
      QList<_BtBondedDeviceInfo>::detach((QList<_BtBondedDeviceInfo> *)&local_44);
      if (puVar8 == (undefined4 *)((int)local_44 + 0x10 + *(int *)((int)local_44 + 0xc) * 4)) break;
      iVar3 = memcmp((void *)*puVar8,(void *)*puVar7,6);
      puVar1 = puVar8 + 1;
    } while (iVar3 != 0);
    QList<_BtBondedDeviceInfo>::detach((QList<_BtBondedDeviceInfo> *)&local_44);
    if (puVar8 == (undefined4 *)((int)local_44 + 0x10 + *(int *)((int)local_44 + 0xc) * 4)) {
      puVar7 = puVar7 + 1;
    }
    else {
      puVar5 = *(uint **)(this + 0xb4);
      if (1 < *puVar5) {
        uVar6 = puVar5[2];
        QList<BtFoundDeviceInfo>::detach(this_00);
        puVar7 = (undefined4 *)
                 ((int)puVar7 +
                 *(int *)(this + 0xb4) + 0x10 +
                 (*(int *)(*(int *)(this + 0xb4) + 8) * 4 - (int)(puVar5 + uVar6 + 4)));
      }
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete((void *)*puVar7,0x28);
      }
      puVar7 = (undefined4 *)QListData::erase((void **)this_00);
    }
  } while( true );
}
