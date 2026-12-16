// 功能：实现 CsrBtCmDmHciModeChangeReqMsgSend：设置、写入或发送数据；调用 dm_hci_exit_sniff_mode、dm_hci_exit_park_mode、CsrBtCmDmHciModeChangeFromActive、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciModeChangeReqMsgSend
// 地址：0x19e558
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciModeChangeReqMsgSend
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,char param_5)

{
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  *(undefined4 *)(param_1 + 0x78) = 1;
  *(undefined1 *)(param_1 + 0x30) = param_4;
  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  if (param_5 == '\x02') {
    dm_hci_exit_sniff_mode(&local_28,0);
  }
  else if (param_5 == '\x03') {
    dm_hci_exit_park_mode(&local_28,0);
  }
  else {
    CsrBtCmDmHciModeChangeFromActive(param_1,param_2,param_3);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
