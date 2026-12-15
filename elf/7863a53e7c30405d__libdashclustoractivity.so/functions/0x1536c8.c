// 功能：清空设备槽：重新获取蓝牙已配对列表，调用 RemoveUnPairedFailed 清理并更新设备列表。
// 名称：slot_ClearDevice
// 地址：0x1536c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_ClearDevice() */

void __thiscall BtPhone::slot_ClearDevice(BtPhone *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 300;
  local_1c = "../Menu/MenuSet/connection/btphone.cpp";
  local_18 = "void BtPhone::slot_ClearDevice()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_ClearDevice");
  QDebug::operator<<(pQVar1,300);
  QDebug::~QDebug(aQStack_28);
  GetBTPhonePairedList();
  uVar2 = *(undefined4 *)(this + 0xc4);
  *(undefined4 *)(this + 0xc4) = local_24;
  local_24 = uVar2;
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_24);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  return;
}
