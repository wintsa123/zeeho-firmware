// 功能：QParallelAnimationGroup：更新 CurrentTime。
// 名称：updateCurrentTime
// 地址：0x414d9460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::updateCurrentTime(int) */

void __thiscall
QParallelAnimationGroup::updateCurrentTime(QParallelAnimationGroup *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QAbstractAnimation *pQVar8;

  iVar6 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar6 + 0x60) + 0xc) != *(int *)(*(int *)(iVar6 + 0x60) + 8)) {
    iVar7 = iVar6 + 0x60;
    if (*(int *)(iVar6 + 0x68) < *(int *)(iVar6 + 0x54)) {
      iVar1 = (**(code **)(*(int *)this + 0x30))();
      if (0 < iVar1) {
        for (iVar2 = 0; iVar4 = FUN_414d8e6e(iVar7), iVar2 < iVar4; iVar2 = iVar2 + 1) {
          puVar3 = (undefined4 *)FUN_414d8e5e(iVar7,iVar2);
          iVar4 = QAbstractAnimation::state((QAbstractAnimation *)*puVar3);
          if (iVar4 != 0) {
            puVar3 = (undefined4 *)FUN_414d8e5e(iVar7,iVar2);
            QAbstractAnimation::setCurrentTime((QAbstractAnimation *)*puVar3,iVar1);
          }
        }
      }
    }
    else if (*(int *)(iVar6 + 0x54) < *(int *)(iVar6 + 0x68)) {
      for (iVar1 = 0; iVar2 = FUN_414d8e6e(iVar7), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        puVar3 = (undefined4 *)FUN_414d8e5e(iVar7,iVar1);
        pQVar8 = (QAbstractAnimation *)*puVar3;
        FUN_414d9138(iVar6,pQVar8);
        QAbstractAnimation::setCurrentTime(pQVar8,0);
        QAbstractAnimation::stop(pQVar8);
      }
    }
    for (iVar1 = 0; iVar2 = FUN_414d8e6e(iVar7), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined4 *)FUN_414d8e5e(iVar7,iVar1);
      pQVar8 = (QAbstractAnimation *)*puVar3;
      iVar2 = QAbstractAnimation::totalDuration(pQVar8);
      if ((*(int *)(iVar6 + 0x68) < *(int *)(iVar6 + 0x54)) ||
         (iVar4 = FUN_414d941a(iVar6,pQVar8,iVar2 < *(int *)(iVar6 + 0x6c)), iVar4 != 0)) {
        FUN_414d9138(iVar6,pQVar8);
      }
      iVar4 = QAbstractAnimation::state(pQVar8);
      iVar5 = QAbstractAnimation::state((QAbstractAnimation *)this);
      if (((iVar4 == iVar5) && (QAbstractAnimation::setCurrentTime(pQVar8,param_1), 0 < iVar2)) &&
         (iVar2 < param_1)) {
        QAbstractAnimation::stop(pQVar8);
      }
    }
    *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar6 + 0x54);
    *(int *)(iVar6 + 0x6c) = param_1;
  }
  return;
}
