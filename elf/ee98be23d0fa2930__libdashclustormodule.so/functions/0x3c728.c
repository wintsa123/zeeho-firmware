// 功能：处理 BleControl 的 FrontLeakage 槽调用。
// 名称：slotFrontLeakage
// 地址：0x3c728
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotFrontLeakage() */

void __thiscall BleControl::slotFrontLeakage(BleControl *this)

{
  time_t tVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QList<LeakageInfo> *this_00;
  QDebug aQStack_48 [4];
  int local_44;
  time_t local_40;
  undefined4 local_3c;
  time_t local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = (QList<LeakageInfo> *)(this + 100);
  if (*(int *)(*(int *)(this + 100) + 0xc) == *(int *)(*(int *)(this + 100) + 8)) {
    local_3c = *(undefined4 *)(this + 0x18);
    local_38 = time((time_t *)0x0);
    QList<LeakageInfo>::append(this_00,(LeakageInfo *)&local_3c);
    local_3c = 1;
    local_38 = 0x17a;
    local_34 = "dashclustor_ble/blecontrol.cpp";
    local_30 = "void BleControl::slotFrontLeakage()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
    QDebug::operator<<(pQVar2,"============first slotFrontLeakage=========");
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    for (iVar5 = 0;
        iVar5 < *(int *)(*(int *)(this + 100) + 0xc) - *(int *)(*(int *)(this + 100) + 8);
        iVar5 = iVar5 + 1) {
      piVar3 = (int *)QList<LeakageInfo>::operator[](this_00,iVar5);
      if (*(int *)(this + 0x18) == *piVar3) {
        local_38 = time((time_t *)0x0);
        local_3c = *(undefined4 *)(this + 0x18);
        QList<LeakageInfo>::replace(this_00,iVar5,(LeakageInfo *)&local_3c);
        return;
      }
    }
    local_44 = *(int *)(this + 0x18);
    local_40 = time((time_t *)0x0);
    QList<LeakageInfo>::append(this_00,(LeakageInfo *)&local_44);
    for (iVar5 = 0; tVar1 = local_40,
        iVar5 < *(int *)(*(int *)(this + 100) + 0xc) - *(int *)(*(int *)(this + 100) + 8);
        iVar5 = iVar5 + 1) {
      iVar4 = QList<LeakageInfo>::operator[](this_00,iVar5);
      if (tVar1 - *(int *)(iVar4 + 4) < 0x3d) {
        piVar3 = (int *)QList<LeakageInfo>::operator[](this_00,iVar5);
        if (0x1e < *piVar3 - local_44) {
          local_3c = 1;
          local_38 = 0x192;
          local_34 = "dashclustor_ble/blecontrol.cpp";
          local_30 = "void BleControl::slotFrontLeakage()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"frontLeakageList[i].pressure ");
          piVar3 = (int *)QList<LeakageInfo>::operator[](this_00,iVar5);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*piVar3);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"frontLeakageList[i].currentTime");
          iVar4 = QList<LeakageInfo>::operator[](this_00,iVar5);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(long *)(iVar4 + 4));
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"leakeageInfo.pressure");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_44);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"leakeageInfo.currentTime");
          QDebug::operator<<(pQVar2,local_40);
          QDebug::~QDebug(aQStack_48);
          local_3c = *(undefined4 *)(this + 100);
          *(undefined4 **)(this + 100) = &QListData::shared_null;
          QList<LeakageInfo>::~QList((QList<LeakageInfo> *)&local_3c);
          QTimer::stop();
          signalFrontWheelLeakage(this,local_44);
        }
      }
      else {
        local_3c = 1;
        local_38 = 0x18e;
        local_34 = "dashclustor_ble/blecontrol.cpp";
        local_30 = "void BleControl::slotFrontLeakage()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"remove list i");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"leakeageInfo.currentTime");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"frontLeakageList[i].currentTime");
        iVar4 = QList<LeakageInfo>::operator[](this_00,iVar5);
        QDebug::operator<<(pQVar2,*(long *)(iVar4 + 4));
        QDebug::~QDebug(aQStack_48);
        QList<LeakageInfo>::removeAt(this_00,iVar5);
      }
    }
  }
  return;
}
