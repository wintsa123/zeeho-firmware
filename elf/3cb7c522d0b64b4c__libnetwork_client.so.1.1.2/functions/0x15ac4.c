// 功能：析构 NetworkManagerNotifyListener 对象。
// 名称：~NetworkManagerNotifyListener
// 地址：0x15ac4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015a72) */
/* WARNING: Removing unreachable block (ram,0x00015a78) */
/* network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener() */

NetworkManagerNotifyListener * __thiscall
network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this)

{
  *(undefined4 *)this = 0x26d64;
  *(undefined4 *)(this + 8) = 0x26d8c;
  *(undefined **)this = &DAT_00026d08;
  *(undefined **)(this + 8) = &DAT_00026d30;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
