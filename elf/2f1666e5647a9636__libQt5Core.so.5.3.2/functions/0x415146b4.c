// 功能：将调用转交给 setDirection。
// 名称：toggleDirection
// 地址：0x415146b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::toggleDirection() */

void __thiscall QTimeLine::toggleDirection(QTimeLine *this)

{
  setDirection(this,*(int *)(*(int *)(this + 4) + 0x78) == 0);
  return;
}
