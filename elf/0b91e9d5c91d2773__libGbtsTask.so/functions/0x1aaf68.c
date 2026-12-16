// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCmL2CaConnectCfmErrorHandler、CsrBtCmL2capAcceptFailClearing、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001aaf68
// 地址：0x1aaf68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001aaf68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 4);
  if (iVar2 == 0xf) {
    CsrBtCmL2CaConnectCfmErrorHandler();
    return;
  }
  if (iVar2 == 0x11) {
    CsrBtCmL2capAcceptFailClearing(param_1,*(int *)(param_2 + 0xc));
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmL2CaAutoConnectCfmErrorHandler",0x427);
    }
    if (iVar1 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0,0,*(undefined2 *)(param_1 + 8),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_connect_handler.c"
               ,0x42f);
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
