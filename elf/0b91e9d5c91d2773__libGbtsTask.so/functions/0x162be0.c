// 功能：实现 CsrBtAvSecurityOutHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecOutLevel、__stack_chk_fail、CsrPmemAlloc、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSecurityOutHandler
// 地址：0x162be0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSecurityOutHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  uVar3 = *(undefined2 *)(iVar7 + 4);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  else {
    uVar6 = 100;
  }
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0x78c,uVar3,0,uVar6,0x8000,0x8001);
  iVar4 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar5[2] = 0x14;
  puVar5[1] = uVar3;
  *puVar5 = 0x8021;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(uVar1,puVar5);
  return;
}
