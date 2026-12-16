// 功能：QWindow：判断是否为 Active。
// 名称：isActive
// 地址：0x41ae4b98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::isActive() const */

undefined4 __thiscall QWindow::isActive(QWindow *this)

{
  QWindow *pQVar1;
  undefined4 uVar2;
  QWindow *pQVar3;
  int iVar4;

  while( true ) {
    if ((*(int *)(*(int *)(this + 4) + 0x4c) == 0) ||
       (pQVar3 = (QWindow *)QGuiApplication::focusWindow(), pQVar3 == (QWindow *)0x0)) {
      return 0;
    }
    if (this == pQVar3) {
      return 1;
    }
    iVar4 = parent(this);
    if ((iVar4 == 0) && (iVar4 = transientParent(this), iVar4 == 0)) break;
    iVar4 = parent(this);
    if (iVar4 != 0) {
      pQVar3 = (QWindow *)parent(this);
      iVar4 = isActive(pQVar3);
      if (iVar4 != 0) {
        return 1;
      }
    }
    iVar4 = transientParent(this);
    if (iVar4 == 0) {
      return 0;
    }
    this = (QWindow *)transientParent(this);
  }
  while( true ) {
    pQVar1 = (QWindow *)parent(pQVar3);
    if ((this == pQVar1) || (pQVar1 = (QWindow *)transientParent(pQVar3), this == pQVar1)) {
      return 1;
    }
    iVar4 = parent(pQVar3);
    if (iVar4 != 0) {
      uVar2 = parent(pQVar3);
      iVar4 = isAncestorOf(this,uVar2,1);
      if (iVar4 != 0) {
        return 1;
      }
    }
    iVar4 = transientParent(pQVar3);
    if (iVar4 == 0) break;
    pQVar3 = (QWindow *)transientParent(pQVar3);
  }
  return 0;
}
