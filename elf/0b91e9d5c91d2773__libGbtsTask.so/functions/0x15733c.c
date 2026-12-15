// 功能：实现 CsrBtOpcSecurityOutReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、ap_get_module、CsrBtScSetSecOutLevel、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBtOpcSecurityOutReqHandler
// 地址：0x15733c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtOpcSecurityOutReqHandler(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar2 = *(undefined2 *)(param_2 + 4);
  *puVar3 = 0x8007;
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar5 = 0xe4;
  }
  else {
    uVar5 = 100;
  }
  uVar2 = CsrBtScSetSecOutLevel(param_1 + 8,uVar2,0,uVar5,0,1);
  puVar3[1] = uVar2;
  puVar3[2] = 0x24;
  CsrSchedMessagePut(*(undefined2 *)(param_2 + 2),0x107,puVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
