// 功能：注册 BoardBottomBar 刷新回调：向 +0x24 列表依次追加 11 个成员回调（NewTurtleLight、NewCommonFaultLight、NewTireLight、NewBatteryImg、NewChargeImg、NewMaintenceTxt、NewDayTxt、NewTimeTxt、NewWeatherImg、NewTempTxt、NewWeatherTxt）。
// 名称：InitConfigList
// 地址：0x16a748
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::InitConfigList() */

void __thiscall BoardBottomBar::InitConfigList(BoardBottomBar *this)

{
  QList<CCallbacllAdapter<BoardBottomBar,void>> *this_00;
  code *local_24;
  undefined4 local_20;
  BoardBottomBar *local_1c;

  this_00 = (QList<CCallbacllAdapter<BoardBottomBar,void>> *)(this + 0x24);
  local_20 = 0;
  local_24 = NewTurtleLight;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewCommonFaultLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTireLight;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewBatteryImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewChargeImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewMaintenceTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewDayTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTimeTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewWeatherImg;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewTempTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  local_24 = NewWeatherTxt;
  local_20 = 0;
  local_1c = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_24);
  return;
}
