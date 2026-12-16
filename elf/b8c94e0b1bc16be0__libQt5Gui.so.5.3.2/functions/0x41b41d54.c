// 功能：构造 QTextDocumentFragment 对象。
// 名称：QTextDocumentFragment
// 地址：0x41b41d54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::QTextDocumentFragment(QTextCursor const&) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::QTextDocumentFragment(QTextDocumentFragment *this,QTextCursor *param_1)

{
  int iVar1;
  void *pvVar2;

  *(undefined4 *)this = 0;
  iVar1 = QTextCursor::hasSelection(param_1);
  if (iVar1 != 0) {
    pvVar2 = operator_new(0xc);
    FUN_41b41c6c(pvVar2,param_1);
    *(void **)this = pvVar2;
  }
  return this;
}
