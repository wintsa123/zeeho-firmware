// 功能：实现 rtw_os_alloc_msdu_pkt：初始化、分配或创建对象并建立所需关联；调用 dbg_rtw_skb_alloc、dbg_rtw_skb_clone、printk、s、rtw_skb_clone，使用字符串 "rtw_os_alloc_msdu_pkt"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_alloc_msdu_pkt
// 地址：0x7a8e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_os_alloc_msdu_pkt
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,ushort param_5,
              int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_22 [3];

  uVar3 = (uint)param_5;
  iVar1 = dbg_rtw_skb_alloc(uVar3 + 0xe,2,"rtw_os_alloc_msdu_pkt",0x15b);
  if (iVar1 == 0) {
    iVar1 = dbg_rtw_skb_clone(*(undefined4 *)(param_1 + 8),2,"rtw_os_alloc_msdu_pkt",0x163);
    if (iVar1 == 0) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s(): rtw_skb_clone() Fail!!!\n",&_LC0,&_LC0,"rtw_os_alloc_msdu_pkt");
      return 0;
    }
    *(int *)(iVar1 + 0xa8) = param_4;
    *(uint *)(iVar1 + 0x54) = uVar3;
    *(uint *)(iVar1 + 0x9c) = param_4 + uVar3;
  }
  else {
    *(int *)(iVar1 + 0xa8) = *(int *)(iVar1 + 0xa8) + 0xe;
    *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 0xe;
    uVar2 = skb_put(iVar1,uVar3);
    _rtw_memcpy(uVar2,param_4,uVar3);
  }
  if (param_6 == 0) {
    local_22[0] = (ushort)((*(uint *)(iVar1 + 0x54) & 0xff) << 8) |
                  (ushort)(*(uint *)(iVar1 + 0x54) >> 8) & 0xff;
    uVar2 = skb_push(iVar1,2);
    _rtw_memcpy(uVar2,local_22,2);
    uVar2 = skb_push(iVar1,6);
    _rtw_memcpy(uVar2,param_3,6);
    uVar2 = skb_push(iVar1,6);
    _rtw_memcpy(uVar2,param_2,6);
  }
  else {
    skb_pull(iVar1,6);
    uVar2 = skb_push(iVar1,6);
    _rtw_memcpy(uVar2,param_3,6);
    uVar2 = skb_push(iVar1,6);
    _rtw_memcpy(uVar2,param_2,6);
  }
  return iVar1;
}
