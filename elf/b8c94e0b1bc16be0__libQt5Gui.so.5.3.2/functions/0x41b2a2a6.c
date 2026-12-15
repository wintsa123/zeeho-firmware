// 功能：QTextDocument：查找 Block。
// 名称：findBlock
// 地址：0x41b2a2a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::findBlock(int) const */

int QTextDocument::findBlock(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QTextDocument *in_r1;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = docHandle(in_r1);
  uVar2 = FUN_41b2742e(iVar3 + 0x9c);
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}
