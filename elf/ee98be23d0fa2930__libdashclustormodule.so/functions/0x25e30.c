// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x25e30
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMapData<QString,AdapterPressure>::destroy(QMapData<QString,AdapterPressure> *this)

{
  destroy(this);
  return;
}
