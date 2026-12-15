// 功能：实现 CsrBtCmScRejectedForSecurityReasonMsgSend：设置、写入或发送数据；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Goc_BT_CM_CONNECTION_REJ_SECURITY_IND"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmScRejectedForSecurityReasonMsgSend
// 地址：0x1a1778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScRejectedForSecurityReasonMsgSend
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Goc_BT_CM_CONNECTION_REJ_SECURITY_IND");
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar2 + 6) = param_4;
  *puVar2 = 0x8707;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x5ba),0x104,puVar2);
  return;
}
