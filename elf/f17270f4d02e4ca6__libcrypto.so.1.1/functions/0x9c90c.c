// 功能：实现 CMS_add1_ReceiptRequest：设置、写入或发送数据；调用 i2d_CMS_ReceiptRequest、CMS_signed_add1_attr_by_NID、ERR_put_error、CRYPTO_free，使用字符串 "crypto/cms/cms_ess.c"，并访问全局量 LAB_0009c94c，根据条件分支处理。
// 名称：CMS_add1_ReceiptRequest
// 地址：0x9c90c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_add1_ReceiptRequest(CMS_SignerInfo *param_1,CMS_ReceiptRequest *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uchar *local_c;

  local_c = (uchar *)0x0;
  iVar1 = i2d_CMS_ReceiptRequest(param_2,&local_c);
  if (-1 < iVar1) {
    iVar1 = CMS_signed_add1_attr_by_NID(param_1,0xd4,0x10,local_c,iVar1);
    if (iVar1 != 0) {
      uVar2 = 1;
      goto LAB_0009c94c;
    }
  }
  uVar2 = 0;
  ERR_put_error(0x2e,0x9e,0x41,"crypto/cms/cms_ess.c",0x69);
LAB_0009c94c:
  CRYPTO_free(local_c);
  return uVar2;
}
