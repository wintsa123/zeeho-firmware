// 功能：PlayButton：设置 ButtonDisable。
// 名称：setButtonDisable
// 地址：0x41fe966a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::setButtonDisable(bool) */

void __thiscall PlayButton::setButtonDisable(PlayButton *this,bool param_1)

{
  this[0x4d] = (PlayButton)param_1;
  return;
}
