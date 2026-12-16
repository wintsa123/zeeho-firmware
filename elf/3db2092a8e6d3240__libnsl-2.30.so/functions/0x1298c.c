// 功能：通过过程链接表转发对 clnt_pcreateerror 的调用。
// 名称：clnt_pcreateerror
// 地址：0x1298c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_pcreateerror(char *__msg)

{
  clnt_pcreateerror(__msg);
  return;
}
