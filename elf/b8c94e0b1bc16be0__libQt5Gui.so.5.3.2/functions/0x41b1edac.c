// 功能：QTextLayout：设置 位置。
// 名称：setPosition
// 地址：0x41b1edac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setPosition(QPointF const&) */

void __thiscall QTextLayout::setPosition(QTextLayout *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x50) = uVar1;
  return;
}
