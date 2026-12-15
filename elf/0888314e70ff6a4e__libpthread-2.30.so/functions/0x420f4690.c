// 功能：通过过程链接表转发对 getrlimit 的调用。
// 名称：getrlimit
// 地址：0x420f4690
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;

  iVar1 = getrlimit(__resource,__rlimits);
  return iVar1;
}
