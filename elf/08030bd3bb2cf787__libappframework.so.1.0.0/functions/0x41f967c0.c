// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0x41f967c0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QMap<QString,QVariant>>::findNode
          (QMapData<QString,QMap<QString,QVariant>> *this,QString *param_1)

{
  findNode(this,param_1);
  return;
}
