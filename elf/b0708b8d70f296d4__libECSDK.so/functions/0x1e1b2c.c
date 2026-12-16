// 功能：实现 PKCS5_pbe2_set_iv：设置、写入或发送数据；调用 EVP_CIPHER_type、ERR_put_error、PBE2PARAM_new、OBJ_nid2obj、ASN1_TYPE_new，使用字符串 "p5_pbev2.c"，并访问全局量 LAB_001e1c44，根据条件分支处理。
// 名称：PKCS5_pbe2_set_iv
// 地址：0x1e1b2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR *
PKCS5_pbe2_set_iv(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen,uchar *aiv,int prf_nid)

{
  int iVar1;
  PBE2PARAM *a;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *pAVar3;
  int iVar4;
  size_t __n;
  ASN1_STRING *pAVar5;
  X509_ALGOR *pXVar6;
  X509_ALGOR *pXVar7;
  uchar auStack_c4 [16];
  EVP_CIPHER_CTX EStack_b4;

  iVar1 = EVP_CIPHER_type(cipher);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xa7,0x6c,"p5_pbev2.c",0x67);
    a = (PBE2PARAM *)0x0;
    pXVar6 = (X509_ALGOR *)0x0;
    goto LAB_001e1c44;
  }
  a = PBE2PARAM_new();
  if (a == (PBE2PARAM *)0x0) {
LAB_001e1c30:
    pXVar6 = (X509_ALGOR *)0x0;
  }
  else {
    pXVar7 = a->encryption;
    pAVar2 = OBJ_nid2obj(iVar1);
    pXVar7->algorithm = pAVar2;
    pAVar3 = ASN1_TYPE_new();
    pXVar7->parameter = pAVar3;
    if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_001e1c30;
    iVar4 = EVP_CIPHER_iv_length(cipher);
    if (iVar4 != 0) {
      if (aiv == (uchar *)0x0) {
        iVar4 = EVP_CIPHER_iv_length(cipher);
        iVar4 = RAND_bytes(auStack_c4,iVar4);
        if (iVar4 < 1) {
          pXVar6 = (X509_ALGOR *)0x0;
          goto LAB_001e1c44;
        }
      }
      else {
        __n = EVP_CIPHER_iv_length(cipher);
        memcpy(auStack_c4,aiv,__n);
      }
    }
    pXVar6 = (X509_ALGOR *)0x0;
    EVP_CIPHER_CTX_init(&EStack_b4);
    iVar4 = EVP_CipherInit_ex(&EStack_b4,cipher,(ENGINE *)0x0,(uchar *)0x0,auStack_c4,0);
    if (iVar4 == 0) {
      pXVar6 = (X509_ALGOR *)0x0;
      goto LAB_001e1c44;
    }
    iVar4 = EVP_CIPHER_param_to_asn1(&EStack_b4,pXVar7->parameter);
    if (iVar4 < 0) {
      ERR_put_error(0xd,0xa7,0x72,"p5_pbev2.c",0x83);
      EVP_CIPHER_CTX_cleanup(&EStack_b4);
      goto LAB_001e1c44;
    }
    if ((prf_nid == -1) && (iVar4 = EVP_CIPHER_CTX_ctrl(&EStack_b4,7,0,&prf_nid), iVar4 < 1)) {
      ERR_clear_error();
      prf_nid = 0xa3;
    }
    EVP_CIPHER_CTX_cleanup(&EStack_b4);
    if (iVar1 == 0x25) {
      iVar1 = EVP_CIPHER_key_length(cipher);
    }
    else {
      iVar1 = -1;
    }
    X509_ALGOR_free(a->keyfunc);
    pXVar6 = PKCS5_pbkdf2_set(iter,salt,saltlen,prf_nid,iVar1);
    a->keyfunc = pXVar6;
    if ((pXVar6 == (X509_ALGOR *)0x0) || (pXVar6 = X509_ALGOR_new(), pXVar6 == (X509_ALGOR *)0x0))
    goto LAB_001e1c30;
    pAVar3 = ASN1_TYPE_new();
    pXVar6->parameter = pAVar3;
    if (pAVar3 != (ASN1_TYPE *)0x0) {
      pAVar2 = OBJ_nid2obj(0xa1);
      pXVar6->algorithm = pAVar2;
      pAVar5 = ASN1_item_pack(a,(ASN1_ITEM *)PBE2PARAM_it,&(pXVar6->parameter->value).octet_string);
      if (pAVar5 != (ASN1_STRING *)0x0) {
        pXVar6->parameter->type = 0x10;
        PBE2PARAM_free(a);
        return pXVar6;
      }
    }
  }
  ERR_put_error(0xd,0xa7,0x41,"p5_pbev2.c",0xb8);
LAB_001e1c44:
  PBE2PARAM_free(a);
  X509_ALGOR_free(pXVar6);
  return (X509_ALGOR *)0x0;
}
