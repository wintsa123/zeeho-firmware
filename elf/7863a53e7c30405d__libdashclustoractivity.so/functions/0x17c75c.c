// 功能：DashClustorActivity：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17c75c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::qt_metacast(char const*) */

DashClustorActivity * __thiscall
DashClustorActivity::qt_metacast(DashClustorActivity *this,char *param_1)

{
  DashClustorActivity *pDVar1;
  int iVar2;

  pDVar1 = (DashClustorActivity *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashClustorActivity");
    if (iVar2 == 0) {
      pDVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"spappframework::Activity");
      if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"activity/0.1"), iVar2 != 0)) {
        pDVar1 = (DashClustorActivity *)QObject::qt_metacast((char *)this);
        return pDVar1;
      }
      pDVar1 = this + 8;
    }
  }
  return pDVar1;
}
