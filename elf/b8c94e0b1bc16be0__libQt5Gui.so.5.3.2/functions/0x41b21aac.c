// 功能：QTextLine：设置 NumColumns。
// 名称：setNumColumns
// 地址：0x41b21aac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::setNumColumns(int, float) */

void QTextLine::setNumColumns(int param_1,float param_2)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;

  iVar1 = FUN_41b22946(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_1);
  uVar2 = VectorFloatToSignedFixed(param_2,0x20,6);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xf0000000;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  layout_helper((QTextLine *)param_1,in_r1);
  return;
}
