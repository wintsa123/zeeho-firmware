// 功能：析构 WifiManagerNotifyListener 对象。
// 名称：~WifiManagerNotifyListener
// 地址：0x183d4
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018382) */
/* WARNING: Removing unreachable block (ram,0x00018388) */
/* network::WifiManagerNotifyListener::~WifiManagerNotifyListener() */

WifiManagerNotifyListener * __thiscall
network::WifiManagerNotifyListener::~WifiManagerNotifyListener(WifiManagerNotifyListener *this)

{
  *(undefined4 *)this = 0x2ab5c;
  *(undefined4 *)(this + 8) = 0x2ab84;
  *(undefined **)this = &DAT_0002ab00;
  *(undefined **)(this + 8) = &DAT_0002ab28;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
