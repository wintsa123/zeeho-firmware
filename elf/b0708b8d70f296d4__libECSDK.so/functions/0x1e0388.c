// 功能：实现 EVP_PKEY_asn1_find_str：查询、读取或获取所需数据；调用 strlen、ENGINE_pkey_asn1_find_str、ENGINE_init、ENGINE_free、EVP_PKEY_asn1_get_count，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：EVP_PKEY_asn1_find_str
// 地址：0x1e0388
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find_str(ENGINE **pe,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *__s;
  ENGINE *local_1c;

  if (len == -1) {
    len = strlen(str);
  }
  if (pe != (ENGINE **)0x0) {
    pEVar1 = ENGINE_pkey_asn1_find_str(&local_1c,str,len);
    if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
      iVar2 = ENGINE_init(local_1c);
      if (iVar2 == 0) {
        pEVar1 = (EVP_PKEY_ASN1_METHOD *)0x0;
      }
      ENGINE_free(local_1c);
      *pe = local_1c;
      return pEVar1;
    }
    *pe = (ENGINE *)0x0;
  }
  iVar2 = 0;
  do {
    iVar3 = EVP_PKEY_asn1_get_count();
    iVar5 = iVar2;
    if (iVar3 <= iVar2) {
      return (EVP_PKEY_ASN1_METHOD *)0x0;
    }
    while( true ) {
      iVar2 = iVar5 + 1;
      pEVar1 = EVP_PKEY_asn1_get0(iVar5);
      if (*(int *)(pEVar1 + 8) << 0x1f < 0) break;
      __s = *(char **)(pEVar1 + 0xc);
      sVar4 = strlen(__s);
      if (sVar4 != len) break;
      iVar5 = strncasecmp(__s,str,len);
      if (iVar5 == 0) {
        return pEVar1;
      }
      iVar3 = EVP_PKEY_asn1_get_count();
      iVar5 = iVar2;
      if (iVar3 <= iVar2) {
        return (EVP_PKEY_ASN1_METHOD *)0x0;
      }
    }
  } while( true );
}
