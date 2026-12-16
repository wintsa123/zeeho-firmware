// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_SESSION_new、FUN_00042048、SSL_get_default_timeout、SSL_SESSION_free、FUN_0003983c，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039ce4
// 地址：0x39ce4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00039ce4(SSL *param_1,int param_2)

{
  SSL_SESSION *ses;
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;

  ses = SSL_SESSION_new();
  if (ses == (SSL_SESSION *)0x0) {
    FUN_00042048(param_1,0x50,0xb5,0x41,"ssl/ssl_sess.c",0x18d);
    uVar5 = 0;
  }
  else {
    iVar2 = *(int *)(param_1[3].references + 0x28);
    if (iVar2 == 0) {
      lVar1 = SSL_get_default_timeout(param_1);
      *(long *)(ses->krb5_client_princ + 0x60) = lVar1;
    }
    else {
      *(int *)(ses->krb5_client_princ + 0x60) = iVar2;
    }
    SSL_SESSION_free((SSL_SESSION *)param_1[2].tlsext_ticket_expected);
    param_1[2].tlsext_ticket_expected = 0;
    if (param_2 == 0) {
      ses->sid_ctx[0x1c] = '\0';
      ses->sid_ctx[0x1d] = '\0';
      ses->sid_ctx[0x1e] = '\0';
      ses->sid_ctx[0x1f] = '\0';
    }
    else if (((*(uint *)(((int *)param_1->type)[0x19] + 0x30) & 8) == 0) &&
            (iVar2 = *(int *)param_1->type, 0x303 < iVar2 && iVar2 != 0x10000)) {
      ses->sid_ctx[0x1c] = '\0';
      ses->sid_ctx[0x1d] = '\0';
      ses->sid_ctx[0x1e] = '\0';
      ses->sid_ctx[0x1f] = '\0';
    }
    else {
      iVar2 = FUN_0003983c(param_1,ses);
      if (iVar2 == 0) {
        SSL_SESSION_free(ses);
        return 0;
      }
    }
    if ((void *)0x20 < param_1[2].tlsext_debug_arg) {
      FUN_00042048(param_1,0x50,0xb5,0x44,"ssl/ssl_sess.c",0x1ad);
      SSL_SESSION_free(ses);
      return 0;
    }
    memcpy(ses->krb5_client_princ + 0x20,&param_1[2].tlsext_hostname,
           (size_t)param_1[2].tlsext_debug_arg);
    iVar2 = param_1->version;
    iVar3 = *(int *)param_1->mac_flags;
    *(void **)(ses->krb5_client_princ + 0x1c) = param_1[2].tlsext_debug_arg;
    uVar4 = iVar3 << 0x16;
    bVar6 = (int)uVar4 < 0;
    param_1[2].tlsext_ticket_expected = (int)ses;
    ses->ssl_version = iVar2;
    if (bVar6) {
      uVar4 = *(uint *)(ses->krb5_client_princ + 200);
    }
    uVar5 = 1;
    ses->krb5_client_princ[0x58] = '\0';
    ses->krb5_client_princ[0x59] = '\0';
    ses->krb5_client_princ[0x5a] = '\0';
    ses->krb5_client_princ[0x5b] = '\0';
    if (bVar6) {
      *(uint *)(ses->krb5_client_princ + 200) = uVar4 | 1;
    }
  }
  return uVar5;
}
