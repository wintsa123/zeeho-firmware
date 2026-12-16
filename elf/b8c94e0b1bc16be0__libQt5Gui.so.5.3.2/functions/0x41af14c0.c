// 功能：实现 offset：处理相关业务逻辑；调用 QImage::offset，根据条件分支处理，返回处理结果。
// 名称：offset
// 地址：0x41af14c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::offset() const */

void QImage::offset(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 0xc);
  if (iVar2 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x3c);
    *in_r0 = *(undefined4 *)(iVar2 + 0x38);
    in_r0[1] = uVar1;
  }
  return;
}
