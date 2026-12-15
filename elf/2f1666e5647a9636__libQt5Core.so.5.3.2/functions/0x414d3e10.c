// 功能：实现 closestPausedAnimationTimerTimeToFinish：处理相关业务逻辑；调用 QUnifiedTimer::closestPausedAnimationTimerTimeToFinish，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：closestPausedAnimationTimerTimeToFinish
// 地址：0x414d3e10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::closestPausedAnimationTimerTimeToFinish() */

void __thiscall QUnifiedTimer::closestPausedAnimationTimerTimeToFinish(QUnifiedTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar3 = *(int *)(this + 0x54);
  iVar2 = 0;
  iVar1 = 0x7fffffff;
  piVar4 = (int *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  while (iVar2 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
    piVar5 = piVar4 + 1;
    iVar6 = *piVar4;
    iVar2 = iVar2 + 1;
    piVar4 = piVar5;
    if (*(int *)(iVar6 + 0xc) <= iVar1) {
      iVar1 = *(int *)(iVar6 + 0xc);
    }
  }
  return;
}
