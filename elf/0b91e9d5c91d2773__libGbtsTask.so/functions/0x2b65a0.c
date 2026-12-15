// 功能：实现 CsrMessageCsrUint16CsrUint16_struct：输出日志或调试信息；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMessageCsrUint16CsrUint16_struct
// 地址：0x2b65a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageCsrUint16CsrUint16_struct
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
