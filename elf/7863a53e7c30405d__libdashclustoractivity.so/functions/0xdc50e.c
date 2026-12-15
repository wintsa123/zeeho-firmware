// 功能：PasswordULAE4::clickModeAdd：AE4 变体的增加键处理；当 this[0x218] 非 0 且虚函数 +0x50c 返回 0 时调用 PasswordUL::slot_shortClick(this,4)，返回 1。
// 名称：clickModeAdd
// 地址：0xdc50e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::clickModeAdd() */

undefined4 __thiscall PasswordULAE4::clickModeAdd(PasswordULAE4 *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordULAE4)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    PasswordUL::slot_shortClick((PasswordUL *)this,4);
  }
  return 1;
}
