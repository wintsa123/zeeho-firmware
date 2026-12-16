// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0xa3cf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash(QHash<QByteArray,QWidget*(*)(QWidget*)> *this)

{
  ~QHash(this);
  return;
}
