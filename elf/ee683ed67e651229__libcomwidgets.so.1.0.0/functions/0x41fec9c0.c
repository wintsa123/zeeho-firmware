// 功能：SpHomeIcon：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fec9c0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::qt_metacast(char const*) */

SpHomeIcon * __thiscall SpHomeIcon::qt_metacast(SpHomeIcon *this,char *param_1)

{
  SpHomeIcon *pSVar1;
  int iVar2;

  pSVar1 = (SpHomeIcon *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpHomeIcon");
    if (iVar2 != 0) {
      pSVar1 = (SpHomeIcon *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
