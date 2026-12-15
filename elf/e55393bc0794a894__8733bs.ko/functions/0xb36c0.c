// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_skb_alloc、printk，使用字符串 "%s%sRTW: WARN %s: alloc_skb fail! size=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b36c0
// 地址：0xb36c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000b36c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _rtw_skb_alloc(param_2 + 8);
  if (iVar1 == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: alloc_skb fail! size=%d\n",&_LC0,&_LC0,"alloc_recvbuf_skb",
             param_2 + 8);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x463c);
    iVar2 = 8 - (*(uint *)(iVar1 + 0xa8) & 7);
    *(uint *)(iVar1 + 0xa8) = *(uint *)(iVar1 + 0xa8) + iVar2;
    *(int *)(iVar1 + 0x9c) = iVar2 + *(int *)(iVar1 + 0x9c);
    *(int *)(param_1 + 0x2c) = iVar1;
  }
  return iVar1;
}
