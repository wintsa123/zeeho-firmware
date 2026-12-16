// 功能：实现 RSA_meth_set1_name：设置、写入或发送数据；调用 CRYPTO_strdup、ERR_put_error、CRYPTO_free，使用字符串 "crypto/rsa/rsa_meth.c"，根据条件分支处理，读写参数对象字段。
// 名称：RSA_meth_set1_name
// 地址：0x1396ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set1_name(undefined4 *param_1,char *param_2)

{
  char *pcVar1;

  pcVar1 = CRYPTO_strdup(param_2,"crypto/rsa/rsa_meth.c",0x41);
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(4,0xa3,0x41,"crypto/rsa/rsa_meth.c",0x44);
    return 0;
  }
  CRYPTO_free((void *)*param_1);
  *param_1 = pcVar1;
  return 1;
}
