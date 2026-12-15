// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_read_lock、CRYPTO_THREAD_unlock、memset、SSL_has_matching_session_id、FUN_00042048，使用字符串 "ssl/ssl_sess.c"，并访问全局量 LAB_0003988e，根据条件分支处理。
// 名称：FUN_0003983c
// 地址：0x3983c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003983c(SSL *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  EVP_MD_CTX *pEVar4;
  code *pcVar5;
  uchar *id;
  size_t __n;
  uint local_24 [2];

  iVar2 = param_1->version;
  if (iVar2 == 0xfefd) {
LAB_0003988e:
    pEVar4 = param_1[3].write_hash;
    *(undefined4 *)(param_2 + 0x88) = 0x20;
    if (pEVar4 != (EVP_MD_CTX *)0x0) {
      *(undefined4 *)(param_2 + 0x88) = 0;
      return 1;
    }
    CRYPTO_THREAD_read_lock(param_1[9].ex_data.dummy);
    CRYPTO_THREAD_read_lock(*(undefined4 *)(param_1[3].references + 0x214));
    pcVar5 = (code *)param_1[2].tlsext_ellipticcurvelist;
    if ((pcVar5 == (code *)0x0) &&
       (pcVar5 = *(code **)(param_1[3].references + 0xf8), pcVar5 == (code *)0x0)) {
      pcVar5 = FUN_0003971c + 1;
    }
    id = (uchar *)(param_2 + 0x8c);
    CRYPTO_THREAD_unlock(*(undefined4 *)(param_1[3].references + 0x214));
    CRYPTO_THREAD_unlock(param_1[9].ex_data.dummy);
    __n = *(size_t *)(param_2 + 0x88);
    memset(id,0,__n);
    local_24[0] = __n;
    iVar2 = (*pcVar5)(param_1,id,local_24);
    if (iVar2 != 0) {
      if ((local_24[0] == 0) || (*(uint *)(param_2 + 0x88) < local_24[0])) {
        uVar1 = 0x176;
        uVar3 = 0x12f;
      }
      else {
        *(uint *)(param_2 + 0x88) = local_24[0];
        iVar2 = SSL_has_matching_session_id(param_1,id,local_24[0]);
        if (iVar2 == 0) {
          return 1;
        }
        uVar1 = 0x17e;
        uVar3 = 0x12e;
      }
      FUN_00042048(param_1,0x50,0x223,uVar3,"ssl/ssl_sess.c",uVar1);
      return 0;
    }
    FUN_00042048(param_1,0x50,0x223,0x12d,"ssl/ssl_sess.c",0x16c);
  }
  else {
    if (iVar2 < 0xfefe) {
      if ((iVar2 == 0x100) || (iVar2 - 0x300U < 5)) goto LAB_0003988e;
    }
    else if (iVar2 == 0xfeff) goto LAB_0003988e;
    FUN_00042048(param_1,0x50,0x223,0x103,"ssl/ssl_sess.c",0x145);
  }
  return 0;
}
