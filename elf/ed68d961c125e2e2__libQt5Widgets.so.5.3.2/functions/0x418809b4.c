// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QWidget::maximumSize，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x418809b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::maximumSize() const */

void QWidget::maximumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if (iVar1 == 0) {
    uVar2 = 0xffffff;
    *in_r0 = 0xffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    *in_r0 = *(undefined4 *)(iVar1 + 0x30);
  }
  in_r0[1] = uVar2;
  return;
}
