// 功能：实现 SSL_set_tlsext_use_srtp：设置、写入或发送数据；调用 OPENSSL_sk_new_null、ERR_put_error、strchr、strlen、strncmp，使用字符串 "ssl/d1_srtp.c"，并访问全局量 DAT_000727d4，根据条件分支处理。
// 名称：SSL_set_tlsext_use_srtp
// 地址：0x23938
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_tlsext_use_srtp(SSL *ctx,char *profiles)

{
  ulong uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  int *piVar5;
  size_t __n;

  uVar1 = OPENSSL_sk_new_null();
  if (uVar1 == 0) {
    ERR_put_error(0x14,0x135,0x16a,"ssl/d1_srtp.c",0x47);
  }
  else {
    while( true ) {
      pcVar2 = strchr(profiles,0x3a);
      __n = (int)pcVar2 - (int)profiles;
      if (pcVar2 == (char *)0x0) break;
      if (DAT_000727d4 == (char *)0x0) goto LAB_00023894;
LAB_00023844:
      piVar5 = (int *)&DAT_000727d4;
      __s = DAT_000727d4;
      while ((sVar3 = strlen(__s), __n != sVar3 || (iVar4 = strncmp(__s,profiles,__n), iVar4 != 0)))
      {
        piVar5 = piVar5 + 2;
        __s = (char *)*piVar5;
        if (__s == (char *)0x0) goto LAB_00023894;
      }
      iVar4 = OPENSSL_sk_find(uVar1,piVar5);
      if (-1 < iVar4) {
        ERR_put_error(0x14,0x135,0x161,"ssl/d1_srtp.c",0x52);
        goto LAB_000238aa;
      }
      iVar4 = OPENSSL_sk_push(uVar1,piVar5);
      if (iVar4 == 0) {
        ERR_put_error(0x14,0x135,0x16a,"ssl/d1_srtp.c",0x58);
        goto LAB_000238aa;
      }
      if (pcVar2 == (char *)0x0) {
        OPENSSL_sk_free(ctx[3].options);
        ctx[3].options = uVar1;
        return 0;
      }
      profiles = pcVar2 + 1;
    }
    __n = strlen(profiles);
    if (DAT_000727d4 != (char *)0x0) goto LAB_00023844;
LAB_00023894:
    ERR_put_error(0x14,0x135,0x16c,"ssl/d1_srtp.c",0x5d);
LAB_000238aa:
    OPENSSL_sk_free(uVar1);
  }
  return 1;
}
