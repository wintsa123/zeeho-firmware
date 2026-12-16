// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QAbstractSpinBox::clear、FUN_418c37f6、QLineEdit::setText、FUN_4186e0ca、QLineEdit::setCursorPosition，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x418c0f94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::clear() */

void QAbstractSpinBox::clear(void)

{
  int in_r0;
  int iVar1;
  QLineEdit *this;
  QString aQStack_1c [4];
  int local_18;
  int local_14;

  iVar1 = *(int *)(in_r0 + 4);
  local_18 = iVar1 + 0x104;
  this = *(QLineEdit **)(iVar1 + 0x100);
  local_14 = iVar1 + 0x108;
  FUN_418c37f6(aQStack_1c,&local_18);
  QLineEdit::setText(this,aQStack_1c);
  FUN_4186e0ca(aQStack_1c);
  QLineEdit::setCursorPosition(*(QLineEdit **)(iVar1 + 0x100),*(int *)(*(int *)(iVar1 + 0x104) + 4))
  ;
  *(byte *)(iVar1 + 0x194) = *(byte *)(iVar1 + 0x194) | 0x80;
  return;
}
