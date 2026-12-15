// 功能：实现 CsrBtScCmAclDisconnectIndAnyS：清理、释放相关资源或注销对象；调用 __stack_chk_fail、CsrBtScRemoveAclFromList，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmAclDisconnectIndAnyS
// 地址：0x183ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmAclDisconnectIndAnyS(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  if (ap_acl_callback != (code *)0x0) {
    (*ap_acl_callback)(iVar2 + 4);
  }
  if (ap_acl_state_callback != (code *)0x0) {
    (*ap_acl_state_callback)(iVar2 + 4,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScRemoveAclFromList(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
  return;
}
