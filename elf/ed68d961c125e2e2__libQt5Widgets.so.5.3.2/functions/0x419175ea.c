// 功能：QPlainTextDocumentLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419175ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::qt_metacast(char const*) */

QPlainTextDocumentLayout * __thiscall
QPlainTextDocumentLayout::qt_metacast(QPlainTextDocumentLayout *this,char *param_1)

{
  QPlainTextDocumentLayout *pQVar1;
  int iVar2;

  pQVar1 = (QPlainTextDocumentLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlainTextDocumentLayout");
    if (iVar2 != 0) {
      pQVar1 = (QPlainTextDocumentLayout *)QAbstractTextDocumentLayout::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
