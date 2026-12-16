// 功能：QTextCursor：清除 Selection。
// 名称：clearSelection
// 地址：0x41b3e0f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::clearSelection() */

void __thiscall QTextCursor::clearSelection(QTextCursor *this)

{
  int iVar1;
  int iVar2;

  if (*(int *)this != 0) {
    FUN_41b3fa9a();
    iVar2 = *(int *)this;
    FUN_41b3fa9a(this);
    iVar1 = *(int *)this;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    FUN_41b3fa9a(this);
    *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar1 + 0x10);
    FUN_41b3fa9a(this);
    *(undefined4 *)(*(int *)this + 0x18) = 0xffffffff;
  }
  return;
}
