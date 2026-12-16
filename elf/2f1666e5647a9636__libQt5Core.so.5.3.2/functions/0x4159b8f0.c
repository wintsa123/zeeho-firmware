// 功能：析构 QCoreApplicationPrivate 对象。
// 名称：~QCoreApplicationPrivate
// 地址：0x4159b8f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::~QCoreApplicationPrivate() */

QCoreApplicationPrivate * __thiscall
QCoreApplicationPrivate::~QCoreApplicationPrivate(QCoreApplicationPrivate *this)

{
  ~QCoreApplicationPrivate(this);
  operator_delete(this);
  return this;
}
