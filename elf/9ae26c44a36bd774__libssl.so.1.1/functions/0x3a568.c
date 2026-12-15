// 功能：实现 SSL_SESSION_set1_hostname：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_strdup，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_SESSION_set1_hostname
// 地址：0x3a568
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_SESSION_set1_hostname(int param_1,char *param_2)

{
  char *pcVar1;

  CRYPTO_free(*(void **)(param_1 + 0x114));
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    return true;
  }
  pcVar1 = CRYPTO_strdup(param_2,"ssl/ssl_sess.c",0x39d);
  *(char **)(param_1 + 0x114) = pcVar1;
  return pcVar1 != (char *)0x0;
}
