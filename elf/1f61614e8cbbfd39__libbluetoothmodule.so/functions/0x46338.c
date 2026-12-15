// 功能：BlueToothModulePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46338
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::qt_metacast(char const*) */

BlueToothModulePlugin * __thiscall
BlueToothModulePlugin::qt_metacast(BlueToothModulePlugin *this,char *param_1)

{
  BlueToothModulePlugin *pBVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (BlueToothModulePlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"BlueToothModulePlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pBVar1 = (BlueToothModulePlugin *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
  }
  return this;
}
