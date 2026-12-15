// 功能：通过过程链接表转发对 ENGINE_register_ECDSA 的调用。
// 名称：ENGINE_register_ECDSA
// 地址：0xdfefc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_ECDSA(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_ECDSA(e);
  return iVar1;
}
