// 功能：通过过程链接表转发对 QRegion::~QRegion 的调用。
// 名称：~QRegion
// 地址：0x197e0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void __thiscall QRegion::~QRegion(QRegion *this)

{
  ~QRegion(this);
  return;
}
