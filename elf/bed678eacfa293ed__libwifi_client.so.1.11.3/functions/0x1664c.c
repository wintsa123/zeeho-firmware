// 功能：构造 WifiManager 对象。
// 名称：WifiManager
// 地址：0x1664c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000164ee) */
/* WARNING: Removing unreachable block (ram,0x000164da) */
/* WARNING: Removing unreachable block (ram,0x0001643e) */
/* WARNING: Removing unreachable block (ram,0x000164d0) */
/* WARNING: Removing unreachable block (ram,0x000164e4) */
/* WARNING: Removing unreachable block (ram,0x000164fa) */
/* network::WifiManager::WifiManager() */

WifiManager * __thiscall network::WifiManager::WifiManager(WifiManager *this)

{
  WifiServiceInfo *this_00;
  WifiManagerNotifyListener *this_01;
  int *in_r1;
  int *piVar1;
  int iVar2;
  WifiServiceInfo *pWStack_48;
  int *piStack_44;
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
  FUN_00015b90(auStack_40,"WifiManager","WifiManager","WifiManager",0);
  accessory::ServiceDiscoverer::self();
  this_00 = operator_new(0x10);
  WifiServiceInfo::WifiServiceInfo(this_00);
  pWStack_48 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  accessory::ServiceDiscoverer::bindTo((sp<accessory::ServiceClient> *)&piStack_44);
  if (piStack_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_44 + -0xc) + (int)piStack_44));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = piStack_44;
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)&piStack_44);
  this_01 = operator_new(0x10);
  WifiManagerNotifyListener::WifiManagerNotifyListener(this_01,this);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(WifiManagerNotifyListener **)(this + 0xc) = this_01;
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),this + 0xc);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&pWStack_48);
  FUN_00015c74(auStack_40);
  return this;
}
