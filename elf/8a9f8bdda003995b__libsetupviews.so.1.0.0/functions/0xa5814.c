// 功能：TouchLight：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5814
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::qt_metacast(char const*) */

TouchLight * __thiscall TouchLight::qt_metacast(TouchLight *this,char *param_1)

{
  TouchLight *pTVar1;
  int iVar2;

  pTVar1 = (TouchLight *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TouchLight");
    if (iVar2 != 0) {
      pTVar1 = (TouchLight *)QWidget::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
