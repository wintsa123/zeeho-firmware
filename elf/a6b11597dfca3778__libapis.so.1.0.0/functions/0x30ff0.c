// 功能：BT936Control：启动 ATResponse。
// 名称：startATResponse
// 地址：0x30ff0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::startATResponse() */

void __thiscall BT936Control::startATResponse(BT936Control *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QMutex::lock();
  if (*(int *)(this + 0xc) < 1) {
    if (this[0x10] != (BT936Control)0x0) {
      return;
    }
    iVar1 = bt_serial_open(this);
    if (iVar1 == 0) {
      this[0x10] = (BT936Control)0x1;
      local_24 = 1;
      local_20 = 0xa6;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      local_1c = "bt936ctrl/bt936control.cpp";
      local_18 = "void BT936Control::startATResponse()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa6);
      QDebug::operator<<(pQVar2,"----------startATResponse start");
      QDebug::~QDebug(aQStack_28);
      QThread::start(this,7);
    }
    else {
      local_24 = 1;
      local_20 = 0xa9;
      local_1c = "bt936ctrl/bt936control.cpp";
      local_18 = "void BT936Control::startATResponse()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa9);
      QDebug::operator<<(pQVar2,"----------BT936 dev start fail !\n");
      QDebug::~QDebug(aQStack_28);
    }
  }
  else {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  }
  QMutex::unlock();
  return;
}
