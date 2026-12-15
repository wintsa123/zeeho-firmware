// 功能：AudioControl：读取 AlterStepVolume。
// 名称：getAlterStepVolume
// 地址：0x40d64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getAlterStepVolume() */

undefined1 __thiscall AudioControl::getAlterStepVolume(AudioControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 7);
}
