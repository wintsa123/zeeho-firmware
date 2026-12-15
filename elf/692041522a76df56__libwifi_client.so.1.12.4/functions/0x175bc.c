// 功能：构造 WifiManager 对象。
// 名称：WifiManager
// 地址：0x175bc
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001745e) */
/* WARNING: Removing unreachable block (ram,0x0001744a) */
/* WARNING: Removing unreachable block (ram,0x000173ae) */
/* WARNING: Removing unreachable block (ram,0x00017440) */
/* WARNING: Removing unreachable block (ram,0x00017454) */
/* WARNING: Removing unreachable block (ram,0x0001746a) */
/* network::WifiManager::WifiManager() */

WifiManager * __thiscall network::WifiManager::WifiManager(WifiManager *this)

{
  WifiServiceInfo *this_00;
  WifiManagerNotifyListener *this_01;
  int *in_r1;
  int *piVar1;
  int iVar2;
  WifiServiceInfo *local_48;
  int *local_44;
  undefined1 auStack_40 [28];

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0x44)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x28)) = in_r1[2];
  *(int *)(this + *(int *)(*(int *)this + -0x2c)) = in_r1[3];
  *(int *)(this + *(int *)(*(int *)this + -0x30)) = in_r1[4];
  *(int *)(this + *(int *)(*(int *)this + -0x34)) = in_r1[5];
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_000167a4(auStack_40,"WifiManager","WifiManager","WifiManager",0);
  accessory::ServiceDiscoverer::self();
  this_00 = operator_new(0x10);
  WifiServiceInfo::WifiServiceInfo(this_00);
  local_48 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  accessory::ServiceDiscoverer::bindTo((sp<accessory::ServiceClient> *)&local_44);
  if (local_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_44 + -0xc) + (int)local_44));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = local_44;
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)&local_44);
  this_01 = operator_new(0x10);
  WifiManagerNotifyListener::WifiManagerNotifyListener(this_01,this);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(WifiManagerNotifyListener **)(this + 0xc) = this_01;
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),this + 0xc);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&local_48);
  FUN_00016888(auStack_40);
  return this;
}
