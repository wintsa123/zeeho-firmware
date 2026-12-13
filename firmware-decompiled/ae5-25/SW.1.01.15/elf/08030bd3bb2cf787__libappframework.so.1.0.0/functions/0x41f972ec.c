// 功能：通过过程链接表转发对 QHash::findNode 的调用。
// 名称：findNode
// 地址：0x41f972ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::findNode
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1,
          uint *param_2)

{
  findNode(this,param_1,param_2);
  return;
}
