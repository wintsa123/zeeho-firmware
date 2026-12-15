// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x150b4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015068) */
/* WARNING: Removing unreachable block (ram,0x0001506e) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  *(undefined4 *)this = 0x27280;
  *(undefined4 *)(this + 4) = 0x272b0;
  *(undefined **)this = &DAT_00027220;
  *(undefined **)(this + 4) = &DAT_0002724c;
  return;
}
