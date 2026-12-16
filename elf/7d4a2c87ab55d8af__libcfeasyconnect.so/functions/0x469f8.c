// 功能：通过过程链接表转发对 QVector::~QVector 的调用。
// 名称：~QVector
// 地址：0x469f8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<LineElement>::~QVector(QVector<LineElement> *this)

{
  ~QVector(this);
  return;
}
