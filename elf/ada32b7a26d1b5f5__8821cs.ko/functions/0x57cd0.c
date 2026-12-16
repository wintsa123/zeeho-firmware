// 功能：实现 rtw_free_xmitframe：清理、释放相关资源或注销对象；调用 warn_slowpath_null、rtw_list_insert_tail、__local_bh_enable_ip、rtw_os_check_wakup_queue、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_free_xmitframe
// 地址：0x57cd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_xmitframe(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_20 [2];

  if (param_2 == (int *)0x0) {
    return 1;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x60);
  iVar4 = param_2[0x33];
  if (iVar4 != 0) {
    param_2[0x33] = 0;
  }
  if (param_2[0x39] == 0) {
    if ((char)param_2[0x3a] == '\0') {
      iVar3 = param_1 + 0x40;
    }
    else if ((char)param_2[0x3a] == '\x01') {
      iVar3 = param_1 + 0x54;
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0xfd7);
      iVar3 = 0;
    }
    *(int *)(((uint)local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
    piVar2 = (int *)param_2[1];
    iVar1 = *param_2;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    rtw_list_insert_tail(param_2,iVar3);
    if ((char)param_2[0x3a] == '\0') {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    }
    else if ((char)param_2[0x3a] == '\x01') {
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    }
    __local_bh_enable_ip(0x57d7e,0x200);
    if (iVar3 == param_1 + 0x40) {
      rtw_os_check_wakup_queue(uVar5,(short)param_2[0x32]);
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ################## %s with alloc_addr ##################\n",&_LC1,&_LC1,
             "rtw_free_xmitframe");
    }
    local_20[0] = 0xfce;
    dbg_rtw_mfree(param_2[0x39],0xf0,1,"rtw_free_xmitframe");
  }
  if (iVar4 != 0) {
    rtw_os_pkt_complete(uVar5,iVar4);
  }
  return 1;
}
