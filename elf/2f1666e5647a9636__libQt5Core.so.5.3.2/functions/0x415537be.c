// 功能：QDirIterator：检查是否具有 Next。
// 名称：hasNext
// 地址：0x415537be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::hasNext() const */

bool __thiscall QDirIterator::hasNext(QDirIterator *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)this;
  if (*piVar1 == 0) {
    iVar2 = piVar1[10];
  }
  else {
    iVar2 = piVar1[9];
  }
  return *(int *)(iVar2 + 4) != 0;
}
