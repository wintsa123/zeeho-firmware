// 功能：实现 transientParent：处理相关业务逻辑；调用 QWindow::transientParent，根据条件分支处理，返回处理结果。
// 名称：transientParent
// 地址：0x41ae4b2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::transientParent() const */

undefined4 __thiscall QWindow::transientParent(QWindow *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(this + 4) + 0xbc);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 4) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(this + 4) + 0xc0);
  }
  return uVar2;
}
