// 功能：通过过程链接表转发对 OpenSSLDie 的调用。
// 名称：OpenSSLDie
// 地址：0x144fc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenSSLDie(char *file,int line,char *assertion)

{
  OpenSSLDie(file,line,assertion);
  return;
}
