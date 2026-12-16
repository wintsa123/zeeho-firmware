// 功能：实现 CsrMessageCsrUint16CsrCharStringSizeof：输出日志或调试信息；调用 strlen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMessageCsrUint16CsrCharStringSizeof
// 地址：0x2b779c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageCsrUint16CsrCharStringSizeof(int param_1)

{
  int iVar1;
  size_t sVar2;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen(*(char **)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2 + 5);
  }
  return;
}
