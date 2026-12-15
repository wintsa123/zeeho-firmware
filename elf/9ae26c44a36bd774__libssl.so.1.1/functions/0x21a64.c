// 功能：通过过程链接表转发对 ENGINE_init 的调用。
// 名称：ENGINE_init
// 地址：0x21a64
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_init(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_init(e);
  return iVar1;
}
