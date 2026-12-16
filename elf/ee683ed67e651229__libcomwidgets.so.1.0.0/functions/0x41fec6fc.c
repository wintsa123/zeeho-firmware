// 功能：SpMaskBackground：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fec6fc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::qt_metacast(char const*) */

SpMaskBackground * __thiscall SpMaskBackground::qt_metacast(SpMaskBackground *this,char *param_1)

{
  SpMaskBackground *pSVar1;
  int iVar2;

  pSVar1 = (SpMaskBackground *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpMaskBackground");
    if (iVar2 != 0) {
      pSVar1 = (SpMaskBackground *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
