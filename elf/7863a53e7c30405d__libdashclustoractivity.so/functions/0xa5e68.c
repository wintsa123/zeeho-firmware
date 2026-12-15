// 功能：通过过程链接表转发对 BatteryItem::~BatteryItem 的调用。
// 名称：~BatteryItem
// 地址：0xa5e68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall BatteryItem::~BatteryItem(BatteryItem *this)

{
  ~BatteryItem(this);
  return;
}
