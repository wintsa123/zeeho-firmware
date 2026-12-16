// 功能：PasswordUL::clickEnter：确认键处理；条件满足时调用 slot_shortClick(this,4)，始终返回 1。
// 名称：clickEnter
// 地址：0xdc320
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickEnter() */

undefined4 __thiscall PasswordUL::clickEnter(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,4);
  }
  return 1;
}
