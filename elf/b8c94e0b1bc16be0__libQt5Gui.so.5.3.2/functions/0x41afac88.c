// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QPixmap::size，根据条件分支处理，返回处理结果。
// 名称：size
// 地址：0x41afac88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::size() const */

void QPixmap::size(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(in_r1 + 0xc);
  if (iVar1 == 0) {
    *in_r0 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *in_r0 = *(undefined4 *)(iVar1 + 4);
  }
  in_r0[1] = uVar2;
  return;
}
