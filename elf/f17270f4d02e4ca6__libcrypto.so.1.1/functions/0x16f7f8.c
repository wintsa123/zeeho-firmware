// 功能：实现 SXNET_get_id_INTEGER：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、ASN1_INTEGER_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SXNET_get_id_INTEGER
// 地址：0x16f7f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_INTEGER(SXNET *sx,ASN1_INTEGER *zone)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = OPENSSL_sk_num(sx->ids);
    if (iVar2 <= iVar3) {
      return (ASN1_OCTET_STRING *)0x0;
    }
    puVar1 = (undefined4 *)OPENSSL_sk_value(sx->ids,iVar3);
    iVar2 = ASN1_INTEGER_cmp((ASN1_INTEGER *)*puVar1,zone);
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0);
  return (ASN1_OCTET_STRING *)puVar1[1];
}
