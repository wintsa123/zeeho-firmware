// 功能：QSequentialAnimationGroup：更新 状态。
// 名称：updateState
// 地址：0x414d8cd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::updateState(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall
QSequentialAnimationGroup::updateState(QSequentialAnimationGroup *this,int param_2,int param_3)

{
  int iVar1;
  QAbstractAnimation *this_00;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  QAbstractAnimation::updateState();
  this_00 = *(QAbstractAnimation **)(iVar4 + 100);
  if (this_00 == (QAbstractAnimation *)0x0) {
    return;
  }
  if (param_2 == 1) {
    iVar2 = QAbstractAnimation::state(this_00);
    uVar3 = extraout_r3;
    if ((param_3 == iVar2) && (param_3 == 2)) {
      QAbstractAnimation::pause();
      return;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        QAbstractAnimation::stop(this_00);
        return;
      }
      return;
    }
    iVar2 = QAbstractAnimation::state(this_00);
    uVar3 = extraout_r3_00;
    if ((param_3 == iVar2) && (param_3 == 1)) {
      QAbstractAnimation::start(*(QAbstractAnimation **)(iVar4 + 100),0);
      return;
    }
  }
  iVar2 = *(int *)(iVar4 + 0x68);
  if (*(int *)(iVar4 + 0x44) == 0) {
    *(undefined4 *)(iVar4 + 0x70) = 0;
    if (iVar2 != 0) {
      iVar1 = 0;
      goto LAB_414d8790;
    }
  }
  else {
    *(int *)(iVar4 + 0x70) = *(int *)(iVar4 + 0x50) + -1;
    iVar1 = FUN_414d8e6e();
    iVar1 = iVar1 + -1;
    if (iVar2 != iVar1) {
LAB_414d8790:
      FUN_414d85ec(iVar4,iVar1,0,uVar3);
      return;
    }
  }
  FUN_414d8584(iVar4,0);
  return;
}
