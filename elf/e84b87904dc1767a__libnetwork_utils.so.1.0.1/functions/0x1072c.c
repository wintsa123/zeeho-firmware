// 功能：通过过程链接表转发对 inet_addr 的调用。
// 名称：inet_addr
// 地址：0x1072c
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;

  iVar1 = inet_addr(__cp);
  return iVar1;
}
