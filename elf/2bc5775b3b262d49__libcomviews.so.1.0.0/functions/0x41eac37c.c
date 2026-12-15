// 功能：BaseControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac37c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::qt_metacast(char const*) */

BaseControl * __thiscall BaseControl::qt_metacast(BaseControl *this,char *param_1)

{
  BaseControl *pBVar1;
  int iVar2;

  pBVar1 = (BaseControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseControl");
    if (iVar2 != 0) {
      pBVar1 = (BaseControl *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
