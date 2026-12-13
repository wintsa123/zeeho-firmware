// 功能：功能未能确认；可见对 QPlatformCursor::QPlatformCursor、QImage::QImage 的调用。
// 名称：FUN_0001c436
// 地址：0x1c436
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformCursor * FUN_0001c436(QPlatformCursor *param_1,undefined4 param_2)

{
  QImage *this;

  QPlatformCursor::QPlatformCursor(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined ***)param_1 = &PTR_metaObject_00033a1c;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  this = operator_new(0x18);
  QImage::QImage(this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QPlatformCursorImage::set((uchar *)this,(uchar *)0x0,0,0,0,0);
  *(QImage **)(param_1 + 0x30) = this;
  FUN_0001c430(param_1,0);
  return param_1;
}
