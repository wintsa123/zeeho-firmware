// 功能：实现 rtw_acs_get_nhm_ratio_by_ch_num：查询、读取或获取所需数据；调用 rtw_chset_search_ch、printk、chan_idx，使用字符串 "%s%sRTW: ERROR [ACS] Get NHM fail, can\'t get…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_get_nhm_ratio_by_ch_num
// 地址：0xa8968
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_acs_get_nhm_ratio_by_ch_num
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar2 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x68c);
  if (iVar2 == -1 || 0x29 < iVar2) {
    if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR [ACS] Get NHM fail, can\'t get chan_idx(CH:%d)\n",&_LC2,&_LC2,param_2,
             param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + iVar3 + 0x90);
  }
  return uVar1;
}
