// 功能：PasswordULAE4::clickModeSub：AE4 变体的减少键处理；条件满足时调用 PasswordUL::slot_shortClick(this,3)，返回 1。
// 名称：clickModeSub
// 地址：0xdc52e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::clickModeSub() */

undefined4 __thiscall PasswordULAE4::clickModeSub(PasswordULAE4 *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordULAE4)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    PasswordUL::slot_shortClick((PasswordUL *)this,3);
  }
  return 1;
}
