// 功能：实现 CsrBtFreeXmlTree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtFreeXmlTree
// 地址：0x1626f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFreeXmlTree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xf4);
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
