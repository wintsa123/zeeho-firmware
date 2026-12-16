// 功能：实现 CsrBtSppCmScoRenegotiateIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtSppMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppCmScoRenegotiateIndHandler
// 地址：0x181ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppCmScoRenegotiateIndHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  short sVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x26);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = param_1[2];
  *puVar4 = 0x8014;
  puVar4[1] = uVar1;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x17);
  sVar2 = *(short *)(iVar6 + 10);
  puVar4[3] = *(undefined2 *)(iVar6 + 8);
  sVar5 = *(short *)(iVar6 + 0xc);
  if ((sVar2 == 0) && (sVar5 == 0xc)) {
    sVar5 = 0xe;
    *(undefined2 *)(iVar6 + 0xc) = 0xe;
  }
  iVar6 = __stack_chk_guard;
  puVar4[4] = sVar2;
  puVar4[5] = sVar5;
  if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar4);
  return;
}
