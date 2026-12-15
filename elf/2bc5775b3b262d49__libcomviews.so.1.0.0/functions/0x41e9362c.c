// 功能：通过过程链接表转发对 QMutex::~QMutex 的调用。
// 名称：~QMutex
// 地址：0x41e9362c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMutex::~QMutex(QMutex *this)

{
  ~QMutex(this);
  return;
}
