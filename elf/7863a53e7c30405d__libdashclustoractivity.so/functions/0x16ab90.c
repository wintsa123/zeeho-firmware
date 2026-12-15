// 功能：注册 BoardTopBar 刷新回调：向 +0x24 列表追加 15 个成员回调（NewTurnLeftLight、NewHighBeamLight、NewTCLight、NewLockLight、NewAbsLight、NewTurnRightLight、NewBtPhoneImg、NewWifiImg、NewSpeedValueTxt、NewSpeedUnitTxt、NewGearTxt、NewReadyTxt、NewDriveModeImg、NewDriveModeTxt、NewCCSLight）。
// 名称：InitConfigList
// 地址：0x16ab90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::InitConfigList() */

void __thiscall BoardTopBar::InitConfigList(BoardTopBar *this)

{
  QList<CCallbacllAdapter<BoardTopBar,void>> *this_00;
  code *local_24;
  undefined4 local_20;
  BoardTopBar *local_1c;

  this_00 = (QList<CCallbacllAdapter<BoardTopBar,void>> *)(this + 0x24);
  local_20 = 0;
  local_24 = NewTurnLeftLight;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewHighBeamLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTCLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewLockLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewAbsLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTurnRightLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewBtPhoneImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewWifiImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewSpeedValueTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewSpeedUnitTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewGearTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewReadyTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewDriveModeImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewDriveModeTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewCCSLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  return;
}
