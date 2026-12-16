// 功能：实现 CsrBtCmWriteAuthPayloadTimeoutReq_struct：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWriteAuthPayloadTimeoutReq_struct
// 地址：0x1b0270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmWriteAuthPayloadTimeoutReq_struct
          (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[1] = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x4a;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *(undefined4 *)(puVar3 + 8) = param_5;
  puVar3[10] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
