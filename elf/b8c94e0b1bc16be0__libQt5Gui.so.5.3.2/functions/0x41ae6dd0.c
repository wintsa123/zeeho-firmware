// 功能：构造 QCursor 对象。
// 名称：QCursor
// 地址：0x41ae6dd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::QCursor(QCursor const&) */

QCursor * __thiscall QCursor::QCursor(QCursor *this,QCursor *param_1)

{
  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ade9bc();
  return this;
}
