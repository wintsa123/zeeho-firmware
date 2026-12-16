// 功能：实现 CsrBtCmEirFlagsReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirFlagsReqHandler
// 地址：0x19b274
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirFlagsReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  iVar4 = param_1[0x42];
  iVar5 = *param_1;
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(iVar5 + 2);
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
  }
  else {
    *(undefined1 *)(iVar4 + 0x14) = *(undefined1 *)(iVar5 + 4);
    uVar1 = *(undefined2 *)(iVar5 + 2);
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
  }
  bVar6 = iVar2 != __stack_chk_guard;
  *puVar3 = 0x8742;
  puVar3[1] = (ushort)(iVar4 == 0);
  puVar3[2] = 0xc;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x104);
  return;
}
