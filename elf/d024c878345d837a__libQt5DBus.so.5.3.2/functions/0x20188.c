// 功能：通过过程链接表转发对 QDateTime::~QDateTime 的调用。
// 名称：~QDateTime
// 地址：0x20188
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDateTime::~QDateTime(QDateTime *this)

{
  ~QDateTime(this);
  return;
}
