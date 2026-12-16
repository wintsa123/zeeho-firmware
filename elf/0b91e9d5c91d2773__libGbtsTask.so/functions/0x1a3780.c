// 功能：实现 CsrBtCmSmSendRepairRes：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmSendRepairRes
// 地址：0x1a3780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSendRepairRes
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x220;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined1 *)(puVar3 + 7) = param_3;
  puVar3[6] = param_4;
  *(undefined1 *)((int)puVar3 + 0xf) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
