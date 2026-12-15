// 功能：实现 X509_REQ_get_extensions：查询、读取或获取所需数据；调用 X509_REQ_get_attr_by_NID、X509_REQ_get_attr、sk_num、sk_value、ASN1_item_d2i，操作全局量 DAT_00362d94，根据条件分支处理，包含循环遍历。
// 名称：X509_REQ_get_extensions
// 地址：0x214488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509_REQ_get_extensions(X509_REQ *req)

{
  int *piVar1;
  X509_ATTRIBUTE *pXVar2;
  _STACK *p_Var3;
  ASN1_VALUE *pAVar4;
  int iVar5;
  uchar *local_14;

  if (((req != (X509_REQ *)0x0) && (req->req_info != (X509_REQ_INFO *)0x0)) &&
     (DAT_00362d94 != (int *)0x0)) {
    iVar5 = *DAT_00362d94;
    piVar1 = DAT_00362d94;
    while (iVar5 != 0) {
      iVar5 = X509_REQ_get_attr_by_NID(req,iVar5,-1);
      if (iVar5 != -1) {
        pXVar2 = X509_REQ_get_attr(req,iVar5);
        p_Var3 = &((pXVar2->value).set)->stack;
        if (pXVar2->single == 0) {
          iVar5 = sk_num(p_Var3);
          if (iVar5 == 0) {
            return (stack_st_X509_EXTENSION *)0x0;
          }
          p_Var3 = sk_value(&((pXVar2->value).set)->stack,0);
        }
        if (p_Var3 == (_STACK *)0x0) {
          return (stack_st_X509_EXTENSION *)0x0;
        }
        if (p_Var3->num == 0x10) {
          local_14 = (uchar *)p_Var3->data[2];
          pAVar4 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_14,(long)*p_Var3->data,
                                 (ASN1_ITEM *)X509_EXTENSIONS_it);
          return (stack_st_X509_EXTENSION *)pAVar4;
        }
        return (stack_st_X509_EXTENSION *)0x0;
      }
      piVar1 = piVar1 + 1;
      iVar5 = *piVar1;
    }
  }
  return (stack_st_X509_EXTENSION *)0x0;
}
