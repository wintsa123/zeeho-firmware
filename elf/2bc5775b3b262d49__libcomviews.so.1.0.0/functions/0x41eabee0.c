// 功能：PlayControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eabee0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayControl::qt_metacast(char const*) */

PlayControl * __thiscall PlayControl::qt_metacast(PlayControl *this,char *param_1)

{
  PlayControl *pPVar1;
  int iVar2;

  pPVar1 = (PlayControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PlayControl");
    if (iVar2 != 0) {
      pPVar1 = (PlayControl *)QObject::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
