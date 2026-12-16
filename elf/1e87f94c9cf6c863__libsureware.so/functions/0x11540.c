// 功能：通过过程链接表转发对 CRYPTO_set_ex_data_implementation 的调用。
// 名称：CRYPTO_set_ex_data_implementation
// 地址：0x11540
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}
