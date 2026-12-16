// 功能：实现 CMS_add1_cert：设置、写入或发送数据；调用 CMS_add0_cert、X509_up_ref，根据条件分支处理，返回处理结果。
// 名称：CMS_add1_cert
// 地址：0x9dcc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add1_cert(CMS_ContentInfo *cms,X509 *cert)

{
  int iVar1;

  iVar1 = CMS_add0_cert(cms,cert);
  if (0 < iVar1) {
    X509_up_ref(cert);
  }
  return iVar1;
}
