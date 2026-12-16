// 功能：实现 OnProbeRsp：处理相关业务逻辑；调用 _rtw_memcmp、issue_p2p_provision_request、printk、issue_p2p_GO_request、issue_p2p_invitation_request，使用字符串 "%s%sRTW: [%s] P2P State is GONEGO ING! "，根据条件分支处理，读写参数对象字段。
// 名称：OnProbeRsp
// 地址：0x3704c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnProbeRsp(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xac);
  iVar2 = *(int *)(param_1 + 0x43e4);
  if (iVar2 == 6) {
    if ((*(char *)(param_1 + 0x41d4) == '\x01') &&
       (iVar2 = _rtw_memcmp(param_1 + 0x41ce,iVar3 + 10,6), iVar2 != 0)) {
      if (*(uint *)(param_1 + 0x43dc) == 2) {
        *(undefined1 *)(param_1 + 0x41d4) = 0;
        issue_p2p_provision_request
                  (param_1,param_1 + 0x41a8,*(undefined1 *)(param_1 + 0x41a4),param_1 + 0x41c8);
      }
      else if ((*(uint *)(param_1 + 0x43dc) & 0xfffffffd) == 1) {
        *(undefined1 *)(param_1 + 0x41d4) = 0;
        issue_p2p_provision_request(param_1,0,0,param_1 + 0x41c8);
      }
    }
  }
  else {
    if (iVar2 == 9) {
      if (*(char *)(param_1 + 0x43a4) == '\x01') {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] P2P State is GONEGO ING!\n",&_LC1,&_LC1,"OnProbeRsp");
        }
        iVar2 = _rtw_memcmp(param_1 + 0x439e,iVar3 + 10,6);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x43a4) = 0;
          issue_p2p_GO_request(param_1,param_1 + 0x439e);
        }
      }
    }
    else if ((iVar2 == 0xf) && (*(char *)(param_1 + 0x41e3) == '\x01')) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] P2P_STATE_TX_INVITE_REQ!\n",&_LC1,&_LC1,"OnProbeRsp");
      }
      iVar2 = _rtw_memcmp(param_1 + 0x420b,iVar3 + 10,6);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x41e3) = 0;
        issue_p2p_invitation_request(param_1,param_1 + 0x420b);
      }
    }
    if ((*(char *)(param_1 + 0x740) == '\x04') || ((~*(uint *)(param_1 + 0x18) & 0x201) == 0)) {
      uVar1 = get_my_bssid(param_1 + 0xb86);
      iVar2 = _rtw_memcmp(iVar3 + 0x10,uVar1,6);
      if ((iVar2 != 0) &&
         (((*(uint *)(param_1 + 0xa5c) & 0x4003) == 0x4002 &&
          (iVar2 = rtw_check_bcn_info(param_1,iVar3,*(undefined4 *)(param_2 + 0xa4)), iVar2 == 0))))
      {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: %s(%s) ap has changed, disconnect now\n",&_LC1,&_LC1,"OnProbeRsp",
                 *(undefined4 *)(param_1 + 0x46a4));
        }
        receive_disconnect(param_1,param_1 + 0xb8a,0);
      }
      rtw_mi_report_survey_event(param_1,param_2);
    }
  }
  return 1;
}
