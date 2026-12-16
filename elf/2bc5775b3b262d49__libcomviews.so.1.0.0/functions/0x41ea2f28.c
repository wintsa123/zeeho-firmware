// 功能：设备列表项被点击：取出该项的 64 位 AA 设备 ID，调用 changeAADeviceConnectState 切换连接状态并关闭选择框。
// 名称：itemClied
// 地址：0x41ea2f28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::itemClied(QModelIndex) */

void ComDeviceSelect::itemClied
               (ComDeviceSelect *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_4c [4];
  int local_48;
  int iStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  int local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = QModelIndex::isValid((QModelIndex *)&local_c);
  if (iVar1 == 0) {
    return;
  }
  if (-1 < local_c) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((local_c < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) &&
       (piVar3 = (int *)**(undefined4 **)(iVar1 + (*(int *)(iVar1 + 8) + local_c) * 4 + 0x10),
       piVar3 != (int *)0x0)) {
      local_48 = *piVar3;
      iStack_44 = piVar3[1];
      goto LAB_41ea2f60;
    }
  }
  local_48 = -1;
  iStack_44 = -1;
LAB_41ea2f60:
  if (iStack_44 != -1 || local_48 != -1) {
    local_3c = 1;
    uStack_38 = 0x2b9;
    local_34 = "dialog/comdialog.cpp";
    local_30 = "void ComDeviceSelect::itemClied(QModelIndex)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ComDialog]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"usr selects id");
    QTextStream::operator<<(*(QTextStream **)pQVar2,CONCAT44(iStack_44,local_48));
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug(aQStack_4c);
    changeAADeviceConnectState(param_1,(ulonglong *)&local_48);
    local_3c = 1;
    uStack_38 = 699;
    local_34 = "dialog/comdialog.cpp";
    local_30 = "void ComDeviceSelect::itemClied(QModelIndex)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ComDialog]");
    QDebug::operator<<(pQVar2,"changeAADeviceConnectState");
    QDebug::~QDebug(aQStack_4c);
  }
  QObject::deleteLater();
  return;
}
