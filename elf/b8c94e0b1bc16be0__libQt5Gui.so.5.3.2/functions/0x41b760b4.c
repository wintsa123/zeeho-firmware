// 功能：构造 QPagedPaintDevice 对象。
// 名称：QPagedPaintDevice
// 地址：0x41b760b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::QPagedPaintDevice(QPagedPaintDevicePrivate*) */

QPagedPaintDevice * __thiscall
QPagedPaintDevice::QPagedPaintDevice(QPagedPaintDevice *this,QPagedPaintDevicePrivate *param_1)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(QPagedPaintDevicePrivate **)(this + 0xc) = param_1;
  *(undefined **)this = &DAT_41bf2758;
  return this;
}
