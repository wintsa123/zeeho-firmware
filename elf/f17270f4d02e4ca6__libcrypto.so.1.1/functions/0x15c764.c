// 功能：实现 X509_REQ_add_extensions_nid：设置、写入或发送数据；调用 ASN1_item_i2d、X509_REQ_add1_attr_by_NID、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_add_extensions_nid
// 地址：0x15c764
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions_nid(X509_REQ *req,stack_st_X509_EXTENSION *exts,int nid)

{
  int len;
  int iVar1;
  uchar *local_1c [2];

  iVar1 = 0;
  local_1c[0] = (uchar *)0x0;
  len = ASN1_item_i2d((ASN1_VALUE *)exts,local_1c,(ASN1_ITEM *)X509_EXTENSIONS_it);
  if (0 < len) {
    iVar1 = X509_REQ_add1_attr_by_NID(req,nid,0x10,local_1c[0],len);
    CRYPTO_free(local_1c[0]);
  }
  return iVar1;
}
