// 功能：实现 CMS_add1_cert：设置、写入或发送数据；调用 CMS_add0_cert、CRYPTO_add_lock，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_add1_cert
// 地址：0x2269a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add1_cert(CMS_ContentInfo *cms,X509 *cert)

{
  int iVar1;

  iVar1 = CMS_add0_cert(cms,cert);
  if (0 < iVar1) {
    CRYPTO_add_lock(&cert->references,1,3,"cms_lib.c",0x1e0);
  }
  return iVar1;
}
