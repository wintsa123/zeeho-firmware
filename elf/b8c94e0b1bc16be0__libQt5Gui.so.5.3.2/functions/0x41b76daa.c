// 功能：QPageLayout：绘制 RectPoints。
// 名称：paintRectPoints
// 地址：0x41b76daa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::paintRectPoints() const */

void QPageLayout::paintRectPoints(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = isValid();
  if (iVar1 == 0) {
    local_24 = -1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = -1;
  }
  else {
    if (*(int *)(*in_r1 + 0xc) == 1) {
      FUN_41b76a3c();
      return;
    }
    FUN_41b76a3c(&local_30);
    FUN_41b7682c(&local_20,*in_r1);
    *in_r0 = local_20 + local_30;
    in_r0[1] = local_1c + local_2c;
    local_24 = local_24 - local_14;
    in_r0[2] = local_28 - local_18;
  }
  in_r0[3] = local_24;
  return;
}
