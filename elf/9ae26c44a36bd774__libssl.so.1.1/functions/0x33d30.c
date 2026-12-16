// 功能：实现 SSL_get_changed_async_fds：查询、读取或获取所需数据；调用 ASYNC_WAIT_CTX_get_changed_fds，根据条件分支处理，读写参数对象字段。
// 名称：SSL_get_changed_async_fds
// 地址：0x33d30
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_get_changed_async_fds(int param_1)

{
  if (*(int *)(param_1 + 0xf30) == 0) {
    return;
  }
  ASYNC_WAIT_CTX_get_changed_fds();
  return;
}
