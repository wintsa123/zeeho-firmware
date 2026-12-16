// 功能：实现 hfAppActivateReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：hfAppActivateReqHandler
// 地址：0x120e40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppActivateReqHandler(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  bool bVar6;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar2 = *(undefined2 *)(param_1 + 0xc12);
  *puVar4 = 0;
  puVar4[1] = uVar2;
  bVar6 = iVar3 != __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x18);
  *(undefined4 *)(puVar4 + 6) = 0;
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)(param_2 + 5);
  uVar1 = *(undefined1 *)(param_2 + 6);
  *(undefined4 *)(puVar4 + 10) = 0;
  puVar4[0xc] = 0;
  *(undefined1 *)(puVar4 + 3) = uVar1;
  *(undefined1 *)(puVar4 + 8) = 5;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
  return;
}
