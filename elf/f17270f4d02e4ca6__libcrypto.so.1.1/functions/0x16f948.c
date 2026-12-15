// 功能：实现 SXNET_add_id_asc：设置、写入或发送数据；调用 s2i_ASN1_INTEGER、ERR_put_error、SXNET_add_id_INTEGER，使用字符串 "crypto/x509v3/v3_sxnet.c"，根据条件分支处理，返回处理结果。
// 名称：SXNET_add_id_asc
// 地址：0x16f948
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SXNET_add_id_asc(SXNET **psx,char *zone,char *user,int userlen)

{
  ASN1_INTEGER *izone;
  int iVar1;

  izone = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,zone);
  if (izone == (ASN1_INTEGER *)0x0) {
    ERR_put_error(0x22,0x7d,0x83,"crypto/x509v3/v3_sxnet.c",0x6d);
    return 0;
  }
  iVar1 = SXNET_add_id_INTEGER(psx,izone,user,userlen);
  return iVar1;
}
