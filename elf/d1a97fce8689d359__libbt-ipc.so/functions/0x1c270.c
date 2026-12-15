// 功能：实现 BTAudioMgr_SendCmd_getAvrcpPlayStatus：设置、写入或发送数据；调用 cmd_write、__stack_chk_fail，使用字符串 "VI"，根据条件分支处理。
// 名称：BTAudioMgr_SendCmd_getAvrcpPlayStatus
// 地址：0x1c270
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_getAvrcpPlayStatus(BTAddr_ *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write(param_1,"VI",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
