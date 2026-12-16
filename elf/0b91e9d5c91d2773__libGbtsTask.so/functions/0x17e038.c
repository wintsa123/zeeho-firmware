// 功能：实现 CsrBtHfAtBinpSend：设置、写入或发送数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+BINP=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtBinpSend
// 地址：0x17e038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtBinpSend(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+BINP=?\r");
  *(char *)(iVar2 + 8) = param_2 + '0';
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x12;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
