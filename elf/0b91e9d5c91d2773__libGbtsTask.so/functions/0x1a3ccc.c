// 功能：实现 CsrBtCmDmHciChangeLocalNameCompleteHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmEirUpdateName、CsrPmemFree、CsrBtCmDmLocalQueueHandler，操作全局量 LAB_001a3d54，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciChangeLocalNameCompleteHandler
// 地址：0x1a3ccc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciChangeLocalNameCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  bVar1 = *(byte *)(iVar5 + 4);
  iVar6 = param_1[4];
  if (bVar1 == 0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar4 = 0xc;
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar4 = 0;
  }
  *puVar3 = 0x8500;
  puVar3[2] = uVar4;
  puVar3[1] = (ushort)bVar1;
  CsrSchedMessagePut((short)iVar6,0x104,puVar3);
  iVar6 = param_1[0x42];
  if (*(char *)(iVar5 + 4) == '\0') {
    if (iVar6 != 0) {
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmEirUpdateName(param_1);
        return;
      }
      goto LAB_001a3d54;
    }
  }
  else if (iVar6 != 0) {
    CsrPmemFree(*(undefined4 *)(iVar6 + 0x18));
    *(undefined4 *)(iVar6 + 0x18) = 0;
  }
  if (iVar2 == __stack_chk_guard) {
    CsrBtCmDmLocalQueueHandler();
    return;
  }
LAB_001a3d54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
