// 功能：实现 CsrBtGattRegisterCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattRegisterCfmSend
// 地址：0x2e112c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattRegisterCfmSend
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_2;
  puVar3[4] = param_3;
  puVar3[5] = param_4;
  puVar3[6] = param_5;
  *puVar3 = 0x8000;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1,puVar3);
  return;
}
