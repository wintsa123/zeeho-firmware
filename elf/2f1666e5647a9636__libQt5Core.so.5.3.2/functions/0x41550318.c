// 功能：将调用转交给 FUN_41550268。
// 名称：exists
// 地址：0x41550318
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::exists() const */

void __thiscall QDir::exists(QDir *this)

{
  FUN_41550268(*(undefined4 *)this);
  return;
}
