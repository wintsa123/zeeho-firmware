// 功能：实现 pbap_next_func：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：pbap_next_func
// 地址：0x139bb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_next_func(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = pbapAppInstData;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 3;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(iVar1 + 0x38);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar3);
  return;
}
