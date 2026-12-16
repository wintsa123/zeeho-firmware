// 功能：构造 QTextLayout 对象。
// 名称：QTextLayout
// 地址：0x41b1e9fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::QTextLayout(QTextBlock const&) */

QTextLayout * __thiscall QTextLayout::QTextLayout(QTextLayout *this,QTextBlock *param_1)

{
  QTextEngine *this_00;
  undefined4 uVar1;

  this_00 = operator_new(0x70);
  QTextEngine::QTextEngine(this_00);
  uVar1 = *(undefined4 *)param_1;
  *(QTextEngine **)this = this_00;
  *(undefined4 *)(this_00 + 0x28) = uVar1;
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(param_1 + 4);
  return this;
}
