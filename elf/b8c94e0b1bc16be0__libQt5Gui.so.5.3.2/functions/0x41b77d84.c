// 功能：实现 sizePoints：检查条件或比较数据并返回判断结果；调用 QPageSize::sizePoints、isValid，根据条件分支处理，返回处理结果。
// 名称：sizePoints
// 地址：0x41b77d84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePoints() const */

void QPageSize::sizePoints(void)

{
  undefined4 *in_r0;
  int iVar1;
  QPageSize *in_r1;
  undefined4 uVar2;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)in_r1 + 0x10);
    *in_r0 = *(undefined4 *)(*(int *)in_r1 + 0xc);
    in_r0[1] = uVar2;
  }
  return;
}
