// 功能：通过过程链接表转发对 QReadWriteLock::~QReadWriteLock 的调用。
// 名称：~QReadWriteLock
// 地址：0x20f78
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QReadWriteLock::~QReadWriteLock(QReadWriteLock *this)

{
  ~QReadWriteLock(this);
  return;
}
