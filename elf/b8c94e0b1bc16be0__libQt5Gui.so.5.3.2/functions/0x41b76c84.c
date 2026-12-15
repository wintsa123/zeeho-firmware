// 功能：实现 fullRectPoints：处理相关业务逻辑；调用 QPageLayout::fullRectPoints、isValid、FUN_41b76a3c，根据条件分支处理，返回处理结果。
// 名称：fullRectPoints
// 地址：0x41b76c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRectPoints() const */

void QPageLayout::fullRectPoints(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    FUN_41b76a3c();
  }
  return;
}
