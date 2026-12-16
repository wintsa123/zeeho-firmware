// 功能：实现 CONF_get1_default_config_file：查询、读取或获取所需数据；调用 OPENSSL_issetugid、getenv、CRYPTO_strdup、X509_get_default_cert_area、strlen，使用字符串 "OPENSSL_CONF"，根据条件分支处理，返回处理结果。
// 名称：CONF_get1_default_config_file
// 地址：0xa2cc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * CONF_get1_default_config_file(void)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *param3;

  iVar1 = OPENSSL_issetugid();
  if ((iVar1 == 0) && (pcVar2 = getenv("OPENSSL_CONF"), pcVar2 != (char *)0x0)) {
    pcVar2 = CRYPTO_strdup(pcVar2,"crypto/conf/conf_mod.c",0x1e6);
    return pcVar2;
  }
  pcVar2 = X509_get_default_cert_area();
  sVar3 = strlen(pcVar2);
  pcVar2 = CRYPTO_malloc(sVar3 + 0xd,"crypto/conf/conf_mod.c",0x1f0);
  if (pcVar2 != (char *)0x0) {
    param3 = X509_get_default_cert_area();
    BIO_snprintf(pcVar2,sVar3 + 0xd,"%s%s%s",param3,"/","openssl.cnf");
  }
  return pcVar2;
}
