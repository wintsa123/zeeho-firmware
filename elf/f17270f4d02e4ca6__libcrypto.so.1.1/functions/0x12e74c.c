// 功能：实现 SMIME_write_PKCS7：设置、写入或发送数据；调用 OBJ_obj2nid、SMIME_write_ASN1，根据条件分支处理，返回处理结果。
// 名称：SMIME_write_PKCS7
// 地址：0x12e74c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SMIME_write_PKCS7(BIO *bio,PKCS7 *p7,BIO *data,int flags)

{
  int iVar1;
  stack_st_X509_ALGOR *mdalgs;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x16) {
    mdalgs = ((p7->d).sign)->md_algs;
  }
  else {
    mdalgs = (stack_st_X509_ALGOR *)0x0;
  }
  iVar1 = SMIME_write_ASN1(bio,(ASN1_VALUE *)p7,data,flags ^ 0x400,iVar1,0,mdalgs,
                           (ASN1_ITEM *)PKCS7_it);
  return iVar1;
}
