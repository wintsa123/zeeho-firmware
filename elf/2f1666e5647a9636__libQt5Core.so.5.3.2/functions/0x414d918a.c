// 功能：QParallelAnimationGroup：更新 Direction。
// 名称：updateDirection
// 地址：0x414d918a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::updateDirection(QAbstractAnimation::Direction) */

void __thiscall QParallelAnimationGroup::updateDirection(QParallelAnimationGroup *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  iVar1 = QAbstractAnimation::state((QAbstractAnimation *)this);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar5 + 0x68) = 0;
      *(undefined4 *)(iVar5 + 0x6c) = 0;
    }
    else {
      iVar1 = 0;
      if (*(int *)(iVar5 + 0x50) != -1) {
        iVar1 = *(int *)(iVar5 + 0x50) + -1;
      }
      iVar2 = *(int *)this;
      *(int *)(iVar5 + 0x68) = iVar1;
      uVar4 = (**(code **)(iVar2 + 0x30))(this);
      *(undefined4 *)(iVar5 + 0x6c) = uVar4;
    }
  }
  else {
    for (iVar1 = 0; iVar2 = FUN_414d8e6e(iVar5 + 0x60), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined4 *)FUN_414d8e5e(iVar5 + 0x60,iVar1);
      QAbstractAnimation::setDirection((QAbstractAnimation *)*puVar3,param_2);
    }
  }
  return;
}
