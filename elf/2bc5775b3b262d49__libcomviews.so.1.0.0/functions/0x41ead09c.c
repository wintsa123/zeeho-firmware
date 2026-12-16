// 功能：TopDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead09c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::qt_metacast(char const*) */

TopDialog * __thiscall TopDialog::qt_metacast(TopDialog *this,char *param_1)

{
  TopDialog *pTVar1;
  int iVar2;

  pTVar1 = (TopDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TopDialog");
    if (iVar2 != 0) {
      pTVar1 = (TopDialog *)QWidget::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
