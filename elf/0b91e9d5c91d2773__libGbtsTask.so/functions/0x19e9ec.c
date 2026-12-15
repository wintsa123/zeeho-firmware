// 功能：实现 CsrBtCmModeChangeConfigReqHandler：处理相关业务逻辑；调用 FUN_0019de78、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmModeChangeConfigReqHandler
// 地址：0x19e9ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmModeChangeConfigReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar4 = __stack_chk_guard;
  iVar7 = *param_1;
  uVar5 = FUN_0019de78(param_1,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8),
                       (*(uint *)(iVar7 + 0xc) & 1) != 0);
  uVar8 = *(undefined4 *)(iVar7 + 4);
  uVar2 = *(undefined1 *)(iVar7 + 8);
  uVar3 = *(undefined2 *)(iVar7 + 10);
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar7 = __stack_chk_guard;
  *(undefined4 *)(puVar6 + 2) = uVar8;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  puVar6[5] = uVar3;
  puVar6[6] = uVar5;
  *puVar6 = 0x8728;
  puVar6[7] = 0xc;
  if (iVar4 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x104,puVar6);
  return;
}
