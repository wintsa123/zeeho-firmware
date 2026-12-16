// 功能：QPersistentModelIndex：比较两个值的先后次序。
// 名称：operator<
// 地址：0x4157cbb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::TEMPNAMEPLACEHOLDERVALUE(QPersistentModelIndex const&) const */

bool __thiscall
QPersistentModelIndex::operator<(QPersistentModelIndex *this,QPersistentModelIndex *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)this;
  piVar2 = *(int **)param_1;
  if ((piVar1 == (int *)0x0) || (piVar2 == (int *)0x0)) {
LAB_4157cbdc:
    return piVar1 < piVar2;
  }
  if (*piVar1 < *piVar2) {
    return true;
  }
  if (*piVar1 == *piVar2) {
    if (piVar1[1] < piVar2[1]) {
      return true;
    }
    if (piVar1[1] == piVar2[1]) {
      if ((uint)piVar1[2] < (uint)piVar2[2]) {
        return true;
      }
      if (piVar1[2] == piVar2[2]) {
        piVar1 = (int *)piVar1[3];
        piVar2 = (int *)piVar2[3];
        goto LAB_4157cbdc;
      }
    }
  }
  return false;
}
