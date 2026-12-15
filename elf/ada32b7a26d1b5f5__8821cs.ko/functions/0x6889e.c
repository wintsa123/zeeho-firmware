// 功能：实现 rtw_os_pkt_free：清理、释放相关资源或注销对象；调用 match_mstat_sniff_rules、printk、__dev_kfree_skb_any、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_pkt_free
// 地址：0x6889e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_pkt_free(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xac);
  iVar1 = match_mstat_sniff_rules(2,uVar2);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,"rtw_os_pkt_free",0x415,
           "dbg_rtw_skb_free",uVar2);
  }
  __dev_kfree_skb_any(param_1,1);
  rtw_mstat_update(2,2,uVar2);
  return;
}
