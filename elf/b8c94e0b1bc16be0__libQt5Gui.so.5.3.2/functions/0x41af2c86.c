// 功能：QImage：设置 DevicePixelRatio。
// 名称：setDevicePixelRatio
// 地址：0x41af2c86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setDevicePixelRatio(float) */

void __thiscall QImage::setDevicePixelRatio(QImage *this,float param_1)

{
  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    *(float *)(*(int *)(this + 0xc) + 0x14) = param_1;
  }
  return;
}
