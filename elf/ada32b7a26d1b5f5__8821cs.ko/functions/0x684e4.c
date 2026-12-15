// 功能：实现 dbg_rtw_skb_clone：复制、移动或整理数据；调用 skb_clone、match_mstat_sniff_rules、printk、s、rtw_mstat_update，使用字符串 "dbg_rtw_skb_clone"，并访问全局量 LAB_00068552，根据条件分支处理。
// 名称：dbg_rtw_skb_clone
// 地址：0x684e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dbg_rtw_skb_clone(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_38;
  char *local_34;
  uint local_30;
  int local_2c;
  uint local_28;

  uVar5 = *(uint *)(param_1 + 0xac);
  uVar3 = 0x2080020;
  if ((*(uint *)(((uint)&local_38 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar3 = 0x24000c0;
  }
  iVar1 = skb_clone(param_1,uVar3);
  if (iVar1 == 0) {
    uVar4 = 0;
    uVar3 = 1;
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0xac);
    if (uVar4 < uVar5) {
      uVar3 = 0;
    }
    else {
      iVar2 = match_mstat_sniff_rules(param_2,uVar4);
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_00068552;
      uVar3 = 0;
    }
  }
  if (3 < rtw_drv_log_level) {
    local_34 = "dbg_rtw_skb_clone";
    local_38 = param_4;
    local_30 = uVar5;
    local_2c = iVar1;
    local_28 = uVar4;
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%u), skb_cl:%p, cl_truesize=%u\n",&_LC0,&_LC0,param_3);
  }
LAB_00068552:
  rtw_mstat_update(param_2,uVar3,uVar4);
  return iVar1;
}
