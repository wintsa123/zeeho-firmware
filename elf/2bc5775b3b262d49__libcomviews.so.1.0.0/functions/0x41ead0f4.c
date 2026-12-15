// 功能：ComDeviceSelect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead0f4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::qt_metacast(char const*) */

ComDeviceSelect * __thiscall ComDeviceSelect::qt_metacast(ComDeviceSelect *this,char *param_1)

{
  ComDeviceSelect *pCVar1;
  int iVar2;

  pCVar1 = (ComDeviceSelect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComDeviceSelect");
    if (iVar2 != 0) {
      pCVar1 = (ComDeviceSelect *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
