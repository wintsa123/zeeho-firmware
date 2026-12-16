// 功能：实现 CID_FsmDestroyCid：清理、释放相关资源或注销对象；调用 CID_DisconnectCleanup、CH_StandardClose、CH_RemoveCidcb、CIDME_FreeCidcb、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmDestroyCid
// 地址：0x26ec0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDestroyCid(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  if (*(char *)(param_1 + 0x30) == '\0') {
    CH_StandardClose(*(undefined4 *)(param_1 + 4));
  }
  CH_RemoveCidcb(*(undefined4 *)(param_1 + 4),param_1);
  CIDME_FreeCidcb(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
