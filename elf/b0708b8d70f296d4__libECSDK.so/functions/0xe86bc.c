// 功能：通过过程链接表转发对 EVP_PKEY_get_default_digest_nid 的调用。
// 名称：EVP_PKEY_get_default_digest_nid
// 地址：0xe86bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_default_digest_nid(EVP_PKEY *pkey,int *pnid)

{
  int iVar1;

  iVar1 = EVP_PKEY_get_default_digest_nid(pkey,pnid);
  return iVar1;
}
