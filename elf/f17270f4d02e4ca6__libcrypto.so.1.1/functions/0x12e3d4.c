// 功能：实现 PKCS7_set_digest：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、ASN1_TYPE_new、EVP_MD_type、OBJ_nid2obj，使用字符串 "crypto/pkcs7/pk7_lib.c"，并访问全局量 DAT_00000005，根据条件分支处理。
// 名称：PKCS7_set_digest
// 地址：0x12e3d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_set_digest(PKCS7 *p7,EVP_MD *md)

{
  int iVar1;
  ASN1_TYPE *pAVar2;
  ASN1_OBJECT *pAVar3;
  X509_ALGOR *pXVar4;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 != 0x19) {
    ERR_put_error(0x21,0x7e,0x71,"crypto/pkcs7/pk7_lib.c",0x185);
    return 1;
  }
  pXVar4 = ((p7->d).digest)->md;
  pAVar2 = ASN1_TYPE_new();
  pXVar4->parameter = pAVar2;
  if (pAVar2 == (ASN1_TYPE *)0x0) {
    ERR_put_error(0x21,0x7e,0x41,"crypto/pkcs7/pk7_lib.c",0x17d);
    return 0;
  }
  *(((p7->d).sign)->md_algs->stack).data = &DAT_00000005;
  iVar1 = EVP_MD_type(md);
  pXVar4 = ((p7->d).digest)->md;
  pAVar3 = OBJ_nid2obj(iVar1);
  pXVar4->algorithm = pAVar3;
  return 1;
}
