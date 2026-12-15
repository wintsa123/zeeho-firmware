// 功能：实现 PKCS5_pbkdf2_set：设置、写入或发送数据；调用 PBKDF2PARAM_new、ASN1_STRING_type_new、CRYPTO_malloc、RAND_bytes、memcpy，使用字符串 "p5_pbev2.c"，并访问全局量 LAB_001e1ac2，根据条件分支处理。
// 名称：PKCS5_pbkdf2_set
// 地址：0x1e19f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbkdf2_set(int iter,uchar *salt,int saltlen,int prf_nid,int keylen)

{
  PBKDF2PARAM *a;
  ASN1_STRING *pAVar1;
  uchar *buf;
  int iVar2;
  X509_ALGOR *pXVar3;
  ASN1_OBJECT *pAVar4;
  ASN1_TYPE *pAVar5;
  bool bVar6;

  a = PBKDF2PARAM_new();
  if ((a != (PBKDF2PARAM *)0x0) && (pAVar1 = ASN1_STRING_type_new(4), pAVar1 != (ASN1_STRING *)0x0))
  {
    pAVar5 = a->salt;
    if (saltlen == 0) {
      saltlen = 8;
    }
    pAVar5->type = 4;
    (pAVar5->value).asn1_string = pAVar1;
    buf = CRYPTO_malloc(saltlen,"p5_pbev2.c",0xd9);
    pAVar1->data = buf;
    if (buf != (uchar *)0x0) {
      pAVar1->length = saltlen;
      if (salt == (uchar *)0x0) {
        iVar2 = RAND_bytes(buf,saltlen);
        if (iVar2 < 1) goto LAB_001e1ac2;
      }
      else {
        memcpy(buf,salt,saltlen);
      }
      if (iter < 1) {
        iter = 0x800;
      }
      iVar2 = ASN1_INTEGER_set(a->iter,iter);
      if (iVar2 != 0) {
        if (0 < keylen) {
          pAVar1 = ASN1_STRING_type_new(2);
          a->keylength = pAVar1;
          if ((pAVar1 == (ASN1_STRING *)0x0) ||
             (iVar2 = ASN1_INTEGER_set(pAVar1,keylen), iVar2 == 0)) goto LAB_001e1ac2;
        }
        bVar6 = prf_nid == 0xa3;
        iVar2 = prf_nid + -0xa3;
        if (!bVar6) {
          iVar2 = prf_nid;
        }
        if ((!bVar6 && prf_nid != 0) && iVar2 < 0 == (bVar6 && SBORROW4(prf_nid,0xa3))) {
          pXVar3 = X509_ALGOR_new();
          a->prf = pXVar3;
          if (pXVar3 == (X509_ALGOR *)0x0) goto LAB_001e1ac2;
          pAVar4 = OBJ_nid2obj(prf_nid);
          X509_ALGOR_set0(pXVar3,pAVar4,5,(void *)0x0);
        }
        pXVar3 = X509_ALGOR_new();
        if (pXVar3 != (X509_ALGOR *)0x0) {
          pAVar4 = OBJ_nid2obj(0x45);
          pXVar3->algorithm = pAVar4;
          pAVar5 = ASN1_TYPE_new();
          pXVar3->parameter = pAVar5;
          if ((pAVar5 != (ASN1_TYPE *)0x0) &&
             (pAVar1 = ASN1_item_pack(a,(ASN1_ITEM *)PBKDF2PARAM_it,&(pAVar5->value).octet_string),
             pAVar1 != (ASN1_STRING *)0x0)) {
            pXVar3->parameter->type = 0x10;
            PBKDF2PARAM_free(a);
            return pXVar3;
          }
          goto LAB_001e1ac4;
        }
      }
    }
  }
LAB_001e1ac2:
  pXVar3 = (X509_ALGOR *)0x0;
LAB_001e1ac4:
  ERR_put_error(0xd,0xdb,0x41,"p5_pbev2.c",0x110);
  PBKDF2PARAM_free(a);
  X509_ALGOR_free(pXVar3);
  return (X509_ALGOR *)0x0;
}
