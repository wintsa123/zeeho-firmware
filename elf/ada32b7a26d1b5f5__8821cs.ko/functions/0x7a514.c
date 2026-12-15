// 功能：内部函数：作为内部辅助例程执行数据处理；调用 skb_dequeue、dbg_rtw_netif_receive_skb、dbg_rtw_napi_gro_receive，使用字符串 "napi_recv"，并访问全局量 LAB_0007a550，根据条件分支处理。
// 名称：FUN_0007a514
// 地址：0x7a514
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0007a514(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    piVar2 = (int *)(param_1 + 0x1334);
    do {
      if (piVar2 == (int *)*piVar2) {
        return iVar3;
      }
      iVar1 = skb_dequeue(piVar2);
      if (iVar1 == 0) {
        return iVar3;
      }
      if ((*(char *)(param_1 + 0x2fc8) == '\0') ||
         (((*(byte *)(iVar1 + 0x62) & 1) != 0 &&
          ((*(uint *)(*(int *)(iVar1 + 0xa0) + 0x20) & 0xffff) != 1)))) {
        iVar1 = dbg_rtw_netif_receive_skb
                          (*(undefined4 *)(param_1 + 0x46a4),iVar1,2,"napi_recv",0x1a4);
        if (iVar1 == 0) goto LAB_0007a550;
      }
      else {
        iVar1 = dbg_rtw_napi_gro_receive(param_1 + 0x2fe8,iVar1,2,"napi_recv",0x19d);
        if (iVar1 != 4) {
LAB_0007a550:
          iVar3 = iVar3 + 1;
        }
      }
    } while (iVar3 < param_2);
  }
  return iVar3;
}
