// 功能：实现 runningAnimationCount：检查条件或比较数据并返回判断结果；调用 QUnifiedTimer::runningAnimationCount，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：runningAnimationCount
// 地址：0x414d3de0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::runningAnimationCount() */

int __thiscall QUnifiedTimer::runningAnimationCount(QUnifiedTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(this + 0x4c);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    iVar2 = (**(code **)(**(int **)(iVar2 + iVar1 * 4 + 0x10) + 0x38))();
    iVar4 = iVar4 + iVar2;
  }
  return iVar4;
}
