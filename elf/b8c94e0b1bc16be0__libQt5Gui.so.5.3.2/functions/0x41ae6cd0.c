// 功能：构造 QCursor 对象。
// 名称：QCursor
// 地址：0x41ae6cd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::QCursor(QBitmap const&, QBitmap const&, int, int) */

QCursor * __thiscall
QCursor::QCursor(QCursor *this,QBitmap *param_1,QBitmap *param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  uVar1 = FUN_41ad7e1c(param_1,param_2,param_3,param_4);
  *(undefined4 *)this = uVar1;
  return this;
}
