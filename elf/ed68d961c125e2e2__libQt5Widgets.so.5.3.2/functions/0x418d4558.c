// 功能：QDialogButtonBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418d4558
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::qt_metacast(char const*) */

QDialogButtonBox * __thiscall QDialogButtonBox::qt_metacast(QDialogButtonBox *this,char *param_1)

{
  QDialogButtonBox *pQVar1;
  int iVar2;

  pQVar1 = (QDialogButtonBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDialogButtonBox");
    if (iVar2 != 0) {
      pQVar1 = (QDialogButtonBox *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
