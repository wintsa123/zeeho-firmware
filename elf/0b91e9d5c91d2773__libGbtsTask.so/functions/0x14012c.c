// 功能：实现 CsrBtAppTransportSetDefault：设置、写入或发送数据；调用 ap_get_serial_port、__stack_chk_fail、strcpy，按多分支选择处理路径。
// 名称：CsrBtAppTransportSetDefault
// 地址：0x14012c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppTransportSetDefault(undefined4 param_1)

{
  int iVar1;
  char *__src;

  iVar1 = __stack_chk_guard;
  if (casira_ComPort[0] == '\0') {
    switch(param_1) {
    case 1:
    case 3:
    case 6:
    case 7:
      __src = (char *)ap_get_serial_port();
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      strcpy(casira_ComPort,__src);
      return;
    case 2:
      casira_ComPort._0_4_ = 0x7665642f;
      casira_ComPort._4_4_ = 0x7574622f;
      casira_ComPort._8_2_ = 0x6273;
      casira_ComPort[10] = 0;
    }
  }
  return;
}
