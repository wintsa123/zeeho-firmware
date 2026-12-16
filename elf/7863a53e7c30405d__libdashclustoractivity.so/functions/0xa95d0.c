// 功能：通过过程链接表转发对 QHash::findNode 的调用。
// 名称：findNode
// 地址：0xa95d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::findNode
          (QHash<QByteArray,QWidget*(*)(QWidget*)> *this,QByteArray *param_1,uint *param_2)

{
  findNode(this,param_1,param_2);
  return;
}
