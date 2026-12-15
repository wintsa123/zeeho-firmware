// 功能：析构 NetworkManagerNotifyListener 对象。
// 名称：~NetworkManagerNotifyListener
// 地址：0x15b00
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015ab2) */
/* WARNING: Removing unreachable block (ram,0x00015aa0) */
/* WARNING: Removing unreachable block (ram,0x00015aa8) */
/* WARNING: Removing unreachable block (ram,0x00015a94) */
/* network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener() */

NetworkManagerNotifyListener * __thiscall
network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this)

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
