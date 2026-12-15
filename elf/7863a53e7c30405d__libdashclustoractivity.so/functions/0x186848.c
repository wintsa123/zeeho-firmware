// 功能：BtFindDevice：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::qt_metacast(char const*) */

BtFindDevice * __thiscall BtFindDevice::qt_metacast(BtFindDevice *this,char *param_1)

{
  BtFindDevice *pBVar1;
  int iVar2;

  pBVar1 = (BtFindDevice *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BtFindDevice");
    if (iVar2 != 0) {
      pBVar1 = (BtFindDevice *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pBVar1 = (BtFindDevice *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pBVar1 = (BtFindDevice *)QWidget::qt_metacast((char *)this);
              return pBVar1;
            }
            pBVar1 = this;
          }
          return pBVar1;
        }
        pBVar1 = this;
      }
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
