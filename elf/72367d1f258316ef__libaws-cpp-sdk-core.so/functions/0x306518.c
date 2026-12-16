// 功能：通过过程链接表转发对 DH_compute_key 的调用。
// 名称：DH_compute_key
// 地址：0x306518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DH_compute_key(uchar *key,BIGNUM *pub_key,DH *dh)

{
  int iVar1;

  iVar1 = DH_compute_key(key,pub_key,dh);
  return iVar1;
}
