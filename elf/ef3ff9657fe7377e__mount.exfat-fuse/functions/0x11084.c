// 功能：通过过程链接表转发对 geteuid 的调用。
// 名称：geteuid
// 地址：0x11084
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;

  _Var1 = geteuid();
  return _Var1;
}
