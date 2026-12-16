// 功能：实现 CMS_ReceiptRequest_create0：初始化、分配或创建对象并建立所需关联；调用 CMS_ReceiptRequest_new、ASN1_STRING_set0、OPENSSL_sk_pop_free、ASN1_STRING_set、RAND_bytes，使用字符串 "crypto/cms/cms_ess.c"，并访问全局量 LAB_0009c894，根据条件分支处理。
// 名称：CMS_ReceiptRequest_create0
// 地址：0x9c86c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ReceiptRequest *
CMS_ReceiptRequest_create0
          (void *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  CMS_ReceiptRequest *a;
  int iVar1;
  undefined4 *puVar2;

  a = CMS_ReceiptRequest_new();
  if (a != (CMS_ReceiptRequest *)0x0) {
    if (param_1 != (void *)0x0) {
      ASN1_STRING_set0(*(ASN1_STRING **)a,param_1,param_2);
LAB_0009c894:
      OPENSSL_sk_pop_free(*(undefined4 *)(a + 8),GENERAL_NAMES_free + 1);
      *(undefined4 *)(a + 8) = param_5;
      puVar2 = *(undefined4 **)(a + 4);
      if (param_4 == 0) {
        *puVar2 = 0;
        puVar2[1] = param_3;
        return a;
      }
      *puVar2 = 1;
      puVar2[1] = param_4;
      return a;
    }
    iVar1 = ASN1_STRING_set(*(ASN1_STRING **)a,(void *)0x0,0x20);
    if (iVar1 != 0) {
      iVar1 = RAND_bytes(*(uchar **)(*(int *)a + 8),0x20);
      if (0 < iVar1) goto LAB_0009c894;
      goto LAB_0009c8f0;
    }
  }
  ERR_put_error(0x2e,0x9f,0x41,"crypto/cms/cms_ess.c",0x50);
LAB_0009c8f0:
  CMS_ReceiptRequest_free(a);
  return (CMS_ReceiptRequest *)0x0;
}
