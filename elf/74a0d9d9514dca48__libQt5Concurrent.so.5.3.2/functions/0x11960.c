// 功能：通过过程链接表转发对 QtPrivate::ExceptionHolder::~ExceptionHolder 的调用。
// 名称：~ExceptionHolder
// 地址：0x11960
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QtPrivate::ExceptionHolder::~ExceptionHolder(ExceptionHolder *this)

{
  ~ExceptionHolder(this);
  return;
}
