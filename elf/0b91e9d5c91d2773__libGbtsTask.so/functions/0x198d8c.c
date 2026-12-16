// 功能：实现 CsrBtCmRemoveCacheParamTable：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmRemoveCacheParamTable
// 地址：0x198d8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRemoveCacheParamTable(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + 0xa4);
      CsrPmemFree();
    } while (iVar2 != 0);
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
