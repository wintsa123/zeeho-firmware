// 功能：通过过程链接表转发对 DH_compute_key_padded 的调用。
// 名称：DH_compute_key_padded
// 地址：0xde358
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_compute_key_padded(uchar *key,BIGNUM *pub_key,DH *dh)

{
  int iVar1;

  iVar1 = DH_compute_key_padded(key,pub_key,dh);
  return iVar1;
}
