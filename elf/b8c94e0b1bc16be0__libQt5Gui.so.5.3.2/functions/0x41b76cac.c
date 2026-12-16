// 功能：实现 fullRectPixels：处理相关业务逻辑；调用 QPageLayout::fullRectPixels、isValid、FUN_41b76a86，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fullRectPixels
// 地址：0x41b76cac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRectPixels(int) const */

int QPageLayout::fullRectPixels(int param_1)

{
  int iVar1;
  undefined4 *in_r1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_41b76a86(param_1,*in_r1);
  }
  return param_1;
}
