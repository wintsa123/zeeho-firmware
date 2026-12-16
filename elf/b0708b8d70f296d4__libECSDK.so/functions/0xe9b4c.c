// 功能：通过过程链接表转发对 EVP_PBE_alg_add_type 的调用。
// 名称：EVP_PBE_alg_add_type
// 地址：0xe9b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PBE_alg_add_type(int pbe_type,int pbe_nid,int cipher_nid,int md_nid,undefined1 *keygen)

{
  int iVar1;

  iVar1 = EVP_PBE_alg_add_type(pbe_type,pbe_nid,cipher_nid,md_nid,keygen);
  return iVar1;
}
