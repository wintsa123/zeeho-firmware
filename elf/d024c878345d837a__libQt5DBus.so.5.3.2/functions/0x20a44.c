// 功能：通过过程链接表转发对 QSemaphore::~QSemaphore 的调用。
// 名称：~QSemaphore
// 地址：0x20a44
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSemaphore::~QSemaphore(QSemaphore *this)

{
  ~QSemaphore(this);
  return;
}
