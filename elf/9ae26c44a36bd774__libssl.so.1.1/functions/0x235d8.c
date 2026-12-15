// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000235c0、SSL_get_wbio、BIO_ctrl、SSL_get_options，根据条件分支处理，返回处理结果。
// 名称：FUN_000235d8
// 地址：0x235d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000235d8(SSL *param_1)

{
  ENGINE *pEVar1;
  long lVar2;
  uint uVar3;
  BIO *pBVar4;
  EVP_CIPHER *pEVar5;
  ENGINE *pEVar6;
  EVP_CIPHER_CTX *pEVar7;

  pEVar5 = param_1->enc_read_ctx[2].cipher;
  if (pEVar5 == (EVP_CIPHER *)0x0) {
    pEVar6 = param_1->enc_read_ctx[2].engine;
    pEVar1 = (ENGINE *)FUN_000235c0(param_1);
    if (pEVar1 <= pEVar6) {
      return 1;
    }
  }
  else {
    pBVar4 = SSL_get_wbio(param_1);
    lVar2 = BIO_ctrl(pBVar4,0x31,0,(void *)0x0);
    pEVar7 = param_1->enc_read_ctx;
    pEVar6 = (ENGINE *)((int)pEVar5 - lVar2);
    pEVar7[2].cipher = (EVP_CIPHER *)0x0;
    pEVar7[2].engine = pEVar6;
    pEVar1 = (ENGINE *)FUN_000235c0(param_1);
    if (pEVar1 <= pEVar6) {
      return 1;
    }
  }
  uVar3 = SSL_get_options(param_1);
  if ((uVar3 & 0x1000) != 0) {
    return 0;
  }
  pBVar4 = SSL_get_wbio(param_1);
  pEVar1 = (ENGINE *)BIO_ctrl(pBVar4,0x28,0,(void *)0x0);
  param_1->enc_read_ctx[2].engine = pEVar1;
  pEVar6 = (ENGINE *)FUN_000235c0(param_1);
  if (pEVar1 < pEVar6) {
    pEVar7 = param_1->enc_read_ctx;
    pEVar1 = (ENGINE *)FUN_000235c0(param_1);
    pEVar7[2].engine = pEVar1;
    pBVar4 = SSL_get_wbio(param_1);
    BIO_ctrl(pBVar4,0x2a,(long)param_1->enc_read_ctx[2].engine,(void *)0x0);
  }
  return 1;
}
