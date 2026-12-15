// 功能：构造 NetworkManagerNotifyListener 对象。
// 名称：NetworkManagerNotifyListener
// 地址：0x1492c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerNotifyListener::NetworkManagerNotifyListener(network::NetworkManager*) */

void __thiscall
network::NetworkManagerNotifyListener::NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this,NetworkManager *param_1)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}
