// 功能：实现 SSL_SESSION_set1_alpn_selected：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_memdup，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_SESSION_set1_alpn_selected
// 地址：0x3a5f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set1_alpn_selected(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  CRYPTO_free(*(void **)(param_1 + 0x140));
  if (param_3 == 0 || param_2 == 0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    return 1;
  }
  iVar1 = CRYPTO_memdup(param_2,param_3,"ssl/ssl_sess.c",0x3d1,param_4);
  *(int *)(param_1 + 0x140) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    return 0;
  }
  *(int *)(param_1 + 0x144) = param_3;
  return 1;
}
