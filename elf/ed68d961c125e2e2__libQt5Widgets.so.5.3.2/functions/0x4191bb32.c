// 功能：QProgressDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4191bb32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::qt_metacast(char const*) */

QProgressDialog * __thiscall QProgressDialog::qt_metacast(QProgressDialog *this,char *param_1)

{
  QProgressDialog *pQVar1;
  int iVar2;

  pQVar1 = (QProgressDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QProgressDialog");
    if (iVar2 != 0) {
      pQVar1 = (QProgressDialog *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QDialog");
        if (iVar2 != 0) {
          pQVar1 = (QProgressDialog *)QWidget::qt_metacast((QWidget *)this,param_1);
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
