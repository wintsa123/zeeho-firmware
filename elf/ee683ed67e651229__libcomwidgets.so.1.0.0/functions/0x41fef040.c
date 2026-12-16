// 功能：SpRollingText：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fef040
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::qt_metacast(char const*) */

SpRollingText * __thiscall SpRollingText::qt_metacast(SpRollingText *this,char *param_1)

{
  SpRollingText *pSVar1;
  int iVar2;

  pSVar1 = (SpRollingText *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpRollingText");
    if (iVar2 != 0) {
      pSVar1 = (SpRollingText *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
