// 功能：QTextCursor：检查是否具有 Selection。
// 名称：hasSelection
// 地址：0x41b3d032
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::hasSelection() const */

undefined4 __thiscall QTextCursor::hasSelection(QTextCursor *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)this;
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 0x10))) {
    uVar2 = 1;
  }
  return uVar2;
}
