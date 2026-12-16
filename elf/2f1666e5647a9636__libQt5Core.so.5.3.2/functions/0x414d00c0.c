// 功能：通过过程链接表转发对 QMutex::~QMutex 的调用。
// 名称：~QMutex
// 地址：0x414d00c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QMutex::~QMutex(QMutex *this)

{
  ~QMutex(this);
  return;
}
