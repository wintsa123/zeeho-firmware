// 功能：通过过程链接表转发对 QEvent::~QEvent 的调用。
// 名称：~QEvent
// 地址：0x41f96b54
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QEvent::~QEvent(QEvent *this)

{
  ~QEvent(this);
  return;
}
