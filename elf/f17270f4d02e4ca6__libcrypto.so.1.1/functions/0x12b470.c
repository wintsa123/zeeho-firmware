// 功能：实现 PKCS12_set_mac：设置、写入或发送数据；调用 EVP_sha1、PKCS12_setup_mac、ERR_put_error、FUN_0012b048、X509_SIG_getm，使用字符串 "crypto/pkcs12/p12_mutl.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_set_mac
// 地址：0x12b470
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_set_mac(PKCS12 *p12,char *pass,int passlen,uchar *salt,int saltlen,int iter,
                  EVP_MD *md_type)

{
  int iVar1;
  int local_60;
  ASN1_STRING *pAStack_5c;
  undefined1 auStack_58 [64];

  if (md_type == (EVP_MD *)0x0) {
    md_type = EVP_sha1();
  }
  iVar1 = PKCS12_setup_mac(p12,iter,salt,saltlen,md_type);
  if (iVar1 == 0) {
    ERR_put_error(0x23,0x7b,0x6e,"crypto/pkcs12/p12_mutl.c",0xba);
    return 0;
  }
  iVar1 = FUN_0012b048(&p12->mac,&p12->authsafes,pass,passlen,auStack_58,&local_60,
                       PKCS12_key_gen_utf8 + 1);
  if (iVar1 == 0) {
    ERR_put_error(0x23,0x7b,0x6d,"crypto/pkcs12/p12_mutl.c",0xc2);
    return 0;
  }
  X509_SIG_getm(p12->mac->dinfo,0,&pAStack_5c);
  iVar1 = ASN1_OCTET_STRING_set(pAStack_5c,auStack_58,local_60);
  if (iVar1 == 0) {
    ERR_put_error(0x23,0x7b,0x6f,"crypto/pkcs12/p12_mutl.c",199);
  }
  return (uint)(iVar1 != 0);
}
