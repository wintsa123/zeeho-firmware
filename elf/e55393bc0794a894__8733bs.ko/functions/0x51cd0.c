// 功能：实现 ap_free_sta：清理、释放相关资源或注销对象；调用 send_delba、issue_deauth、wakeup_sta_to_xmit、_rtw_mfree、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ap_free_sta
// 地址：0x51cd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ap_free_sta(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20 [2];

  uVar1 = 0;
  if (param_2 != 0) {
    if (param_3 != 0) {
      iVar2 = param_2 + 0x21;
      send_delba(param_1,0,iVar2);
      send_delba(param_1,1,iVar2);
      if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
        issue_deauth(param_1,iVar2,param_4);
      }
      if ((*(uint *)(param_2 + 0x220) & 4) != 0) {
        wakeup_sta_to_xmit(param_1,param_2,1);
      }
    }
    *(undefined1 *)(param_2 + 0xb70) = 0;
    *(undefined1 *)(param_2 + 0xb71) = 0;
    *(int *)(((uint)local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xfefffffe;
    if ((*(int *)(param_2 + 0xd00) != 0) && (*(int *)(param_2 + 0xcfc) != 0)) {
      _rtw_mfree();
      *(undefined4 *)(param_2 + 0xcfc) = 0;
      *(undefined4 *)(param_2 + 0xd00) = 0;
    }
    if ((*(int *)(param_2 + 0xd04) != 0) && (*(int *)(param_2 + 0xd08) != 0)) {
      _rtw_mfree();
      *(undefined4 *)(param_2 + 0xd04) = 0;
      *(undefined4 *)(param_2 + 0xd08) = 0;
    }
    __local_bh_enable_ip(0x51d40,0x200);
    if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
      rtw_cfg80211_indicate_sta_disassoc(param_1,param_2 + 0x21,param_4);
    }
    uVar1 = bss_cap_update_on_sta_leave(param_1,param_2);
    local_20[0] = 0;
    report_del_sta_event(param_1,param_2 + 0x21,param_4,param_5);
    rtw_clearstakey_cmd(param_1,param_2,param_5);
  }
  return uVar1;
}
