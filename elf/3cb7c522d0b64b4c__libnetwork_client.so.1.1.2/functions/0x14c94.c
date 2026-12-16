// 功能：析构 NetworkManager 对象。
// 名称：~NetworkManager
// 地址：0x14c94
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014c74) */
/* WARNING: Removing unreachable block (ram,0x00014c62) */
/* WARNING: Removing unreachable block (ram,0x00014c6a) */
/* WARNING: Removing unreachable block (ram,0x00014c46) */
/* network::NetworkManager::~NetworkManager() */

NetworkManager * __thiscall network::NetworkManager::~NetworkManager(NetworkManager *this)

{
  int *piVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_30 [28];

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0x40)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","~NetworkManager",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,(sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  }
  FUN_00014414(auStack_30);
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  android::sp<network::NetworkMsgListenerItf>::~sp((sp<network::NetworkMsgListenerItf> *)(this + 8))
  ;
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)(this + 4));
  return this;
}
