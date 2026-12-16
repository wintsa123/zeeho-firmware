// 功能：实现 spacing：处理相关业务逻辑；调用 QGraphicsLinearLayout::spacing、FUN_41963d6a、QGridLayoutEngine::spacing，返回处理结果。
// 名称：spacing
// 地址：0x419640ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::spacing() const */

void QGraphicsLinearLayout::spacing(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(in_r0 + 4);
  uVar3 = *(undefined4 *)(iVar2 + 0x88);
  uVar1 = FUN_41963d6a(iVar2);
  QGridLayoutEngine::spacing(iVar2 + 0x90,uVar3,uVar1,in_r3);
  return;
}
