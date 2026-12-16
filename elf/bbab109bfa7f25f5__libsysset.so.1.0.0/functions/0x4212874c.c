// 功能：通过过程链接表转发对 QFile::~QFile 的调用。
// 名称：~QFile
// 地址：0x4212874c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QFile::~QFile(QFile *this)

{
  ~QFile(this);
  return;
}
