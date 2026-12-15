// 功能：实现 OSSL_STORE_INFO_get1_NAME_description：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_strdup，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_INFO_get1_NAME_description
// 地址：0x150334
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OSSL_STORE_INFO_get1_NAME_description(int *param_1)

{
  char *pcVar1;

  if (*param_1 != 1) {
    ERR_put_error(0x2c,0x87,0x67,"crypto/store/store_lib.c",0x16a);
    return (char *)0x0;
  }
  pcVar1 = (char *)param_1[2];
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  pcVar1 = CRYPTO_strdup(pcVar1,"crypto/store/store_lib.c",0x162);
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(0x2c,0x87,0x41,"crypto/store/store_lib.c",0x166);
  }
  return pcVar1;
}
