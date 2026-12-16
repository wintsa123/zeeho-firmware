// 功能：实现 X509V3_EXT_d2i：处理相关业务逻辑；调用 X509V3_EXT_get、ASN1_item_d2i，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_d2i
// 地址：0x1e965c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509V3_EXT_d2i(X509_EXTENSION *ext)

{
  X509V3_EXT_METHOD *pXVar1;
  void *pvVar2;
  ASN1_VALUE *pAVar3;
  long len;
  uchar *local_c;

  pXVar1 = X509V3_EXT_get(ext);
  pvVar2 = (void *)0x0;
  if (pXVar1 != (X509V3_EXT_METHOD *)0x0) {
    local_c = ext->value->data;
    len = ext->value->length;
    if (pXVar1->it != (ASN1_ITEM *)0x0) {
      pAVar3 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_c,len,pXVar1->it);
      return pAVar3;
    }
    pvVar2 = (*pXVar1->d2i)((void *)0x0,&local_c,len);
  }
  return pvVar2;
}
