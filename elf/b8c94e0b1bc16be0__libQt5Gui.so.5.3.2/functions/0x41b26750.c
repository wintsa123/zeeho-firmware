// 功能：读取 QTextBlock 的位置。
// 名称：position
// 地址：0x41b26750
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::position() const */

undefined4 __thiscall QTextBlock::position(QTextBlock *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0;
  }
  uVar1 = FUN_41b275b4(*(int *)this + 0x9c,*(int *)(this + 4),0);
  return uVar1;
}
