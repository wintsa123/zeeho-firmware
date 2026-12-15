// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0x2cebc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QHash<QString,QVariant>::~QHash(QHash<QString,QVariant> *this)

{
  ~QHash(this);
  return;
}
