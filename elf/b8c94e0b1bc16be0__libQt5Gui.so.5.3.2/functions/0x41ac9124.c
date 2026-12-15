// 功能：通过过程链接表转发对 QLibrary::~QLibrary 的调用。
// 名称：~QLibrary
// 地址：0x41ac9124
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QLibrary::~QLibrary(QLibrary *this)

{
  ~QLibrary(this);
  return;
}
