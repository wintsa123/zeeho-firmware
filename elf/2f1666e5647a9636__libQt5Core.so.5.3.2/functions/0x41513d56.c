// 功能：QTextBoundaryFinder：判断是否为 AtBoundary。
// 名称：isAtBoundary
// 地址：0x41513d56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::isAtBoundary() const */

uint __thiscall QTextBoundaryFinder::isAtBoundary(QTextBoundaryFinder *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0x18);
  if (iVar1 != 0) {
    iVar2 = *(int *)(this + 0x10);
    if ((-1 < iVar2) && (iVar2 <= *(int *)(this + 0xc))) {
      switch(*(undefined4 *)this) {
      case 0:
        return *(byte *)(iVar1 + iVar2) & 1;
      case 1:
        return (*(byte *)(iVar1 + iVar2) & 3) >> 1;
      case 2:
        return (*(byte *)(iVar1 + iVar2) & 7) >> 2;
      case 3:
        if ((int)((uint)*(byte *)(iVar1 + iVar2) << 0x1c) < 0) {
          return (*(byte *)(iVar1 + iVar2) & 0xf) >> 3;
        }
        return (uint)(iVar2 == 0);
      }
    }
  }
  return 0;
}
