// 功能：通过过程链接表转发对 QDir::~QDir 的调用。
// 名称：~QDir
// 地址：0x11dd8
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QDir::~QDir(QDir *this)

{
  ~QDir(this);
  return;
}
