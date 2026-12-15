// 功能：实现 CsrBtAvrcpSecurityOutReqHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecOutLevel、__stack_chk_fail、CsrPmemAlloc、CsrBtAvrcpMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpSecurityOutReqHandler
// 地址：0x16b480
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(iVar7 + 8);
  if (iVar5 << 0x1f < 0) {
    uVar3 = *(undefined2 *)(iVar7 + 4);
    iVar5 = ap_get_module();
    if (iVar5 - 0x8701U < 4) {
      uVar6 = 100;
    }
    else {
      uVar6 = 0x74;
    }
    uVar3 = CsrBtScSetSecOutLevel(param_1 + 0x66,uVar3,0,uVar6,0x8000,0x8002);
    iVar5 = *(int *)(iVar7 + 8);
  }
  else {
    uVar3 = 0x8002;
  }
  if (iVar5 << 0x1e < 0) {
    uVar3 = *(undefined2 *)(iVar7 + 4);
    iVar5 = ap_get_module();
    if (iVar5 - 0x8701U < 4) {
      uVar6 = 100;
    }
    else {
      uVar6 = 0x74;
    }
    uVar3 = CsrBtScSetSecOutLevel(param_1 + 0x6a,uVar3,0,uVar6,0x8000,0x8002);
  }
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar4[2] = 0x11;
  puVar4[1] = uVar3;
  *puVar4 = 0x8008;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(uVar1,puVar4);
  return;
}
