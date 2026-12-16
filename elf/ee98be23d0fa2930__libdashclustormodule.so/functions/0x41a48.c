// 功能：Api_BtDevice：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41a48
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::qt_metacast(char const*) */

Api_BtDevice * __thiscall Api_BtDevice::qt_metacast(Api_BtDevice *this,char *param_1)

{
  Api_BtDevice *pAVar1;
  int iVar2;

  pAVar1 = (Api_BtDevice *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Api_BtDevice");
    if (iVar2 != 0) {
      pAVar1 = (Api_BtDevice *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
