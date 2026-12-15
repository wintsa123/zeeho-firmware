// 功能：QGridLayoutItem：设置 RowSpan。
// 名称：setRowSpan
// 地址：0x41bb263a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::setRowSpan(int, Qt::Orientation) */

void __thiscall QGridLayoutItem::setRowSpan(QGridLayoutItem *this,undefined4 param_1,int param_3)

{
  int iVar1;

  if (param_3 == 2) {
    iVar1 = 0xc;
  }
  else {
    iVar1 = 8;
  }
  *(undefined4 *)(this + iVar1 + 4) = param_1;
  return;
}
