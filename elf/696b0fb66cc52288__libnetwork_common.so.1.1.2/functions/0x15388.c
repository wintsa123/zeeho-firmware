// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x15388
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001536a) */
/* WARNING: Removing unreachable block (ram,0x00015362) */
/* WARNING: Removing unreachable block (ram,0x00015374) */
/* network::NMServiceNotify::~NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
