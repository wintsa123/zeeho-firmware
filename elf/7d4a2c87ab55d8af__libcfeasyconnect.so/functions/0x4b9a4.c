// 功能：BoardTopBar::InitConfigList：向顶栏回调列表追加各指示灯/文本控件创建回调，并按 ConfigWord 配置位有条件地加入自动大灯、ABS、TC 灯回调。
// 名称：InitConfigList
// 地址：0x4b9a4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::InitConfigList() */

void __thiscall BoardTopBar::InitConfigList(BoardTopBar *this)

{
  int iVar1;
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
  local_24 = NewLowBeamLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0x11) & 0x18) != 0) {
    local_24 = NewAutoLight;
    local_20 = 0;
    local_1c = this;
    QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  }
  local_20 = 0;
  local_24 = NewHeadLockDisableLight;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1a) < 0) {
    local_24 = NewAbsLight;
    local_20 = 0;
    local_1c = this;
    QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  }
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xe) & 0x18) != 0) {
    local_24 = NewTCLight;
    local_20 = 0;
    local_1c = this;
    QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  }
  local_20 = 0;
  local_24 = NewSpeedValueTxt;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewSpeedUnitTxt;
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
  local_24 = NewBtPhoneImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewWifiImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTurnRightLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardTopBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  return;
}
