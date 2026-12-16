// 功能：实现 DM_SM_KEY_REQUEST_RSP_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：DM_SM_KEY_REQUEST_RSP_TSerFree
// 地址：0x21825c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEY_REQUEST_RSP_TSerFree(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x14);
  if (((iVar2 == 2) || (iVar2 == 5)) || (iVar2 == 1)) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
