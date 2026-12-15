// 功能：实现 SSL_CONF_CTX_set1_prefix：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_strdup、strlen，使用字符串 "ssl/ssl_conf.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CONF_CTX_set1_prefix
// 地址：0x32940
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CONF_CTX_set1_prefix(int param_1,char *param_2)

{
  char *__s;
  size_t sVar1;

  if (param_2 == (char *)0x0) {
    CRYPTO_free(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return true;
  }
  __s = CRYPTO_strdup(param_2,"ssl/ssl_conf.c",0x3b0);
  if (__s != (char *)0x0) {
    CRYPTO_free(*(void **)(param_1 + 4));
    *(char **)(param_1 + 4) = __s;
    sVar1 = strlen(__s);
    *(size_t *)(param_1 + 8) = sVar1;
  }
  return __s != (char *)0x0;
}
