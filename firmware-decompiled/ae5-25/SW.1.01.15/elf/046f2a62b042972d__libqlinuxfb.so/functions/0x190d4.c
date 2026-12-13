// 功能：通过过程链接表转发对 QTimer::~QTimer 的调用。
// 名称：~QTimer
// 地址：0x190d4
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void __thiscall QTimer::~QTimer(QTimer *this)

{
  ~QTimer(this);
  return;
}
