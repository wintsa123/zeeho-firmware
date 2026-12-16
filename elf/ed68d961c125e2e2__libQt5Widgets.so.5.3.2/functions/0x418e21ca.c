// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QLineEdit::clear、FUN_418e0a02、QWidgetLineControl::clear，返回处理结果。
// 名称：clear
// 地址：0x418e21ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::clear() */

void __thiscall QLineEdit::clear(QLineEdit *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_418e0a02(iVar1);
  QWidgetLineControl::clear(*(QWidgetLineControl **)(iVar1 + 0x100));
  return;
}
