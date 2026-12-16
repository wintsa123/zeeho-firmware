// 功能：BlueToothModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46374
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::qt_metacast(char const*) */

BlueToothModule * __thiscall BlueToothModule::qt_metacast(BlueToothModule *this,char *param_1)

{
  BlueToothModule *pBVar1;
  int iVar2;

  pBVar1 = (BlueToothModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BlueToothModule");
    if (iVar2 != 0) {
      pBVar1 = (BlueToothModule *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
