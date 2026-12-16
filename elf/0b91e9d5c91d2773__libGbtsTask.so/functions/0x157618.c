// 功能：实现 CsrBtOpsHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrStateEventExceptionWithInfo、CsrBtOpsFreeDownstreamMessageContents、ObexUtilCmMsgHandler、CsrBtCmFreeUpstreamMessageContents，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 PTR_CsrBtOpsActivate…
// 名称：CsrBtOpsHandler
// 地址：0x157618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsHandler(int *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  short local_22;
  ushort *local_20;
  int local_1c;

  iVar3 = *param_1;
  local_20 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  CsrSchedMessageGet(&local_22,&local_20);
  puVar1 = local_20;
  if (local_22 == 0x106) {
    uVar2 = (uint)*local_20;
    if (uVar2 < 9) {
      iVar3 = (*(code *)(&PTR_CsrBtOpsActivateReqHandler_004665a4)[uVar2])(iVar3,local_20);
      if (iVar3 != 1) goto LAB_0015767c;
      uVar2 = (uint)*puVar1;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_003122b4,local_22,uVar2,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/ops/code/csr_bt_ops_handler.c"
               ,0x8c);
    CsrBtOpsFreeDownstreamMessageContents(local_22,local_20);
  }
  else if (local_22 != -1) {
    if (local_22 == 0x104) {
      iVar3 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar3 + 4),&local_20);
      if (iVar3 == 1) {
        CsrStateEventExceptionWithInfo
                  (&DAT_003122b4,local_22,*puVar1,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/ops/code/csr_bt_ops_handler.c"
                   ,0x9b);
        CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_003122b4,local_22,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/ops/code/csr_bt_ops_handler.c"
                 ,0xa9);
    }
  }
LAB_0015767c:
  CsrPmemFree(local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
