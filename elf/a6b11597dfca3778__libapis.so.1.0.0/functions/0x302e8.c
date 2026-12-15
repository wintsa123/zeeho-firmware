// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0x302e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<AudioControl::AudioTag,QString>::~QHash(QHash<AudioControl::AudioTag,QString> *this)

{
  ~QHash(this);
  return;
}
