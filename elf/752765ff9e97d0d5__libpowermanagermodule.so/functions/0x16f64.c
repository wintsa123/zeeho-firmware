// 功能：PowerManagerModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x16f64
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::qt_metacast(char const*) */

PowerManagerModule * __thiscall
PowerManagerModule::qt_metacast(PowerManagerModule *this,char *param_1)

{
  PowerManagerModule *pPVar1;
  int iVar2;

  pPVar1 = (PowerManagerModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PowerManagerModule");
    if (iVar2 != 0) {
      pPVar1 = (PowerManagerModule *)QObject::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
