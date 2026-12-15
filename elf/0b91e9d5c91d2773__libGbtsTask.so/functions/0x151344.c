// 功能：实现 CsrBtPacHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrGeneralExceptionWithInfo、CsrBtPacFreeDownstreamMessageContents、CsrBtPacCmSdsRegistertCfmHandler、ObexUtilCmMsgHandler，使用字符串 "unhandled CSR_BT_PAC_PRIM"，并访问全局量 PTR_CsrBtPacConnectReqHandler_004664b0，根据条件分支处理。
// 名称：CsrBtPacHandler
// 地址：0x151344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacHandler(int *param_1)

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
  if (local_22 == 0x122) {
    uVar2 = (uint)*local_20;
    if (uVar2 < 0xf) {
      iVar3 = (*(code *)(&PTR_CsrBtPacConnectReqHandler_004664b0)[uVar2])(iVar3,local_20);
      if (iVar3 != 1) goto LAB_0015139c;
      uVar2 = (uint)*puVar1;
    }
    CsrGeneralExceptionWithInfo
              (&DAT_00311b90,0,uVar2,"unhandled CSR_BT_PAC_PRIM",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/pbap/pac/code/csr_bt_pac_handler.c"
               ,0x74);
    CsrBtPacFreeDownstreamMessageContents(local_22,local_20);
  }
  else if (local_22 != -1) {
    if (local_22 == 0x104) {
      if (*local_20 == 0x8107) {
        CsrBtPacCmSdsRegistertCfmHandler(iVar3);
      }
      else {
        iVar3 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar3 + 4),&local_20);
        if (iVar3 == 1) {
          CsrGeneralExceptionWithInfo
                    (&DAT_00311b90,0,*local_20,"Unhandled CSR_BT_CM_PRIM",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/pbap/pac/code/csr_bt_pac_handler.c"
                     ,0x8f);
          CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
        }
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_00311b90,local_22,0,"PAC Unknown event type \n",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/pbap/pac/code/csr_bt_pac_handler.c"
                 ,0x9c);
    }
  }
LAB_0015139c:
  CsrPmemFree(local_20);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"free msg");
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
