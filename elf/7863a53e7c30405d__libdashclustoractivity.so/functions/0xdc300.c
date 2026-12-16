// 功能：PasswordUL::clickDown：下键点击处理；条件同 clickUp 时调用 slot_shortClick(this,2)，始终返回 1。
// 名称：clickDown
// 地址：0xdc300
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickDown() */

undefined4 __thiscall PasswordUL::clickDown(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,2);
  }
  return 1;
}
