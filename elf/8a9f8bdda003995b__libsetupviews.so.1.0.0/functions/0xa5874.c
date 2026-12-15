// 功能：TouchCalibration：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5874
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::qt_metacast(char const*) */

TouchCalibration * __thiscall TouchCalibration::qt_metacast(TouchCalibration *this,char *param_1)

{
  TouchCalibration *pTVar1;
  int iVar2;

  pTVar1 = (TouchCalibration *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TouchCalibration");
    if (iVar2 != 0) {
      pTVar1 = (TouchCalibration *)BaseView::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
