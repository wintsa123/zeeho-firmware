// 功能：通过过程链接表转发对 __xstat64 的调用。
// 名称：__xstat64
// 地址：0x17538
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  int iVar1;

  iVar1 = __xstat64(__ver,__filename,__stat_buf);
  return iVar1;
}
