// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x16e88
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016e6c) */
/* WARNING: Removing unreachable block (ram,0x00016e64) */
/* WARNING: Removing unreachable block (ram,0x00016e76) */
/* accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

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
