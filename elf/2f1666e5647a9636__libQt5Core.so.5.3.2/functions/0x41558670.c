// 功能：析构 QIODevicePrivate 对象。
// 名称：~QIODevicePrivate
// 地址：0x41558670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::~QIODevicePrivate() */

QIODevicePrivate * __thiscall QIODevicePrivate::~QIODevicePrivate(QIODevicePrivate *this)

{
  ~QIODevicePrivate(this);
  operator_delete(this);
  return this;
}
