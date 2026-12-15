// 功能：实现 deselect：处理相关业务逻辑；调用 QLineEdit::deselect、QWidgetLineControl::finishChange，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deselect
// 地址：0x418e2188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::deselect() */

void __thiscall QLineEdit::deselect(QLineEdit *this)

{
  QWidgetLineControl *this_00;
  byte bVar1;

  this_00 = *(QWidgetLineControl **)(*(int *)(this + 4) + 0x100);
  bVar1 = (byte)this_00[0x24] >> 7;
  if (*(int *)(this_00 + 0x7c) < *(int *)(this_00 + 0x80)) {
    bVar1 = 1;
  }
  this_00[0x24] = (QWidgetLineControl)((byte)this_00[0x24] & 0x7f | bVar1 << 7);
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  QWidgetLineControl::finishChange(this_00,-1,false,true);
  return;
}
