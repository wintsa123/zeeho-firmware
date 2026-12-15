// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x14560
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014514) */
/* WARNING: Removing unreachable block (ram,0x0001451a) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  *(undefined4 *)this = 0x26aa4;
  *(undefined4 *)(this + 4) = 0x26ad4;
  *(undefined **)this = &DAT_00026a44;
  *(undefined **)(this + 4) = &DAT_00026a70;
  return;
}
