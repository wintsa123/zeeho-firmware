// 功能：实现 CMS_is_detached：检查条件或比较数据并返回判断结果；调用 CMS_get0_content，根据条件分支处理，返回处理结果。
// 名称：CMS_is_detached
// 地址：0x9d9e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_is_detached(CMS_ContentInfo *cms)

{
  ASN1_OCTET_STRING **ppAVar1;

  ppAVar1 = CMS_get0_content(cms);
  if (ppAVar1 == (ASN1_OCTET_STRING **)0x0) {
    return -1;
  }
  return (uint)(*ppAVar1 == (ASN1_OCTET_STRING *)0x0);
}
