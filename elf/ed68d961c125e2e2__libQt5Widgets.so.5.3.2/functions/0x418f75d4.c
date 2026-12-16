// 功能：读取 QTabBar 的当前索引。
// 名称：currentIndex
// 地址：0x418f75d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::currentIndex() const */

undefined4 __thiscall QTabBar::currentIndex(QTabBar *this)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(this + 4) + 0x100);
  iVar1 = FUN_418fa900(*(int *)(this + 4),uVar2);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
