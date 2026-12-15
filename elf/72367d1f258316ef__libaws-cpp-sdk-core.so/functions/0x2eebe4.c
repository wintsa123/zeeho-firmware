// 功能：通过过程链接表转发对 uname 的调用。
// 名称：uname
// 地址：0x2eebe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
  int iVar1;

  iVar1 = uname(__name);
  return iVar1;
}
