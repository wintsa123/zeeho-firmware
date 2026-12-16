// 功能：QImage：绘制 Engine。
// 名称：paintEngine
// 地址：0x41af0a78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::paintEngine() const */

undefined4 QImage::paintEngine(void)

{
  QPaintDevice *in_r0;
  QRasterPaintEngine *this;
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(in_r0 + 0xc) != 0) {
    if (*(int *)(*(int *)(in_r0 + 0xc) + 0x50) == 0) {
      if ((QGuiApplicationPrivate::platform_integration == (int *)0x0) ||
         (this = (QRasterPaintEngine *)
                 (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x1c))(),
         this == (QRasterPaintEngine *)0x0)) {
        this = operator_new(0x14);
        QRasterPaintEngine::QRasterPaintEngine(this,in_r0);
      }
      *(QRasterPaintEngine **)(*(int *)(in_r0 + 0xc) + 0x50) = this;
    }
    uVar1 = *(undefined4 *)(*(int *)(in_r0 + 0xc) + 0x50);
  }
  return uVar1;
}
