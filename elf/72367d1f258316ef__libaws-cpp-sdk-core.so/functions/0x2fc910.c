// 功能：通过过程链接表转发对 getpwuid_r 的调用。
// 名称：getpwuid_r
// 地址：0x2fc910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwuid_r(__uid_t __uid,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  int iVar1;

  iVar1 = getpwuid_r(__uid,__resultbuf,__buffer,__buflen,__result);
  return iVar1;
}
