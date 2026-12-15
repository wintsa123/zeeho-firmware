// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha1、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "crypto/rsa/rsa_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013747c
// 地址：0x13747c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013747c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,long *param_4)

{
  int iVar1;
  char *pcVar2;
  EVP_MD *pEVar3;
  long lVar4;
  ASN1_INTEGER *a;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
    pEVar3 = EVP_sha1();
    *param_2 = pEVar3;
    if (pEVar3 == (EVP_MD *)0x0) {
      return 0;
    }
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)*param_1);
    pcVar2 = OBJ_nid2sn(iVar1);
    pEVar3 = EVP_get_digestbyname(pcVar2);
    if (pEVar3 == (EVP_MD *)0x0) {
      ERR_put_error(4,0x9c,0xa6,"crypto/rsa/rsa_ameth.c",0x230);
      *param_2 = 0;
      return 0;
    }
    *param_2 = pEVar3;
  }
  if ((undefined4 *)param_1[4] == (undefined4 *)0x0) {
    pEVar3 = EVP_sha1();
    *param_3 = pEVar3;
    if (pEVar3 == (EVP_MD *)0x0) {
      return 0;
    }
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)param_1[4]);
    pcVar2 = OBJ_nid2sn(iVar1);
    pEVar3 = EVP_get_digestbyname(pcVar2);
    if (pEVar3 == (EVP_MD *)0x0) {
      ERR_put_error(4,0x9c,0xa6,"crypto/rsa/rsa_ameth.c",0x230);
      *param_3 = 0;
      return 0;
    }
    *param_3 = pEVar3;
  }
  if ((ASN1_INTEGER *)param_1[2] == (ASN1_INTEGER *)0x0) {
    a = (ASN1_INTEGER *)param_1[3];
    *param_4 = 0x14;
  }
  else {
    lVar4 = ASN1_INTEGER_get((ASN1_INTEGER *)param_1[2]);
    *param_4 = lVar4;
    if (lVar4 < 0) {
      ERR_put_error(4,0x97,0x96,"crypto/rsa/rsa_ameth.c",0x2c0);
      return 0;
    }
    a = (ASN1_INTEGER *)param_1[3];
  }
  if ((a == (ASN1_INTEGER *)0x0) || (lVar4 = ASN1_INTEGER_get(a), lVar4 == 1)) {
    uVar5 = 1;
  }
  else {
    ERR_put_error(4,0x97,0x8b,"crypto/rsa/rsa_ameth.c",0x2cc);
    uVar5 = 0;
  }
  return uVar5;
}
