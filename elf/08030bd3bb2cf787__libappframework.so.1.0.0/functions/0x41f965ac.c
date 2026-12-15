// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x41f965ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QSharedPointer<spappframework::Module>>::~QMap
          (QMap<QString,QSharedPointer<spappframework::Module>> *this)

{
  ~QMap(this);
  return;
}
