// 功能：DashClustorModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x3f5ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::qt_metacast(char const*) */

DashClustorModule * __thiscall DashClustorModule::qt_metacast(DashClustorModule *this,char *param_1)

{
  DashClustorModule *pDVar1;
  int iVar2;

  pDVar1 = (DashClustorModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashClustorModule");
    if (iVar2 != 0) {
      pDVar1 = (DashClustorModule *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
