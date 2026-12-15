// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0x25c5c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,AdapterPressure>::findNode
          (QMapData<QString,AdapterPressure> *this,QString *param_1)

{
  findNode(this,param_1);
  return;
}
