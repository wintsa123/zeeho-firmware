// 功能：实现 CsrBtSdDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrPmemFree、CsrBtUtilSdcRfcDeinit、CsrCmnListDeinit，使用字符串 "Unknown PRIM In deinit"，并访问全局量 LAB_0018fdee，根据条件分支处理。
// 名称：CsrBtSdDeinit
// 地址：0x18fd0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdDeinit(undefined4 *param_1)

{
  int iVar1;
  ushort local_32;
  undefined4 local_30;
  int local_2c;

  param_1 = (undefined4 *)*param_1;
  local_2c = __stack_chk_guard;
  local_30 = 0;
  local_32 = 0;
  iVar1 = CsrMessageQueuePop(param_1 + 3,&local_32,&local_30);
  do {
    if ((iVar1 == 0) && (iVar1 = CsrSchedMessageGet(&local_32,&local_30), iVar1 == 0)) {
      CsrPmemFree(param_1[0x26]);
      CsrPmemFree(param_1[0x28]);
      CsrPmemFree(param_1[0x21]);
      CsrBtUtilSdcRfcDeinit(param_1 + 0x24);
      CsrCmnListDeinit(param_1 + 5);
      CsrCmnListDeinit(param_1 + 0x12);
      CsrPmemFree(param_1);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (local_32 == 0x11e) {
      CsrBtSdFreeDownstreamMessageContents(0x11e,local_30);
    }
    else if (local_32 < 0x11f) {
      if (local_32 == 0x102) {
        CsrBtScFreeUpstreamMessageContents(0x102,local_30);
      }
      else if (local_32 == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_30);
      }
      else {
LAB_0018fdee:
        CsrGeneralExceptionWithInfo
                  (&DAT_00315238,0,local_32,"Unknown PRIM In deinit",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x22f);
      }
    }
    else if (local_32 == 0x131) {
      CsrBtGattFreeUpstreamMessageContents(0x131,*param_1);
    }
    else if (local_32 != 0xffff) goto LAB_0018fdee;
    CsrPmemFree(local_30);
    iVar1 = CsrMessageQueuePop(param_1 + 3,&local_32,&local_30);
  } while( true );
}
