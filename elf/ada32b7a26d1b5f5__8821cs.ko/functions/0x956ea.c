// 功能：实现 rtw_get_sta_tx_stat：查询、读取或获取所需数据；调用 printk、rtw_sctx_init、_rtw_memcpy、rtw_reqtxrpt_cmd、rtw_sctx_wait，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_sta_tx_stat
// 地址：0x956ea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_sta_tx_stat(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  int local_30;

  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (*(int *)(param_1 + 0x465c) == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0xf;
    }
    else {
      printk("%s%sRTW: Not support.\n",&_LC2,&_LC2);
      uVar2 = 0xf;
    }
  }
  else if (*(int *)(iVar3 + 0x1748) == 0) {
    rtw_sctx_init(auStack_38,0x3c);
    *(undefined1 **)(iVar3 + 0x1748) = auStack_38;
    _rtw_memcpy(iVar3 + 0x1740,param_3,6);
    *(undefined1 *)(iVar3 + 0x1746) = *(undefined1 *)(param_1 + 0x47dc);
    iVar1 = rtw_reqtxrpt_cmd(param_1,param_2);
    if (iVar1 == 1) {
      rtw_sctx_wait(auStack_38,"rtw_get_sta_tx_stat");
      uVar2 = 1;
    }
    else if (rtw_drv_log_level < 3) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: WARN rtw_reqtxrpt_cmd fail\n",&_LC2,&_LC2);
      uVar2 = 0;
    }
    *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
    *(undefined4 *)(iVar3 + 0x1748) = 0;
    __local_bh_enable_ip(0x957d4,0x200);
    if ((iVar1 == 1) && (local_30 != 0)) {
      if (rtw_drv_log_level < 3) {
        uVar2 = 0;
      }
      else {
        printk("%s%sRTW: WARN wait for C2H timeout, operation abort!!\n",&_LC2,&_LC2);
        uVar2 = 0;
      }
    }
    _rtw_memset(iVar3 + 0x1740,0,6);
    *(undefined1 *)(iVar3 + 0x1746) = 1;
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0x10;
  }
  else {
    printk("%s%sRTW: sta tx stat is processing.\n",&_LC2,&_LC2);
    uVar2 = 0x10;
  }
  return uVar2;
}
