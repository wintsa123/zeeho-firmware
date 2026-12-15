// 功能：实现 CsrBtCmDmSmAccessReqMsgSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmSmAccessReqMsgSend
// 地址：0x1b1784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmAccessReqMsgSend(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x3182a8);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x42;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar3);
  return;
}
