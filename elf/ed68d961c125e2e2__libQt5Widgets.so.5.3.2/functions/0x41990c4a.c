// 功能：实现 color：处理相关业务逻辑；调用 QPixmapDropShadowFilter::color，读写参数对象字段，返回处理结果。
// 名称：color
// 地址：0x41990c4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::color() const */

void QPixmapDropShadowFilter::color(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(in_r1 + 4);
  *in_r0 = *(undefined4 *)(iVar2 + 0x4c);
  uVar1 = *(undefined4 *)(iVar2 + 0x54);
  uVar3 = *(undefined4 *)(iVar2 + 0x58);
  in_r0[1] = *(undefined4 *)(iVar2 + 0x50);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar3;
  return;
}
