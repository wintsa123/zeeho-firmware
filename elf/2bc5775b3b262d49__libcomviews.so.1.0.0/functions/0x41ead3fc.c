// 功能：ComToast：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead3fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::qt_metacast(char const*) */

ComToast * __thiscall ComToast::qt_metacast(ComToast *this,char *param_1)

{
  ComToast *pCVar1;
  int iVar2;

  pCVar1 = (ComToast *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComToast");
    if (iVar2 != 0) {
      pCVar1 = (ComToast *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
