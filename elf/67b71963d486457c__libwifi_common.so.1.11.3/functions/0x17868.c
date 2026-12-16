// 功能：析构 WMServiceProtocol 对象。
// 名称：~WMServiceProtocol
// 地址：0x17868
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017854) */
/* WARNING: Removing unreachable block (ram,0x00017842) */
/* WARNING: Removing unreachable block (ram,0x0001784a) */
/* WARNING: Removing unreachable block (ram,0x00017836) */
/* network::WMServiceProtocol::~WMServiceProtocol() */

WMServiceProtocol * __thiscall
network::WMServiceProtocol::~WMServiceProtocol(WMServiceProtocol *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  android::sp<accessory::ServiceItemFactory>::~sp((sp<accessory::ServiceItemFactory> *)(this + 8));
  android::sp<accessory::ServiceNotifyFactory>::~sp
            ((sp<accessory::ServiceNotifyFactory> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
