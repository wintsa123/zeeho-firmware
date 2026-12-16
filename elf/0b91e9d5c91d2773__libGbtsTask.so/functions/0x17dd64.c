// 功能：实现 CsrBtHfAtClipSend：设置、写入或发送数据；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+CLIP=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtClipSend
// 地址：0x17dd64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtClipSend(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+CLIP=?\r");
  if (param_2 == 0) {
    *(undefined1 *)(iVar2 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0x31;
  }
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
