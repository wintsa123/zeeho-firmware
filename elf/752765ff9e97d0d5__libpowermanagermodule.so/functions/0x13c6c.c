// 功能：通过过程链接表转发对 QDebug::~QDebug 的调用。
// 名称：~QDebug
// 地址：0x13c6c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void __thiscall QDebug::~QDebug(QDebug *this)

{
  ~QDebug(this);
  return;
}
