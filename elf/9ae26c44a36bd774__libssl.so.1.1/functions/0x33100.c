// 功能：实现 SSL_set_generate_session_id：设置、写入或发送数据；调用 CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，返回处理结果。
// 名称：SSL_set_generate_session_id
// 地址：0x33100
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_generate_session_id(SSL *param_1,GEN_SESSION_CB param_2)

{
  int iVar1;

  CRYPTO_THREAD_write_lock(param_1[9].ex_data.dummy);
  iVar1 = param_1[9].ex_data.dummy;
  param_1[2].tlsext_ellipticcurvelist = (uchar *)param_2;
  CRYPTO_THREAD_unlock(iVar1);
  return 1;
}
