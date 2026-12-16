// 功能：实现 _rtw_mi_netif_caron_qstart：处理相关业务逻辑；调用 netif_carrier_on、disableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_mi_netif_caron_qstart
// 地址：0x3c168
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_caron_qstart(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x463c);
  netif_carrier_on(iVar4);
  if (*(int *)(iVar4 + 0x22c) != 0) {
    iVar2 = 0;
    uVar1 = 0;
    do {
      iVar3 = *(int *)(iVar4 + 0x228) + iVar2;
      disableIRQinterrupts();
      *(uint *)(iVar3 + 0x40) = *(uint *)(iVar3 + 0x40) & 0xfffffffe;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x78;
    } while (uVar1 < *(uint *)(iVar4 + 0x22c));
  }
  return 1;
}
