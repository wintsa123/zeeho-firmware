// 功能：通过过程链接表转发对 clnt_create 的调用。
// 名称：clnt_create
// 地址：0x12d18
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnt_create(char *__host,u_long __prog,u_long __vers,char *__prot)

{
  CLIENT *pCVar1;

  pCVar1 = clnt_create(__host,__prog,__vers,__prot);
  return pCVar1;
}
