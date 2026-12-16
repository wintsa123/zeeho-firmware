// 功能：实现 mbedtls_ssl_set_hostname：设置、写入或发送数据；调用 strlen、mbedtls_platform_zeroize、mbedtls_free、mbedtls_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_set_hostname
// 地址：0x2721e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_set_hostname(int param_1,char *param_2)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  char *__s;

  if (param_2 == (char *)0x0) {
    __n = 0;
  }
  else {
    __n = strlen(param_2);
    if (0xff < __n) {
      return 0xffff8f00;
    }
  }
  __s = *(char **)(param_1 + 0xc4);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    mbedtls_platform_zeroize(__s,sVar1);
    mbedtls_free(*(void **)(param_1 + 0xc4));
  }
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  else {
    __dest = mbedtls_calloc(1,__n + 1);
    *(void **)(param_1 + 0xc4) = __dest;
    if (__dest == (void *)0x0) {
      return 0xffff8100;
    }
    memcpy(__dest,param_2,__n);
    *(undefined1 *)(*(int *)(param_1 + 0xc4) + __n) = 0;
  }
  return 0;
}
