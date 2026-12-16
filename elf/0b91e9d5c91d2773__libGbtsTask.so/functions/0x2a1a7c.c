// 功能：实现 CsrDspmConnectionDestroyReqSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrDspmConnectionDestroyReqSerFree
// 地址：0x2a1a7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmConnectionDestroyReqSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
