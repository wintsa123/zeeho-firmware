// 功能：QSyntaxHighlighter：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41b465f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::qt_metacast(char const*) */

QSyntaxHighlighter * __thiscall
QSyntaxHighlighter::qt_metacast(QSyntaxHighlighter *this,char *param_1)

{
  QSyntaxHighlighter *pQVar1;
  int iVar2;

  pQVar1 = (QSyntaxHighlighter *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSyntaxHighlighter");
    if (iVar2 != 0) {
      pQVar1 = (QSyntaxHighlighter *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
