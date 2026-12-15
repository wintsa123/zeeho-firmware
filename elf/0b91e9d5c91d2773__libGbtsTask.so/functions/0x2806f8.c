// 功能：实现 rfc_af_local_disconnect_pending：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_local_disconnect_pending
// 地址：0x2806f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_local_disconnect_pending(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(ushort *)(*(int *)(param_1 + 8) + 0x34) = *(ushort *)(*(int *)(param_1 + 8) + 0x34) | 0x40;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
