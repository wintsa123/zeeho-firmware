// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x17ec4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017ea8) */
/* WARNING: Removing unreachable block (ram,0x00017ea0) */
/* WARNING: Removing unreachable block (ram,0x00017eb2) */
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
