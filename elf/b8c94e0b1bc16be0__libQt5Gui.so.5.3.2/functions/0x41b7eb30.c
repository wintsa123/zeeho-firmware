// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QRasterPaintEngine::size，返回处理结果。
// 名称：size
// 地址：0x41b7eb30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::size() const */

void QRasterPaintEngine::size(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(in_r1 + 0x10) + 0x120);
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  *in_r0 = *(undefined4 *)(iVar1 + 0x18);
  in_r0[1] = uVar2;
  return;
}
