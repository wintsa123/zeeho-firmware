// 功能：实现 ASN1_TYPE_set_octetstring：设置、写入或发送数据；调用 ASN1_STRING_type_new、ASN1_STRING_set、ASN1_STRING_free、ASN1_TYPE_set，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_set_octetstring
// 地址：0x1e1520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set_octetstring(ASN1_TYPE *a,uchar *data,int len)

{
  ASN1_STRING *str;
  int iVar1;

  str = ASN1_STRING_type_new(4);
  if (str == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = ASN1_STRING_set(str,data,len);
  if (iVar1 == 0) {
    ASN1_STRING_free(str);
    return 0;
  }
  ASN1_TYPE_set(a,4,str);
  return 1;
}
