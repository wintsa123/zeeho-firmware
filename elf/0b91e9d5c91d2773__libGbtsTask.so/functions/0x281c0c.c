// 功能：实现 rfc_handle_modem_status_req：解析输入并执行相应处理流程；调用 rfc_find_chan_by_id、rfc_send_msc_cfm、rfc_is_timer_running、rfc_validate_msc_params、rfc_send_modem_status_req，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_modem_status_req
// 地址：0x281c0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_modem_status_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 local_1d;
  int local_1c;

  local_1d = *(undefined1 *)(param_2 + 5);
  local_1c = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  iVar1 = param_1[2];
  if ((iVar1 == 0) || (*(char *)(iVar1 + 6) != '\a')) {
    rfc_send_msc_cfm(*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 2),0x1008);
  }
  else {
    iVar1 = rfc_is_timer_running(*(undefined4 *)(iVar1 + 0x20));
    if (iVar1 == 0) {
      iVar1 = rfc_validate_msc_params
                        (*(undefined2 *)(param_1[1] + 0x34),*(undefined1 *)(param_2 + 4),&local_1d);
      if (iVar1 == 0) {
        rfc_send_msc_cfm(*(undefined2 *)(param_1[2] + 4),*(undefined2 *)(param_2 + 2),0x100b);
      }
      else {
        rfc_send_modem_status_req
                  (param_1,*(undefined1 *)(param_1[2] + 7),*(undefined1 *)(param_2 + 4),local_1d);
        rfc_update_msc_fc_status
                  (param_1[2] + 0x34,*(undefined2 *)(param_1[1] + 0x34),0x1000,
                   *(undefined1 *)(param_2 + 4));
      }
    }
    else {
      rfc_queue_prim(*param_1,param_2,6);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
