// 功能：PasswordUL::clickLongUp：长按上键处理；若当前状态对象（this+0x1e0）的状态字段 +0xc 不等于 5，则调用 resetTimerShutDown 重置关机定时；返回 1。
// 名称：clickLongUp
// 地址：0xdc288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickLongUp() */

undefined4 __thiscall PasswordUL::clickLongUp(PasswordUL *this)

{
  if (*(int *)(*(int *)(this + 0x1e0) + 0xc) != 5) {
    resetTimerShutDown(this);
  }
  return 1;
}
