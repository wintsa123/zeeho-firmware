// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QFrame::sizeHint、QWidget::sizeHint，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418dda48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::sizeHint() const */

void QFrame::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(*(int *)(in_r1 + 4) + 0x110) & 0xf;
  if (uVar1 == 4) {
    *in_r0 = 0xffffffff;
    uVar2 = 3;
  }
  else {
    if (uVar1 != 5) {
      QWidget::sizeHint();
      return;
    }
    *in_r0 = 3;
    uVar2 = 0xffffffff;
  }
  in_r0[1] = uVar2;
  return;
}
