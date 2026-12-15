// 功能：实现 rtw_os_recvframe_duplicate_skb：处理相关业务逻辑；调用 printk、dbg_rtw_skb_copy，使用字符串 "%s%sRTW: %s [WARN] skb == NULL, drop frag fra…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_recvframe_duplicate_skb
// 地址：0x7a5ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recvframe_duplicate_skb(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: %s [WARN] skb == NULL, drop frag frame\n",&_LC0,&_LC0,
             "rtw_os_recvframe_duplicate_skb",param_4);
      uVar2 = 0;
    }
  }
  else {
    iVar1 = dbg_rtw_skb_copy(param_3,2,"rtw_os_recvframe_duplicate_skb",0x1d);
    if (iVar1 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar2 = 0;
      }
      else {
        printk("%s%sRTW: %s [WARN] rtw_skb_copy fail , drop frag frame\n",&_LC0,&_LC0,
               "rtw_os_recvframe_duplicate_skb",param_4);
        uVar2 = 0;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x46a4);
      *(int *)(param_2 + 8) = iVar1;
      *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(iVar1 + 0xa4);
      *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(iVar1 + 0xa8);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(iVar1 + 0xa0);
      *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(iVar1 + 0x9c);
      *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(iVar1 + 0x54);
      uVar2 = 1;
    }
  }
  return uVar2;
}
