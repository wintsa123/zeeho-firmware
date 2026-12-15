// 功能：读取 QParallelAnimationGroup 的时长。
// 名称：duration
// 地址：0x414d9152
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::duration() const */

int __thiscall QParallelAnimationGroup::duration(QParallelAnimationGroup *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    iVar1 = FUN_414d8e6e(iVar5 + 0x60);
    if (iVar1 <= iVar4) {
      return iVar3;
    }
    puVar2 = (undefined4 *)FUN_414d8e5e(iVar5 + 0x60,iVar4);
    iVar1 = QAbstractAnimation::totalDuration((QAbstractAnimation *)*puVar2);
    if (iVar1 == -1) break;
    iVar4 = iVar4 + 1;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
  }
  return -1;
}
