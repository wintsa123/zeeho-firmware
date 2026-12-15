// 功能：析构 NetworkManager 对象。
// 名称：~NetworkManager
// 地址：0x14c9c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014be4) */
/* WARNING: Removing unreachable block (ram,0x00014bec) */
/* WARNING: Removing unreachable block (ram,0x00014bf8) */
/* network::NetworkManager::~NetworkManager() */

NetworkManager * __thiscall network::NetworkManager::~NetworkManager(NetworkManager *this)

{
  int *piVar1;
  undefined1 auStack_30 [28];

  *(undefined4 *)this = 0x26e70;
  *(undefined4 *)this = 0x26e70;
  *(undefined4 *)(this + 0x10) = 0x26ec0;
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
  *(undefined **)this = &DAT_00026db0;
  *(undefined **)(this + 0x10) = &DAT_00026e00;
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
