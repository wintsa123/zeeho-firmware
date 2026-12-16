// 功能：实现 CsrBtAppTransportSetTask：设置、写入或发送数据；调用 block、ap_is_log_enable、get_log_level、__android_log_print、exit，使用字符串 "*** Unhandled transport type: %d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAppTransportSetTask
// 地址：0x1401a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140206) */

void CsrBtAppTransportSetTask(int param_1)

{
  int iVar1;

  if (param_1 == 1) {
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreBcspInit;
  }
  else {
    if (param_1 != 3) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"*** Unhandled transport type: %d\n",param_1);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreH4Init;
  }
  return;
}
