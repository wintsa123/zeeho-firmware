// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0xa33f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<RideDataInfo::InfoType>::~QList(QList<RideDataInfo::InfoType> *this)

{
  ~QList(this);
  return;
}
