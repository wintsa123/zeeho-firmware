// 功能：PlatformControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5a874
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::qt_metacast(char const*) */

PlatformControl * __thiscall PlatformControl::qt_metacast(PlatformControl *this,char *param_1)

{
  PlatformControl *pPVar1;
  int iVar2;

  pPVar1 = (PlatformControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PlatformControl");
    if (iVar2 != 0) {
      pPVar1 = (PlatformControl *)QObject::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
