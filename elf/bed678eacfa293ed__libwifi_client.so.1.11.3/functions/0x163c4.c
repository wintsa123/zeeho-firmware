// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x163c4
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000163a4) */
/* WARNING: Removing unreachable block (ram,0x0001638e) */
/* WARNING: Removing unreachable block (ram,0x0001637a) */
/* WARNING: Removing unreachable block (ram,0x00016372) */
/* WARNING: Removing unreachable block (ram,0x00016384) */
/* WARNING: Removing unreachable block (ram,0x00016398) */
/* WARNING: Removing unreachable block (ram,0x00016356) */
/* network::WifiManager::~WifiManager() */

WifiManager * __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  int *in_r1;
  int iVar1;
  undefined1 auStack_30 [24];

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x44)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x28)) = in_r1[2];
  *(int *)(this + *(int *)(*(int *)this + -0x2c)) = in_r1[3];
  *(int *)(this + *(int *)(*(int *)this + -0x30)) = in_r1[4];
  *(int *)(this + *(int *)(*(int *)this + -0x34)) = in_r1[5];
  FUN_00015b90(auStack_30,"WifiManager","WifiManager","~WifiManager",0);
  (**(code **)(**(int **)(this + 4) + 0x10))
            (*(int **)(this + 4),(sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  FUN_00015c74(auStack_30);
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  android::sp<network::WifiEventListenerItf>::~sp((sp<network::WifiEventListenerItf> *)(this + 8));
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)(this + 4));
  return this;
}
