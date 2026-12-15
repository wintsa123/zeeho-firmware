// 功能：OutputPrivate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a8a4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* OutputPrivate::qt_metacast(char const*) */

OutputPrivate * __thiscall OutputPrivate::qt_metacast(OutputPrivate *this,char *param_1)

{
  OutputPrivate *pOVar1;
  int iVar2;

  pOVar1 = (OutputPrivate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OutputPrivate");
    if (iVar2 != 0) {
      pOVar1 = (OutputPrivate *)QIODevice::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
