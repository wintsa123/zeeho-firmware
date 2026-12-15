// 功能：实现 foregroundColor：处理相关业务逻辑；调用 QAccessibleWidget::foregroundColor、widget、QWidget::palette、QWidget::foregroundRole、QPalette::brush，读写参数对象字段，返回处理结果。
// 名称：foregroundColor
// 地址：0x41922b82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::foregroundColor() const */

void QAccessibleWidget::foregroundColor(void)

{
  undefined4 *in_r0;
  QWidget *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  QAccessibleWidget *in_r1;
  int iVar5;

  pQVar1 = (QWidget *)widget(in_r1);
  uVar2 = QWidget::palette(pQVar1);
  pQVar1 = (QWidget *)widget(in_r1);
  uVar3 = QWidget::foregroundRole(pQVar1);
  piVar4 = (int *)QPalette::brush(uVar2,4,uVar3);
  iVar5 = *piVar4;
  *in_r0 = *(undefined4 *)(iVar5 + 8);
  uVar2 = *(undefined4 *)(iVar5 + 0x10);
  uVar3 = *(undefined4 *)(iVar5 + 0x14);
  in_r0[1] = *(undefined4 *)(iVar5 + 0xc);
  in_r0[2] = uVar2;
  *(short *)(in_r0 + 3) = (short)uVar3;
  return;
}
