// 功能：通过过程链接表转发对 inet_network 的调用。
// 名称：inet_network
// 地址：0x11854
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_network(char *__cp)

{
  in_addr_t iVar1;

  iVar1 = inet_network(__cp);
  return iVar1;
}
