// 功能：实现 sdc_terminate_primitive_req：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：sdc_terminate_primitive_req
// 地址：0x283db8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_terminate_primitive_req(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_1;
  *puVar3 = 0x706;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(SDP_IFACEQUEUE,7,puVar3);
  return;
}
