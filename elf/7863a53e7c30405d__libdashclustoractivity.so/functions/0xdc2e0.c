// 功能：PasswordUL::clickUp：上键点击处理；当 this[0x218] 标志非 0 且虚函数偏移 0x50c 返回 0 时调用 slot_shortClick(this,1)，始终返回 1。
// 名称：clickUp
// 地址：0xdc2e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickUp() */

undefined4 __thiscall PasswordUL::clickUp(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,1);
  }
  return 1;
}
