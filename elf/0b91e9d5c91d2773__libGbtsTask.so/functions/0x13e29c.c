// 功能：实现 CsrBtAppTaskInitFw：初始化、分配或创建对象并建立所需关联；调用 CsrSchedRegisterTask、__stack_chk_fail，使用字符串 "CSR_BCCMD"，根据条件分支处理。
// 名称：CsrBtAppTaskInitFw
// 地址：0x13e29c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppTaskInitFw(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrSchedRegisterTask
            (&CSR_BCCMD_IFACEQUEUE,CsrBccmdInit,CsrBccmdDeinit,CsrBccmdHandler,"CSR_BCCMD",param_1,0
            );
  CsrSchedRegisterTask
            (&CSR_TM_BLUECORE_IFACEQUEUE,CSR_TM_BLUECORE_TRANSPORT_INIT,CsrTmBlueCoreDeinit,
             CsrTmBlueCoreHandler,"CSR_TM_BLUECORE",param_1,0);
  CsrSchedRegisterTask(&CSR_HQ_IFACEQUEUE,CsrHqInit,CsrHqDeinit,CsrHqHandler,"CSR_HQ",param_1,0);
  CsrSchedRegisterTask(&CSR_AM_IFACEQUEUE,CsrAmInit,CsrAmDeinit,CsrAmHandler,"CSR_AM",param_1,0);
  CsrSchedRegisterTask
            (&CSR_HCI_IFACEQUEUE,CsrHciInit,CsrHciDeinit,CsrHciHandler,"CSR_HCI",param_1,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
