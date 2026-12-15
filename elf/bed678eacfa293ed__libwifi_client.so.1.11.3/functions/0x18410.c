// 功能：析构 WifiManagerNotifyListener 对象。
// 名称：~WifiManagerNotifyListener
// 地址：0x18410
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000183c2) */
/* WARNING: Removing unreachable block (ram,0x000183b0) */
/* WARNING: Removing unreachable block (ram,0x000183b8) */
/* WARNING: Removing unreachable block (ram,0x000183a4) */
/* network::WifiManagerNotifyListener::~WifiManagerNotifyListener() */

WifiManagerNotifyListener * __thiscall
network::WifiManagerNotifyListener::~WifiManagerNotifyListener(WifiManagerNotifyListener *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
