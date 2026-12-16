// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x2578c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,AdapterPressure>::~QMap(QMap<QString,AdapterPressure> *this)

{
  ~QMap(this);
  return;
}
