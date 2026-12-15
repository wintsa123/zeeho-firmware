// 功能：OTAModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1c324
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::qt_metacast(char const*) */

OTAModule * __thiscall OTAModule::qt_metacast(OTAModule *this,char *param_1)

{
  OTAModule *pOVar1;
  int iVar2;

  pOVar1 = (OTAModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OTAModule");
    if (iVar2 != 0) {
      pOVar1 = (OTAModule *)QObject::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
