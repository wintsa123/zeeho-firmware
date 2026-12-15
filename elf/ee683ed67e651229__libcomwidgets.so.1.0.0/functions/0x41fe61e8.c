// 功能：通过过程链接表转发对 QPainter::~QPainter 的调用。
// 名称：~QPainter
// 地址：0x41fe61e8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPainter::~QPainter(QPainter *this)

{
  ~QPainter(this);
  return;
}
