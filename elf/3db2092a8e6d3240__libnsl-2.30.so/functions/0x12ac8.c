// 功能：通过过程链接表转发对 getdomainname 的调用。
// 名称：getdomainname
// 地址：0x12ac8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getdomainname(char *__name,size_t __len)

{
  int iVar1;

  iVar1 = getdomainname(__name,__len);
  return iVar1;
}
