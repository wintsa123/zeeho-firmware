// 功能：通过过程链接表转发对 DH_generate_parameters_ex 的调用。
// 名称：DH_generate_parameters_ex
// 地址：0xe6378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_generate_parameters_ex(DH *dh,int prime_len,int generator,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = DH_generate_parameters_ex(dh,prime_len,generator,cb);
  return iVar1;
}
