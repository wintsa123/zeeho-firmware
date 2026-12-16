// 功能：AudioControl：判断是否为 Mute。
// 名称：isMute
// 地址：0x40d70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::isMute() */

undefined1 __thiscall AudioControl::isMute(AudioControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 4);
}
