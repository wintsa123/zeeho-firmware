// 功能：将调用转交给 OpenAutoShutDownLong。
// 名称：OpenAutoShutDownShort
// 地址：0x173f60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::OpenAutoShutDownShort() */

void __thiscall SetMessageBox::OpenAutoShutDownShort(SetMessageBox *this)

{
  OpenAutoShutDownLong(this);
  return;
}
