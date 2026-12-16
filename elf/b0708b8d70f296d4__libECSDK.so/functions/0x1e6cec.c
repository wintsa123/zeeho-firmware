// 功能：实现 X509_ATTRIBUTE_set1_data：设置、写入或发送数据；调用 ASN1_STRING_type_new、ASN1_STRING_set、OBJ_obj2nid、ASN1_STRING_set_by_NID、ERR_put_error，使用字符串 "x509_att.c"，并访问全局量 LAB_001e6d6c，根据条件分支处理。
// 名称：X509_ATTRIBUTE_set1_data
// 地址：0x1e6cec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_set1_data(X509_ATTRIBUTE *attr,int attrtype,void *data,int len)

{
  ASN1_STRING *str;
  int iVar1;
  _STACK *p_Var2;
  ASN1_TYPE *a;
  int iVar3;

  if (attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  if ((attrtype & 0x1000U) == 0) {
    if (len == -1) {
      str = (ASN1_STRING *)0x0;
      iVar3 = 0;
      goto LAB_001e6d6c;
    }
    str = ASN1_STRING_type_new(attrtype);
    if (str == (ASN1_STRING *)0x0) {
      a = (ASN1_TYPE *)0x0;
      goto LAB_001e6d28;
    }
    iVar1 = ASN1_STRING_set(str,data,len);
    iVar3 = attrtype;
    if (iVar1 != 0) goto LAB_001e6d6c;
  }
  else {
    iVar3 = OBJ_obj2nid(attr->object);
    str = ASN1_STRING_set_by_NID((ASN1_STRING **)0x0,data,len,attrtype,iVar3);
    if (str == (ASN1_STRING *)0x0) {
      ERR_put_error(0xb,0x8a,0xd,"x509_att.c",0x134);
      return 0;
    }
    iVar3 = str->type;
LAB_001e6d6c:
    p_Var2 = sk_new_null();
    (attr->value).set = (stack_st_ASN1_TYPE *)p_Var2;
    if (p_Var2 != (_STACK *)0x0) {
      attr->single = 0;
      if (attrtype == 0) {
        ASN1_STRING_free(str);
        return 1;
      }
      a = ASN1_TYPE_new();
      if (a != (ASN1_TYPE *)0x0) {
        if ((attrtype & 0x1000U) == 0 && len == -1) {
          iVar3 = ASN1_TYPE_set1(a,attrtype,data);
          if (iVar3 == 0) goto LAB_001e6d28;
        }
        else {
          ASN1_TYPE_set(a,iVar3,str);
          str = (ASN1_STRING *)0x0;
        }
        iVar3 = sk_push(&((attr->value).set)->stack,a);
        if (iVar3 != 0) {
          return 1;
        }
      }
      goto LAB_001e6d28;
    }
  }
  a = (ASN1_TYPE *)0x0;
LAB_001e6d28:
  ERR_put_error(0xb,0x8a,0x41,"x509_att.c",0x158);
  ASN1_TYPE_free(a);
  ASN1_STRING_free(str);
  return 0;
}
