// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x2dd34
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<WifiControl::WifiStaInfo>::~QList(QList<WifiControl::WifiStaInfo> *this)

{
  ~QList(this);
  return;
}
