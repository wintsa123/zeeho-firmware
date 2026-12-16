// 功能：QTimeLine：设置 Direction。
// 名称：setDirection
// 地址：0x415140f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setDirection(QTimeLine::Direction) */

void __thiscall QTimeLine::setDirection(QTimeLine *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x78) = param_2;
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar1 + 0x70);
  QElapsedTimer::start((QElapsedTimer *)(iVar1 + 0x40));
  return;
}
