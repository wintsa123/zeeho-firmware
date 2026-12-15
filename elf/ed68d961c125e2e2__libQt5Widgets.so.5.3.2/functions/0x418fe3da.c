// 功能：QTextEdit：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418fe3da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::qt_metacast(char const*) */

QTextEdit * __thiscall QTextEdit::qt_metacast(QTextEdit *this,char *param_1)

{
  QTextEdit *pQVar1;
  int iVar2;

  pQVar1 = (QTextEdit *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextEdit");
    if (iVar2 != 0) {
      pQVar1 = (QTextEdit *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractScrollArea");
        if (iVar2 != 0) {
          pQVar1 = (QTextEdit *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QFrame");
            if (iVar2 != 0) {
              pQVar1 = (QTextEdit *)QWidget::qt_metacast((QWidget *)this,param_1);
              return pQVar1;
            }
            pQVar1 = this;
          }
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
