// 功能：实现 X509_REQ_get_extensions：查询、读取或获取所需数据；调用 X509_REQ_get_attr_by_NID、X509_REQ_get_attr、X509_ATTRIBUTE_get0_type、ASN1_item_d2i，操作全局量 DAT_001dc2e4，根据条件分支处理，包含循环遍历。
// 名称：X509_REQ_get_extensions
// 地址：0x15c6ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509_REQ_get_extensions(X509_REQ *req)

{
  int *piVar1;
  X509_ATTRIBUTE *attr;
  ASN1_TYPE *pAVar2;
  ASN1_VALUE *pAVar3;
  int iVar4;
  uchar *local_14;

  if ((req != (X509_REQ *)0x0) && (DAT_001dc2e4 != (int *)0x0)) {
    iVar4 = *DAT_001dc2e4;
    piVar1 = DAT_001dc2e4;
    while (iVar4 != 0) {
      iVar4 = X509_REQ_get_attr_by_NID(req,iVar4,-1);
      if (iVar4 != -1) {
        attr = X509_REQ_get_attr(req,iVar4);
        pAVar2 = X509_ATTRIBUTE_get0_type(attr,0);
        if (pAVar2 == (ASN1_TYPE *)0x0) {
          return (stack_st_X509_EXTENSION *)0x0;
        }
        if (pAVar2->type == 0x10) {
          local_14 = ((pAVar2->value).asn1_string)->data;
          pAVar3 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_14,((pAVar2->value).asn1_string)->length,
                                 (ASN1_ITEM *)X509_EXTENSIONS_it);
          return (stack_st_X509_EXTENSION *)pAVar3;
        }
        return (stack_st_X509_EXTENSION *)0x0;
      }
      piVar1 = piVar1 + 1;
      iVar4 = *piVar1;
    }
  }
  return (stack_st_X509_EXTENSION *)0x0;
}
