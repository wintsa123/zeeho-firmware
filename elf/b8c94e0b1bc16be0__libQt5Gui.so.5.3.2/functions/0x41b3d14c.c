// 功能：QTextCursor：判断是否为 CopyOf。
// 名称：isCopyOf
// 地址：0x41b3d14c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::isCopyOf(QTextCursor const&) const */

bool __thiscall QTextCursor::isCopyOf(QTextCursor *this,QTextCursor *param_1)

{
  return *(int *)this == *(int *)param_1;
}
