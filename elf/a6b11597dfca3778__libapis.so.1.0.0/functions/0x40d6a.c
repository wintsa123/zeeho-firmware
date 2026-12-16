// 功能：AudioControl：读取 StepRang。
// 名称：getStepRang
// 地址：0x40d6a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getStepRang() */

undefined1 __thiscall AudioControl::getStepRang(AudioControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 8);
}
