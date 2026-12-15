// 功能：通过过程链接表转发对 getpwuid 的调用。
// 名称：getpwuid
// 地址：0x10fd0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwuid(__uid_t __uid)

{
  passwd *ppVar1;

  ppVar1 = getpwuid(__uid);
  return ppVar1;
}
