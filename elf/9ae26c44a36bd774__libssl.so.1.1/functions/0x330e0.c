// 功能：实现 SSL_CTX_set_generate_session_id：设置、写入或发送数据；调用 CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，返回处理结果。
// 名称：SSL_CTX_set_generate_session_id
// 地址：0x330e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_generate_session_id(SSL_CTX *param_1,GEN_SESSION_CB param_2)

{
  _func_3236 *p_Var1;

  CRYPTO_THREAD_write_lock(param_1[1].info_callback);
  p_Var1 = param_1[1].info_callback;
  param_1->max_send_fragment = (uint)param_2;
  CRYPTO_THREAD_unlock(p_Var1);
  return 1;
}
