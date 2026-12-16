// 功能：实现 hfAppConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：hfAppConnectReqHandler
// 地址：0x120ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppConnectReqHandler(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar3 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xf4a) == '\0') {
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar1 = *(undefined1 *)(param_2 + 8);
    uVar2 = *(undefined2 *)(param_2 + 10);
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined4 *)(puVar4 + 2) = uVar5;
    *(undefined1 *)(puVar4 + 4) = uVar1;
    puVar4[5] = uVar2;
    *(undefined1 *)(puVar4 + 6) = 0;
    *puVar4 = 4;
    *(undefined1 *)((int)puVar4 + 0xd) = 1;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar4);
    *(undefined1 *)(param_1 + 0xf4a) = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
