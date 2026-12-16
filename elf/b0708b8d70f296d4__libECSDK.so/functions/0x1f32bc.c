// 功能：实现 OCSP_REQ_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、BIO_s_mem、BIO_new、OCSP_REQ_CTX_free，使用字符串 "ocsp_ht.c"，根据条件分支处理，读写参数对象字段。
// 名称：OCSP_REQ_CTX_new
// 地址：0x1f32bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

OCSP_REQ_CTX * OCSP_REQ_CTX_new(undefined4 param_1,int param_2)

{
  OCSP_REQ_CTX *rctx;
  BIO_METHOD *type;
  BIO *pBVar1;
  void *pvVar2;
  OCSP_REQ_CTX *pOVar3;

  rctx = CRYPTO_malloc(0x1c,"ocsp_ht.c",0x78);
  pOVar3 = rctx;
  if (rctx != (OCSP_REQ_CTX *)0x0) {
    *(undefined4 *)rctx = 0x1000;
    *(undefined4 *)(rctx + 0x18) = 0x19000;
    type = BIO_s_mem();
    pBVar1 = BIO_new(type);
    if (param_2 < 1) {
      param_2 = 0x1000;
    }
    *(BIO **)(rctx + 0x10) = pBVar1;
    *(int *)(rctx + 8) = param_2;
    *(undefined4 *)(rctx + 0xc) = param_1;
    *(undefined4 *)(rctx + 0x14) = 0;
    pvVar2 = CRYPTO_malloc(param_2,"ocsp_ht.c",0x84);
    *(void **)(rctx + 4) = pvVar2;
    if ((pvVar2 == (void *)0x0) || (*(int *)(rctx + 0x10) == 0)) {
      pOVar3 = (OCSP_REQ_CTX *)0x0;
      OCSP_REQ_CTX_free(rctx);
    }
  }
  return pOVar3;
}
