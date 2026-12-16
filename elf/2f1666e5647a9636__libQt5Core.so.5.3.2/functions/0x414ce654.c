// 功能：通过过程链接表转发对 shmget 的调用。
// 名称：shmget
// 地址：0x414ce654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmget(key_t __key,size_t __size,int __shmflg)

{
  int iVar1;

  iVar1 = shmget(__key,__size,__shmflg);
  return iVar1;
}
