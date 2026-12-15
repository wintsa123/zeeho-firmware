// 功能：通过过程链接表转发对 QByteArray::~QByteArray 的调用。
// 名称：~QByteArray
// 地址：0x42096ab4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::~QByteArray(QByteArray *this)

{
  ~QByteArray((QByteArray *)this);
  return;
}
