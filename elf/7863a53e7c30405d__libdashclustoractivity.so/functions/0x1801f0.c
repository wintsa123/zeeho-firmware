// 功能：FnClickDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1801f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::qt_metacast(char const*) */

FnClickDialog * __thiscall FnClickDialog::qt_metacast(FnClickDialog *this,char *param_1)

{
  FnClickDialog *pFVar1;
  int iVar2;

  pFVar1 = (FnClickDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"FnClickDialog");
    if (iVar2 != 0) {
      pFVar1 = (FnClickDialog *)QWidget::qt_metacast((char *)this);
      return pFVar1;
    }
    pFVar1 = this;
  }
  return pFVar1;
}
