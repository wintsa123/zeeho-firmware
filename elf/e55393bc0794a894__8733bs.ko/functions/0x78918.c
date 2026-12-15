// 功能：内部函数：作为内部辅助例程执行数据处理；调用 skb_dequeue、_rtw_netif_receive_skb、_rtw_napi_gro_receive，操作全局量 LAB_00078944，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078918
// 地址：0x78918
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_00078918(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  byte bVar2;
  int *piVar3;
  int iVar4;

  if (param_2 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    piVar3 = (int *)(param_1 + 0x12dc);
    do {
      if (piVar3 == (int *)*piVar3) {
        return iVar4;
      }
      iVar1 = skb_dequeue(piVar3);
      if (iVar1 == 0) {
        return iVar4;
      }
      if ((*(char *)(param_1 + 0x2f6c) == '\0') ||
         ((bVar2 = *(byte *)(iVar1 + 0x62), (bVar2 & 1) != 0 &&
          (bVar2 = 1, (*(uint *)(*(int *)(iVar1 + 0xa0) + 0x20) & 0xffff) != 1)))) {
        iVar1 = _rtw_netif_receive_skb(*(undefined4 *)(param_1 + 0x463c));
        if (iVar1 == 0) goto LAB_00078944;
      }
      else {
        iVar1 = _rtw_napi_gro_receive(param_1 + 0x2f88,iVar1,extraout_r2,bVar2,param_4);
        if (iVar1 != 4) {
LAB_00078944:
          iVar4 = iVar4 + 1;
        }
      }
    } while (iVar4 < param_2);
  }
  return iVar4;
}
