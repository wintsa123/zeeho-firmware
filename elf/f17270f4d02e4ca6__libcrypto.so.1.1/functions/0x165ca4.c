// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、memcmp、IPAddressFamily_new、IPAddressChoice_new，操作全局量 LAB_00165d22，根据条件分支处理，包含循环遍历。
// 名称：FUN_00165ca4
// 地址：0x165ca4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

IPAddressFamily * FUN_00165ca4(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  IPAddressFamily *pIVar2;
  int iVar3;
  ASN1_OCTET_STRING *str;
  IPAddressChoice *pIVar4;
  size_t __n;
  int iVar5;
  ushort local_1c;
  undefined1 local_1a;

  local_1c = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  __n = 2;
  if (param_3 != (undefined4 *)0x0) {
    __n = 3;
    local_1a = (undefined1)*param_3;
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(param_1);
    iVar5 = iVar3 + 1;
    if (iVar1 <= iVar3) break;
    pIVar2 = (IPAddressFamily *)OPENSSL_sk_value(param_1,iVar3);
    iVar3 = iVar5;
    if ((pIVar2->addressFamily->length == __n) &&
       (iVar1 = memcmp(pIVar2->addressFamily->data,&local_1c,__n), iVar1 == 0)) {
      return pIVar2;
    }
  }
  pIVar2 = IPAddressFamily_new();
  if (pIVar2 != (IPAddressFamily *)0x0) {
    if (pIVar2->ipAddressChoice == (IPAddressChoice *)0x0) {
      pIVar4 = IPAddressChoice_new();
      pIVar2->ipAddressChoice = pIVar4;
      if (pIVar4 == (IPAddressChoice *)0x0) goto LAB_00165d22;
    }
    if (pIVar2->addressFamily == (ASN1_STRING *)0x0) {
      str = ASN1_OCTET_STRING_new();
      pIVar2->addressFamily = str;
      if (str == (ASN1_OCTET_STRING *)0x0) goto LAB_00165d22;
      iVar3 = ASN1_OCTET_STRING_set(str,&local_1c,__n);
    }
    else {
      iVar3 = ASN1_OCTET_STRING_set(pIVar2->addressFamily,&local_1c,__n);
    }
    if ((iVar3 != 0) && (iVar3 = OPENSSL_sk_push(param_1,pIVar2), iVar3 != 0)) {
      return pIVar2;
    }
  }
LAB_00165d22:
  IPAddressFamily_free(pIVar2);
  return (IPAddressFamily *)0x0;
}
