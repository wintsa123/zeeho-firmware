// 功能：通过过程链接表转发对 ENGINE_register_ciphers 的调用。
// 名称：ENGINE_register_ciphers
// 地址：0xe49a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_ciphers(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_ciphers(e);
  return iVar1;
}
