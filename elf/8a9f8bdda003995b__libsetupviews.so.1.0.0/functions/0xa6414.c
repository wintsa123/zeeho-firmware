// 功能：Parklines：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6414
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::qt_metacast(char const*) */

Parklines * __thiscall Parklines::qt_metacast(Parklines *this,char *param_1)

{
  Parklines *pPVar1;
  int iVar2;

  pPVar1 = (Parklines *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Parklines");
    if (iVar2 != 0) {
      pPVar1 = (Parklines *)QWidget::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
