// 功能：通过过程链接表转发对 OALWorkItem::~OALWorkItem 的调用。
// 名称：~OALWorkItem
// 地址：0x4dc90
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALWorkItem::~OALWorkItem(OALWorkItem *this)

{
  ~OALWorkItem(this);
  return;
}
