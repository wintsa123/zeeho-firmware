// 功能：销毁 TLS 处理程序：清理共享状态、s2n 连接与 TLS 上下文
// 名称：FUN_00468c18
// 地址：0x468c18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00468c18(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    aws_tls_channel_handler_shared_clean_up(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x78) != 0) {
      s2n_connection_free(*(undefined4 *)(iVar1 + 0x78));
    }
    if (*(int *)(iVar1 + 0x7c) != 0) {
      aws_tls_ctx_release(*(undefined4 *)(iVar1 + 0x7c));
    }
    aws_mem_release(*(undefined4 *)(param_1 + 4),iVar1);
  }
  return;
}
