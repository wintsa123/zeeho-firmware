// 功能：实现 CsrBtCmScDmAuthoriseRes：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScDmAuthoriseRes
// 地址：0x1a1de4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmAuthoriseRes
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  puVar3[9] = param_4;
  puVar3[7] = param_5;
  *puVar3 = 0x206;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined1 *)(puVar3 + 8) = param_3;
  puVar3[6] = param_6;
  *(undefined1 *)(puVar3 + 10) = param_7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
