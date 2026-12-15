// 功能：QTextDocument：判断是否为 RedoAvailable。
// 名称：isRedoAvailable
// 地址：0x41b2834e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::isRedoAvailable() const */

undefined4 __thiscall QTextDocument::isRedoAvailable(QTextDocument *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = 0;
  if (*(char *)(iVar2 + 0x50) != '\0') {
    if (*(int *)(iVar2 + 0x54) < *(int *)(*(int *)(iVar2 + 0x4c) + 4)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
