// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_zmalloc、printk、id、rtw_sctx_init，使用字符串 "init_halmac_event_with_waittime"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b7504
// 地址：0xb7504
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_000b7504(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2 * 0x14;
  if (*(int *)(*(int *)(param_1 + 0xce4) + iVar1) == 0) {
    iVar2 = dbg_rtw_zmalloc(0x18,1,"init_halmac_event_with_waittime",0x28d);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  else {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: id(%d) sctx is not NULL!!\n",&_LC1,&_LC1,
             "init_halmac_event_with_waittime",param_2);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xce4) + iVar1);
    *(undefined4 *)(*(int *)(param_1 + 0xce4) + iVar1) = 0;
  }
  rtw_sctx_init(iVar2,param_5);
  *(undefined4 *)(*(int *)(param_1 + 0xce4) + iVar1 + 4) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0xce4) + iVar1 + 8) = param_4;
  *(undefined4 *)(*(int *)(param_1 + 0xce4) + iVar1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xce4) + iVar1 + 0x10) = 0;
  *(int *)(*(int *)(param_1 + 0xce4) + iVar1) = iVar2;
  return 0;
}
