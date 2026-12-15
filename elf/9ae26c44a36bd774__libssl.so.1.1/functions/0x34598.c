// 功能：实现 SSL_dane_enable：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、SSL_ctrl、X509_VERIFY_PARAM_set1_host、OPENSSL_sk_new_null，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_dane_enable
// 地址：0x34598
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_dane_enable(SSL *param_1,void *param_2)

{
  int iVar1;
  cert_st *pcVar2;
  undefined4 uVar3;
  long lVar4;
  SSL_METHOD *pSVar5;

  if (*(char *)&param_1[3].method[4].ssl_read_bytes == '\0') {
    ERR_put_error(0x14,0x18b,0xa7,"ssl/ssl_lib.c",0x3e6);
    return 0;
  }
  if (param_1->cert != (cert_st *)0x0) {
    ERR_put_error(0x14,0x18b,0xac,"ssl/ssl_lib.c",0x3ea);
    return 0;
  }
  if ((param_1[3].hit == 0) && (lVar4 = SSL_ctrl(param_1,0x37,0,param_2), lVar4 == 0)) {
    iVar1 = 0x3f5;
  }
  else {
    iVar1 = X509_VERIFY_PARAM_set1_host(param_1->write_hash,param_2,0);
    if (iVar1 != 0) {
      pSVar5 = param_1[3].method;
      param_1->sid_ctx[0xc] = 0xff;
      param_1->sid_ctx[0xd] = '\0';
      param_1->sid_ctx[0xe] = '\0';
      param_1->sid_ctx[0xf] = '\0';
      param_1->sid_ctx[0x10] = '\0';
      param_1->sid_ctx[0x11] = '\0';
      param_1->sid_ctx[0x12] = '\0';
      param_1->sid_ctx[0x13] = '\0';
      param_1->compress = (COMP_CTX *)&pSVar5[4].ssl_renegotiate_check;
      pcVar2 = (cert_st *)OPENSSL_sk_new_null();
      param_1->cert = pcVar2;
      if (pcVar2 == (cert_st *)0x0) {
        ERR_put_error(0x14,0x18b,0x41,"ssl/ssl_lib.c",0x406);
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 1;
      }
      return uVar3;
    }
    iVar1 = 0x3fc;
  }
  ERR_put_error(0x14,0x18b,0xcc,"ssl/ssl_lib.c",iVar1);
  return 0xffffffff;
}
