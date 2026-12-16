// 功能：实现 rfc_send_modem_status_req：设置、写入或发送数据；调用 rfc_create_modem_status_cmdrsp、rfc_timer_start、__stack_chk_fail、L2CA_DataWriteReqEx，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_modem_status_req
// 地址：0x281b24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_modem_status_req(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char in_NG;
  undefined1 auStack_94 [128];

  if (in_NG == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
    param_2 = param_2 << 2;
  }
  *(undefined4 *)((int)register0x00000054 + -0x14) = param_4;
  *(int *)((int)register0x00000054 + -8) = __stack_chk_guard;
  uVar1 = rfc_create_modem_status_cmdrsp(param_1,0,param_2 | 3,param_3);
  rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x20,1);
  if (*(int *)((int)register0x00000054 + -8) != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar1);
  return;
}
