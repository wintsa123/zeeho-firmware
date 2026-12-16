// 功能：QTextBoundaryFinder：设置 位置。
// 名称：setPosition
// 地址：0x41513c28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::setPosition(int) */

void __thiscall QTextBoundaryFinder::setPosition(QTextBoundaryFinder *this,int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0xc);
  if (param_1 <= (int)*(uint *)(this + 0xc)) {
    uVar1 = param_1;
  }
  *(uint *)(this + 0x10) = uVar1 & ~((int)uVar1 >> 0x1f);
  return;
}
