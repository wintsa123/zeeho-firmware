// 功能：实现 CsrBtSppServiceNameIndPrimFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppServiceNameIndPrimFree
// 地址：0x17f7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppServiceNameIndPrimFree(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 4));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
