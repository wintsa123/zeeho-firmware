// 功能：发送 dm_sm_common。
// 名称：send_dm_sm_common
// 地址：0x266388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_sm_common(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    tbdaddr_copy(param_1 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(param_1);
  return;
}
