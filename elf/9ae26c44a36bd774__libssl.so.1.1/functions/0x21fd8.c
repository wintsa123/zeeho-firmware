// 功能：通过过程链接表转发对 CRYPTO_dup_ex_data 的调用。
// 名称：CRYPTO_dup_ex_data
// 地址：0x21fd8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_dup_ex_data(int class_index,CRYPTO_EX_DATA *to,CRYPTO_EX_DATA *from)

{
  int iVar1;

  iVar1 = CRYPTO_dup_ex_data(class_index,to,from);
  return iVar1;
}
