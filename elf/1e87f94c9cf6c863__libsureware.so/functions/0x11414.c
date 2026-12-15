// 功能：通过过程链接表转发对 ENGINE_set_DSA 的调用。
// 名称：ENGINE_set_DSA
// 地址：0x11414
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}
