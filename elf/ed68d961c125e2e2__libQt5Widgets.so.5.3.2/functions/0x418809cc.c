// 功能：实现 sizeIncrement：检查条件或比较数据并返回判断结果；调用 QWidget::sizeIncrement，根据条件分支处理，返回处理结果。
// 名称：sizeIncrement
// 地址：0x418809cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::sizeIncrement() const */

void QWidget::sizeIncrement(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 4), iVar1 == 0)) {
    iVar2 = 0;
    *in_r0 = 0;
  }
  else {
    iVar2 = (int)*(short *)(iVar1 + 0x26);
    *in_r0 = (int)*(short *)(iVar1 + 0x24);
  }
  in_r0[1] = iVar2;
  return;
}
