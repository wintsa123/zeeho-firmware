// 功能：Notify：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6764
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::qt_metacast(char const*) */

Notify * __thiscall spappframework::Notify::qt_metacast(Notify *this,char *param_1)

{
  Notify *pNVar1;
  int iVar2;

  pNVar1 = (Notify *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::Notify");
    if (iVar2 != 0) {
      pNVar1 = (Notify *)QObject::qt_metacast((char *)this);
      return pNVar1;
    }
    pNVar1 = this;
  }
  return pNVar1;
}
