// 功能：实现 CsrBtOpcHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrStateEventExceptionWithInfo、CsrBtOpcFreeDownstreamMessageContents、ObexUtilCmMsgHandler、CsrBtCmFreeUpstreamMessageContents，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_00156a92，根据条件分支处理。
// 名称：CsrBtOpcHandler
// 地址：0x156a28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcHandler(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short local_22;
  ushort *local_20;
  int local_1c;

  iVar4 = *param_1;
  local_20 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  iVar2 = CsrSchedMessageGet(&local_22,&local_20);
  puVar1 = local_20;
  if (iVar2 == 0) goto LAB_00156a92;
  if (local_22 == 0x107) {
    uVar3 = (uint)*local_20;
    if (uVar3 < 10) {
      iVar2 = (*(code *)(&PTR_CsrBtOpcConnectReqHandler_0046657c)[uVar3])(iVar4,local_20);
      if (iVar2 != 1) goto LAB_00156a8e;
      uVar3 = (uint)*puVar1;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_00312220,local_22,uVar3,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
               ,0x54);
    CsrBtOpcFreeDownstreamMessageContents(0x107,local_20);
  }
  else if (local_22 != -1) {
    if (local_22 == 0x104) {
      iVar2 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar4 + 0xc),&local_20);
      if (iVar2 == 1) {
        CsrStateEventExceptionWithInfo
                  (&DAT_00312220,local_22,*local_20,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
                   ,0x66);
        CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_00312220,local_22,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/opp/opc/code/csr_bt_opc_handler.c"
                 ,0x74);
    }
  }
LAB_00156a8e:
  CsrPmemFree(local_20);
LAB_00156a92:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
