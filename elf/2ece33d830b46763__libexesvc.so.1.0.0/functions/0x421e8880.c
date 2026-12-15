// 功能：SvcControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x421e8880
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::qt_metacast(char const*) */

SvcControl * __thiscall SvcControl::qt_metacast(SvcControl *this,char *param_1)

{
  SvcControl *pSVar1;
  int iVar2;

  pSVar1 = (SvcControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SvcControl");
    if (iVar2 != 0) {
      pSVar1 = (SvcControl *)QObject::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
