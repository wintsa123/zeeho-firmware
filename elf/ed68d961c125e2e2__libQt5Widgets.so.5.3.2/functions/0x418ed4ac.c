// 功能：QMenuBar：判断是否为 NativeMenuBar。
// 名称：isNativeMenuBar
// 地址：0x418ed4ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::isNativeMenuBar() const */

byte __thiscall QMenuBar::isNativeMenuBar(QMenuBar *this)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x134) & 7;
  if (bVar1 == 7) {
    bVar1 = QCoreApplication::testAttribute(6);
    bVar1 = bVar1 ^ 1;
  }
  else if ((*(byte *)(*(int *)(this + 4) + 0x134) & 7) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
