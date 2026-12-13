// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0x41f97190
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this)

{
  ~QHash(this);
  return;
}
