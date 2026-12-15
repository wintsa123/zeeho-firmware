// 功能：构造 NMServiceItem 对象。
// 名称：NMServiceItem
// 地址：0x157ec
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItem::NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::NMServiceItem(NMServiceItem *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceItem::ServiceItem((ServiceItem *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
