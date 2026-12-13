// 功能：NonAnimationAction：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6b8c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NonAnimationAction::qt_metacast(char const*) */

NonAnimationAction * __thiscall
spappframework::NonAnimationAction::qt_metacast(NonAnimationAction *this,char *param_1)

{
  NonAnimationAction *pNVar1;
  int iVar2;

  pNVar1 = (NonAnimationAction *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::NonAnimationAction");
    if (iVar2 != 0) {
      pNVar1 = (NonAnimationAction *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"AnimationAction");
        if (iVar2 != 0) {
          pNVar1 = (NonAnimationAction *)QObject::qt_metacast((char *)this);
          return pNVar1;
        }
        pNVar1 = this;
      }
      return pNVar1;
    }
    pNVar1 = this;
  }
  return pNVar1;
}
