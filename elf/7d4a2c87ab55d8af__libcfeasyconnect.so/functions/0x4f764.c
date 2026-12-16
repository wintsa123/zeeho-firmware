// 功能：析构 BatteryItem 对象。
// 名称：~BatteryItem
// 地址：0x4f764
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BatteryItem::~BatteryItem() */

BatteryItem * __thiscall BatteryItem::~BatteryItem(BatteryItem *this)

{
  ~BatteryItem(this);
  operator_delete(this);
  return this;
}
