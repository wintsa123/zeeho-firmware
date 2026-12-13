// 功能：Animation：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa69c4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::qt_metacast(char const*) */

Animation * __thiscall spappframework::Animation::qt_metacast(Animation *this,char *param_1)

{
  Animation *pAVar1;
  int iVar2;

  pAVar1 = (Animation *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::Animation");
    if (iVar2 != 0) {
      pAVar1 = (Animation *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
