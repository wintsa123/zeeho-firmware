// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x42096564
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,QStringList>::~QMap(QMap<QString,QStringList> *this)

{
  ~QMap(this);
  return;
}
