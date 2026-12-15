// 功能：实现 dm_acl_callback_opened：处理相关业务逻辑；调用 dm_sm_acl_opened、send_dm_acl_opened_ind、CH_ConnectInd、dm_sync_acl_opened、__stack_chk_fail，使用字符串 "%s default_hci_lp:0x%x"，并访问全局量 DAT_0047f356，根据条件分支处理。
// 名称：dm_acl_callback_opened
// 地址：0x2641bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_callback_opened(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  dm_sm_acl_opened();
  send_dm_acl_opened_ind(param_1,param_2);
  CH_ConnectInd(param_1,param_2);
  dm_sync_acl_opened(param_1,param_2);
  iVar2 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((param_2 == 0) && ((*(ushort *)(param_1 + 0x1a) & 0x1c) == 0)) {
    sVar1 = DAT_0047f356;
    if ((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x10) < 0) {
      sVar1 = DAT_0047f354;
    }
    if (sVar1 != 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s default_hci_lp:0x%x","dm_policy_acl_opened",sVar1);
      }
      iVar3 = __stack_chk_guard;
      *(short *)(param_1 + 0xa8) = sVar1;
      *(short *)(param_1 + 0xaa) = sVar1;
      if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      FUN_0025e6c8(param_1 + 0xc,sVar1,2);
      return;
    }
  }
  return;
}
