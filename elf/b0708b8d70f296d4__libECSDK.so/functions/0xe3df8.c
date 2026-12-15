// 功能：通过过程链接表转发对 CRYPTO_set_ex_data 的调用。
// 名称：CRYPTO_set_ex_data
// 地址：0xe3df8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_ex_data(CRYPTO_EX_DATA *ad,int idx,void *val)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data(ad,idx,val);
  return iVar1;
}
