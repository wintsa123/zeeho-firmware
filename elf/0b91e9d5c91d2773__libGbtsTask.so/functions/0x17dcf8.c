// 功能：实现 CsrBtHfAtCcwaSend：设置、写入或发送数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+CCWA=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtCcwaSend
// 地址：0x17dcf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtCcwaSend(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+CCWA=?\r");
  if (param_2 == 0) {
    *(undefined1 *)(iVar2 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0x31;
  }
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 9;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
