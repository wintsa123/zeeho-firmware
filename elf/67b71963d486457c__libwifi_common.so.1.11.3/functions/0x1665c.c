// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x1665c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016640) */
/* WARNING: Removing unreachable block (ram,0x00016638) */
/* WARNING: Removing unreachable block (ram,0x0001664a) */
/* accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return;
}
