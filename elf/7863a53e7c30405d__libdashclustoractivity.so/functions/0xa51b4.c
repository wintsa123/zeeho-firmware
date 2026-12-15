// 功能：通过过程链接表转发对 QMap::detach 的调用。
// 名称：detach
// 地址：0xa51b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::detach
          (QMap<QString,QSharedPointer<OperatorWidget>> *this)

{
  detach(this);
  return;
}
