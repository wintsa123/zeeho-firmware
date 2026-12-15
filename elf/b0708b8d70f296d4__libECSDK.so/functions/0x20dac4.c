// 功能：实现 ASN1_TIME_to_generalizedtime：处理相关业务逻辑；调用 ASN1_TIME_check、ASN1_GENERALIZEDTIME_new、ASN1_STRING_set、BUF_strlcpy、BUF_strlcat，使用字符串 "20"，并访问全局量 LAB_0020dafa，根据条件分支处理。
// 名称：ASN1_TIME_to_generalizedtime
// 地址：0x20dac4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * ASN1_TIME_to_generalizedtime(ASN1_TIME *t,ASN1_GENERALIZEDTIME **out)

{
  int iVar1;
  ASN1_GENERALIZEDTIME *str;
  size_t siz;
  uchar *dst;

  iVar1 = ASN1_TIME_check(t);
  if (iVar1 == 0) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
  if (out == (ASN1_GENERALIZEDTIME **)0x0) {
    str = ASN1_GENERALIZEDTIME_new();
    if (str == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_0020dafa;
LAB_0020dade:
    if (t->type == 0x18) {
      iVar1 = ASN1_STRING_set(str,t->data,t->length);
      if (iVar1 != 0) goto LAB_0020db2e;
    }
    else {
      iVar1 = ASN1_STRING_set(str,(void *)0x0,t->length + 2);
      if (iVar1 != 0) {
        dst = str->data;
        siz = t->length + 3;
        if (*t->data < 0x35) {
          BUF_strlcpy((char *)dst,"20",siz);
        }
        else {
          BUF_strlcpy((char *)dst,"19",siz);
        }
        BUF_strlcat((char *)dst,(char *)t->data,siz);
LAB_0020db2e:
        if (out == (ASN1_GENERALIZEDTIME **)0x0) {
          return str;
        }
        if (*out == (ASN1_GENERALIZEDTIME *)0x0) {
          *out = str;
          return str;
        }
        return str;
      }
    }
    if (out == (ASN1_GENERALIZEDTIME **)0x0) goto LAB_0020dafa;
  }
  else {
    str = *out;
    if ((str != (ASN1_GENERALIZEDTIME *)0x0) ||
       (str = ASN1_GENERALIZEDTIME_new(), str != (ASN1_GENERALIZEDTIME *)0x0)) goto LAB_0020dade;
  }
  if (*out == str) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
LAB_0020dafa:
  ASN1_GENERALIZEDTIME_free(str);
  return (ASN1_GENERALIZEDTIME *)0x0;
}
