// 功能：实现 CsrBtOpsSecurityInReqHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecInLevel、CsrPmemAlloc、CsrSchedMessagePut、ObexUtilServChangeIncomingSecurity，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBtOpsSecurityInReqHandler
// 地址：0x1581ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtOpsSecurityInReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_2 + 4);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar6 = 100;
  }
  else {
    uVar6 = 0x74;
  }
  uVar3 = CsrBtScSetSecInLevel(param_1 + 8,uVar1,0,uVar6,0,1);
  uVar1 = *(undefined2 *)(param_2 + 2);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  puVar5[1] = uVar3;
  *puVar5 = 0x8008;
  puVar5[2] = 0x24;
  CsrSchedMessagePut(uVar1,0x106,puVar5);
  ObexUtilServChangeIncomingSecurity(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
