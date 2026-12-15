// 功能：QTextDocument：判断是否为 UndoAvailable。
// 名称：isUndoAvailable
// 地址：0x41b2833a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::isUndoAvailable() const */

undefined4 __thiscall QTextDocument::isUndoAvailable(QTextDocument *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(this + 4) + 0x50) != '\0') {
    if (*(int *)(*(int *)(this + 4) + 0x54) < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
