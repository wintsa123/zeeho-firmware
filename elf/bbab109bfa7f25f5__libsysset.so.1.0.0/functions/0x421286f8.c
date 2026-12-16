// 功能：通过过程链接表转发对 QSettings::~QSettings 的调用。
// 名称：~QSettings
// 地址：0x421286f8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QSettings::~QSettings(QSettings *this)

{
  ~QSettings(this);
  return;
}
