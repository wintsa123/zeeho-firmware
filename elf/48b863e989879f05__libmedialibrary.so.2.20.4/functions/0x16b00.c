// 功能：通过过程链接表转发对 closedir 的调用。
// 名称：closedir
// 地址：0x16b00
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;

  iVar1 = closedir(__dirp);
  return iVar1;
}
