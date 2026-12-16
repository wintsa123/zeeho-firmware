// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x421285c4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QMap<QString,QVariant>>::destroy(QMapData<QString,QMap<QString,QVariant>> *this)

{
  destroy(this);
  return;
}
