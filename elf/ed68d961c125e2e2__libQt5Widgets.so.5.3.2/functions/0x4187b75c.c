// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QGridLayout::maximumSize、horizontalSpacing、verticalSpacing、FUN_4187b748，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x4187b75c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::maximumSize() const */

void QGridLayout::maximumSize(void)

{
  int *in_r0;
  QGridLayout *in_r1;
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  horizontalSpacing(in_r1);
  verticalSpacing(in_r1);
  FUN_4187b748();
  iVar1 = *in_r0 + *(int *)(iVar3 + 0xb4) + *(int *)(iVar3 + 0xbc);
  iVar3 = *(int *)(iVar3 + 0xb8) + *(int *)(iVar3 + 0xc0) + in_r0[1];
  if (0x7fffe < iVar3) {
    iVar3 = 0x7ffff;
  }
  in_r0[1] = iVar3;
  uVar2 = *(uint *)(in_r1 + 0xc);
  if (iVar1 < 0x80000) {
    *in_r0 = iVar1;
  }
  else {
    *in_r0 = 0x7ffff;
  }
  if ((uVar2 & 0x1f) != 0) {
    *in_r0 = 0x7ffff;
  }
  if ((uVar2 & 0x1e0) != 0) {
    in_r0[1] = 0x7ffff;
  }
  return;
}
