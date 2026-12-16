// 功能：实现 sm_pairing_ltk_req：处理相关业务逻辑；调用 dm_acl_find_by_handle、sm_find_by_handle、sm_is_buf_zero、dm_sm_get_enc_key、sm_send_key_request，根据条件分支处理。
// 名称：sm_pairing_ltk_req
// 地址：0x269cd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pairing_ltk_req(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  ushort local_2c;
  ushort local_2a;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = dm_acl_find_by_handle();
  if (iVar1 != 0) {
    iVar2 = sm_find_by_handle(param_1);
    if ((iVar2 == 0) || (-1 < (int)((uint)*(ushort *)(iVar2 + 6) << 0x1a))) {
      if ((param_3 == 0) && (iVar2 = sm_is_buf_zero(param_2,8), iVar2 != 0)) {
        psVar3 = (short *)dm_sm_get_enc_key(iVar1 + 8);
        if ((psVar3 == (short *)0x0) ||
           ((*psVar3 != 0 || (iVar2 = sm_is_buf_zero(psVar3 + 1,8), iVar2 == 0)))) {
          sm_send_key_request(iVar1 + 8,0x4008,2,0);
        }
        else {
          sm_send_hci_long_term_key_request_reply(param_1,psVar3 + 5);
        }
      }
      else {
        CsrBtMemCpyPack(&local_2c,param_2,4);
        smcb[0x34] = ((byte)(local_2a ^ local_2c) & 0xf) + 1;
        smcb[0x35] = (undefined1)(((local_2a ^ local_2c) & 0x1f) >> 4);
        smcb._50_2_ = 0;
        sm_aes_recreate_ltk(param_3,&local_2c,param_1);
      }
    }
    else {
      sm_send_hci_long_term_key_request_reply(param_1,iVar2 + 0xe);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
