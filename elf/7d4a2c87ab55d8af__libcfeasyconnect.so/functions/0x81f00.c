// 功能：OtaRegistrationGuidance：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x81f00
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* OtaRegistrationGuidance::qt_metacast(char const*) */

OtaRegistrationGuidance * __thiscall
OtaRegistrationGuidance::qt_metacast(OtaRegistrationGuidance *this,char *param_1)

{
  OtaRegistrationGuidance *pOVar1;
  int iVar2;

  pOVar1 = (OtaRegistrationGuidance *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OtaRegistrationGuidance");
    if (iVar2 != 0) {
      pOVar1 = (OtaRegistrationGuidance *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
