// 功能：构造 AEvent 对象。
// 名称：AEvent
// 地址：0x3e388
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* AEvent::AEvent() */

void __thiscall AEvent::AEvent(AEvent *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(AEvent **)(this + 0x10) = this + 8;
  *(AEvent **)(this + 0x14) = this + 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
