// 功能：MoveAnimationAction：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6b60
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::qt_metacast(char const*) */

MoveAnimationAction * __thiscall
spappframework::MoveAnimationAction::qt_metacast(MoveAnimationAction *this,char *param_1)

{
  MoveAnimationAction *pMVar1;
  int iVar2;

  pMVar1 = (MoveAnimationAction *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::MoveAnimationAction");
    if (iVar2 != 0) {
      pMVar1 = (MoveAnimationAction *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"AnimationAction");
        if (iVar2 != 0) {
          pMVar1 = (MoveAnimationAction *)QObject::qt_metacast((char *)this);
          return pMVar1;
        }
        pMVar1 = this;
      }
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
