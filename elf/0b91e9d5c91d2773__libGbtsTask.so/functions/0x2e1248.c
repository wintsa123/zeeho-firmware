// 功能：实现 CsrBtGattDbRemoveCfmSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattDbRemoveCfmSend
// 地址：0x2e1248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbRemoveCfmSend(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  *(uint *)(puVar3 + 2) = param_1;
  puVar3[6] = param_4;
  *puVar3 = 0x8005;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
