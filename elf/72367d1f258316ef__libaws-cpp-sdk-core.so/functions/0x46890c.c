// 功能：清理 s2n TLS 静态状态
// 名称：aws_tls_clean_up_static_state
// 地址：0x46890c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_clean_up_static_state(void)

{
  if (DAT_00689724 != '\x01') {
    s2n_cleanup();
  }
  return;
}
