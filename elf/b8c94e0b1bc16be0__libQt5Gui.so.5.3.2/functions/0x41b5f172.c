// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5f172
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(QColor const&, Qt::BrushStyle) */

QBrush * __thiscall QBrush::QBrush(QBrush *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)this = 0;
  iVar1 = FUN_41b5e308(param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_41b5e408();
    FUN_41b5eeb4(this,uVar2);
    FUN_41aefe48(*(undefined4 *)this);
  }
  else {
    init(this,param_1,param_3);
  }
  return this;
}
