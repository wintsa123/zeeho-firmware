// 功能：构造 QEvent 对象。
// 名称：QEvent
// 地址：0x4159c420
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::QEvent(QEvent const&) */

void __thiscall QEvent::QEvent(QEvent *this,QEvent *param_1)

{
  uint uVar1;

  *(undefined ***)this = &PTR__QEvent_41787aa0;
  uVar1 = *(uint *)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0xfff80000 | uVar1 & 0x7ffff;
  return;
}
