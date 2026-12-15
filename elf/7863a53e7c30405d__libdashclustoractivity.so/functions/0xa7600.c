// 功能：通过过程链接表转发对 QMap::operator[] 的调用。
// 名称：operator[]
// 地址：0xa7600
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::operator[]
          (QMap<QString,QSharedPointer<OperatorWidget>> *this,QString *param_1)

{
  operator[](this,param_1);
  return;
}
