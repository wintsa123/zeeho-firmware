// 功能：DialogControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5fe80
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::qt_metacast(char const*) */

DialogControl * __thiscall DialogControl::qt_metacast(DialogControl *this,char *param_1)

{
  DialogControl *pDVar1;
  int iVar2;

  pDVar1 = (DialogControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DialogControl");
    if (iVar2 != 0) {
      pDVar1 = (DialogControl *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
