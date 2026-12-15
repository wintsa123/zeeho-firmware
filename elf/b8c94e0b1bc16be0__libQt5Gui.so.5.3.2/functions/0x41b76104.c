// 功能：析构 QPagedPaintDevice 对象。
// 名称：~QPagedPaintDevice
// 地址：0x41b76104
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::~QPagedPaintDevice() */

QPagedPaintDevice * __thiscall QPagedPaintDevice::~QPagedPaintDevice(QPagedPaintDevice *this)

{
  ~QPagedPaintDevice(this);
  operator_delete(this);
  return this;
}
