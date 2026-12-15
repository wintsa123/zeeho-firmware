// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、CsrBtCml2caDisconnectReq_struct，使用字符串 "obexUtilReleaseTransportConnection"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0015b254
// 地址：0x15b254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b254(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar3 = *(char *)(param_1 + 0x10);
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x3126a8,"obexUtilReleaseTransportConnection",
                        *(undefined1 *)(param_1 + 0x10));
    cVar3 = *(char *)(param_1 + 0x10);
  }
  if (cVar3 == '\x02') {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 0) {
      CsrSchedTimerCancel(*(int *)(param_1 + 0x2c),0);
      cVar3 = *(char *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (cVar3 != '\x04') {
      *(undefined1 *)(param_1 + 0x10) = 2;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x3126b4,"obexUtilReleaseTransportConnection",
                          *(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 2));
    }
    if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
      CsrBtCml2caDisconnectReq_struct(*(int *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 2));
    }
    else {
      CsrBtCmDisconnectReq_struct();
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
