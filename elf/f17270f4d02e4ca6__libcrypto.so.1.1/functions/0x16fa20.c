// 功能：实现 SXNET_get_id_asc：查询、读取或获取所需数据；调用 s2i_ASN1_INTEGER、ERR_put_error、SXNET_get_id_INTEGER、ASN1_INTEGER_free，使用字符串 "crypto/x509v3/v3_sxnet.c"，根据条件分支处理，返回处理结果。
// 名称：SXNET_get_id_asc
// 地址：0x16fa20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_asc(SXNET *sx,char *zone)

{
  ASN1_INTEGER *zone_00;
  ASN1_OCTET_STRING *pAVar1;

  zone_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,zone);
  if (zone_00 == (ASN1_INTEGER *)0x0) {
    ERR_put_error(0x22,0x80,0x83,"crypto/x509v3/v3_sxnet.c",0xc0);
    pAVar1 = (ASN1_OCTET_STRING *)0x0;
  }
  else {
    pAVar1 = SXNET_get_id_INTEGER(sx,zone_00);
    ASN1_INTEGER_free(zone_00);
  }
  return pAVar1;
}
