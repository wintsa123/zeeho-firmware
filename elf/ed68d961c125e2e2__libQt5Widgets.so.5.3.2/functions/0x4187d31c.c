// 功能：实现 totalMaximumSize：检查条件或比较数据并返回判断结果；调用 QLayout::totalMaximumSize、parentWidget、QWidget::ensurePolished、FUN_4187cb82，根据条件分支处理，返回处理结果。
// 名称：totalMaximumSize
// 地址：0x4187d31c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::totalMaximumSize() const */

void QLayout::totalMaximumSize(void)

{
  int *in_r0;
  QWidget *this;
  QLayout *in_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(in_r1 + 4);
  uVar2 = *(byte *)(iVar5 + 0x54) & 1;
  if ((*(byte *)(iVar5 + 0x54) & 1) == 0) {
    uVar3 = uVar2;
  }
  else {
    this = (QWidget *)parentWidget(in_r1);
    QWidget::ensurePolished(this);
    iVar1 = *(int *)(this + 4);
    uVar2 = (int)*(short *)(iVar1 + 0x86) + (int)*(short *)(iVar1 + 0x8a);
    uVar3 = (int)*(short *)(iVar1 + 0x84) + (int)*(short *)(iVar1 + 0x88);
  }
  (**(code **)(*(int *)in_r1 + 0x44))();
  iVar4 = *in_r0;
  iVar1 = FUN_4187cb82(*(undefined4 *)(iVar5 + 0x6c),iVar4);
  if ((int)((uint)*(byte *)(iVar5 + 0x54) << 0x1f) < 0) {
    iVar4 = uVar3 + iVar4;
    iVar5 = uVar2 + iVar1 + in_r0[1];
    if (iVar4 < 0x80000) {
      *in_r0 = iVar4;
    }
    else {
      *in_r0 = 0x7ffff;
    }
    if (0x7fffe < iVar5) {
      iVar5 = 0x7ffff;
    }
    in_r0[1] = iVar5;
  }
  return;
}
