// 功能：实现 SSL_CTX_flush_sessions：复制、移动或整理数据；调用 CRYPTO_THREAD_write_lock、OPENSSL_LH_get_down_load、OPENSSL_LH_set_down_load、OPENSSL_LH_doall_arg、CRYPTO_THREAD_unlock，操作全局量 LAB_00039df4_1，根据条件分支处理。
// 名称：SSL_CTX_flush_sessions
// 地址：0x3a774
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_flush_sessions(SSL_CTX *ctx,long tm)

{
  undefined4 uVar1;
  SSL_CTX *local_1c;
  long local_18;
  ulong local_14;

  local_14 = ctx->session_cache_size;
  if (local_14 != 0) {
    local_1c = ctx;
    local_18 = tm;
    CRYPTO_THREAD_write_lock(ctx[1].info_callback);
    uVar1 = OPENSSL_LH_get_down_load(ctx->session_cache_size);
    OPENSSL_LH_set_down_load(ctx->session_cache_size,0);
    OPENSSL_LH_doall_arg(local_14,&LAB_00039df4_1,&local_1c);
    OPENSSL_LH_set_down_load(ctx->session_cache_size,uVar1);
    CRYPTO_THREAD_unlock(ctx[1].info_callback);
  }
  return;
}
