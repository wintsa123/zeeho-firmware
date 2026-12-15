// 功能：通过过程链接表转发对 DES_check_key_parity 的调用。
// 名称：DES_check_key_parity
// 地址：0xe4044
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DES_check_key_parity(const_DES_cblock *key)

{
  int iVar1;

  iVar1 = DES_check_key_parity(key);
  return iVar1;
}
