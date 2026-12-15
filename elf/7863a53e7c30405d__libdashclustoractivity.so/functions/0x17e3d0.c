// 功能：ChargeWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17e3d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::qt_metacast(char const*) */

ChargeWidget * __thiscall ChargeWidget::qt_metacast(ChargeWidget *this,char *param_1)

{
  ChargeWidget *pCVar1;
  int iVar2;

  pCVar1 = (ChargeWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ChargeWidget");
    if (iVar2 != 0) {
      pCVar1 = (ChargeWidget *)QGraphicsObject::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
