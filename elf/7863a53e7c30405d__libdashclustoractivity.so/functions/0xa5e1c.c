// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0xa5e1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::~QMap
          (QMap<QString,QSharedPointer<OperatorWidget>> *this)

{
  ~QMap(this);
  return;
}
