// 功能：析构 NMServiceItem 对象。
// 名称：~NMServiceItem
// 地址：0x14708
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000146ea) */
/* WARNING: Removing unreachable block (ram,0x000146e2) */
/* WARNING: Removing unreachable block (ram,0x000146f4) */
/* network::NMServiceItem::~NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
