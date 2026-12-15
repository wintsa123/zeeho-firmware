// 功能：DialogConnect::slot_headset_rejectcall：当通话状态 this+0x44 处于 1..3 时，以 this+0x90 地址调用 RejectCall 执行拒接。
// 名称：slot_headset_rejectcall
// 地址：0x136064
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_headset_rejectcall() */

void __thiscall DialogConnect::slot_headset_rejectcall(DialogConnect *this)

{
  if (*(int *)(this + 0x44) - 1U < 3) {
    RejectCall(this,this + 0x90);
    return;
  }
  return;
}
