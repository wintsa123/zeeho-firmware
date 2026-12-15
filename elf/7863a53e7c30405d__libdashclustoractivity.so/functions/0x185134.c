// 功能：WifiDevice：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x185134
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::qt_metacast(char const*) */

WifiDevice * __thiscall WifiDevice::qt_metacast(WifiDevice *this,char *param_1)

{
  WifiDevice *pWVar1;
  int iVar2;

  pWVar1 = (WifiDevice *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"WifiDevice");
    if (iVar2 != 0) {
      pWVar1 = (WifiDevice *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pWVar1 = (WifiDevice *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pWVar1 = (WifiDevice *)QWidget::qt_metacast((char *)this);
              return pWVar1;
            }
            pWVar1 = this;
          }
          return pWVar1;
        }
        pWVar1 = this;
      }
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
