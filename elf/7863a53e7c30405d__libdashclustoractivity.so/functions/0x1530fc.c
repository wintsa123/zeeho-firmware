// 功能：删除配对设备槽：比较当前选中设备地址，调用 ConnectBTPhone/RemoveBTPhoneBound 解绑，并用 QTimer::singleShot 延迟调用 slot_ClearDevice。
// 名称：slot_deletePairedDevice
// 地址：0x1530fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_deletePairedDevice() */

void __thiscall BtPhone::slot_deletePairedDevice(BtPhone *this)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x11d;
  local_24 = "../Menu/MenuSet/connection/btphone.cpp";
  local_20 = "void BtPhone::slot_deletePairedDevice()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_34,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_deletePairedDevice");
  QDebug::operator<<(pQVar1,0x11d);
  QDebug::~QDebug((QDebug *)&local_34);
  local_34 = 0;
  local_30 = 0;
  iVar2 = memcmp(this + 0xcc,(QDebug *)&local_34,6);
  if (iVar2 != 0) {
    ConnectBTPhone(this,'\0',this + 0xcc);
  }
  local_2c = 0xffffffff;
  local_28 = CONCAT22(local_28._2_2_,0xffff);
  RemoveBTPhoneBound(this,(_BTAddr *)&local_2c);
  QTimer::singleShot(1000,(QObject *)this,"1slot_ClearDevice()");
  return;
}
