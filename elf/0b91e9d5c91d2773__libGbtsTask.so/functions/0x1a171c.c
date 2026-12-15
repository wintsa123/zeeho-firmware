// 功能：实现 CsrBtCmSmRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 dm_sm_register_req、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理。
// 名称：CsrBtCmSmRegisterReqHandler
// 地址：0x1a171c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmRegisterReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  dm_sm_register_req(CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(iVar2 + 2),*(undefined2 *)(iVar2 + 4),
                     *(undefined1 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 8),
                     *(undefined2 *)(iVar2 + 10),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
