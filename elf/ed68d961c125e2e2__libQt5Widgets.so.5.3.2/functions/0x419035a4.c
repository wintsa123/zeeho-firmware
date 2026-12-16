// 功能：读取 QToolBox 的当前索引。
// 名称：currentIndex
// 地址：0x419035a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::currentIndex() const */

undefined4 __thiscall QToolBox::currentIndex(QToolBox *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(this + 4) + 300) == 0) {
    return 0xffffffff;
  }
  uVar1 = indexOf(this,*(QWidget **)(*(int *)(*(int *)(this + 4) + 300) + 8));
  return uVar1;
}
