// 功能：AnimationPrivate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6850
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::qt_metacast(char const*) */

AnimationPrivate * __thiscall
spappframework::AnimationPrivate::qt_metacast(AnimationPrivate *this,char *param_1)

{
  AnimationPrivate *pAVar1;
  int iVar2;

  pAVar1 = (AnimationPrivate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::AnimationPrivate");
    if (iVar2 != 0) {
      pAVar1 = (AnimationPrivate *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
