// 功能：通过过程链接表转发对 access 的调用。
// 名称：access
// 地址：0x166348
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;

  iVar1 = access(__name,__type);
  return iVar1;
}
