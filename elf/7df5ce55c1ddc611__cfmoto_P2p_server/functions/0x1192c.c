// 功能：通过过程链接表转发对 perror 的调用。
// 名称：perror
// 地址：0x1192c
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}
