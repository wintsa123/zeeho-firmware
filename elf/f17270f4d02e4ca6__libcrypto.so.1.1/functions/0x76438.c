// 功能：实现 X509_ALGOR_get0：查询、读取或获取所需数据；根据条件分支处理。
// 名称：X509_ALGOR_get0
// 地址：0x76438
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_ALGOR_get0(ASN1_OBJECT **paobj,int *pptype,void **ppval,X509_ALGOR *algor)

{
  ASN1_TYPE *pAVar1;

  if (paobj != (ASN1_OBJECT **)0x0) {
    *paobj = algor->algorithm;
    if (pptype != (int *)0x0) {
      pAVar1 = algor->parameter;
      if (pAVar1 == (ASN1_TYPE *)0x0) {
        *pptype = -1;
      }
      else {
        *pptype = pAVar1->type;
        if (ppval != (void **)0x0) {
          *ppval = (pAVar1->value).ptr;
        }
      }
    }
    return;
  }
  if (pptype != (int *)0x0) {
    pAVar1 = algor->parameter;
    if (pAVar1 == (ASN1_TYPE *)0x0) {
      *pptype = -1;
      return;
    }
    *pptype = pAVar1->type;
    if (ppval != (void **)0x0) {
      *ppval = (pAVar1->value).ptr;
      return;
    }
  }
  return;
}
