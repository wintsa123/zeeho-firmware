// 功能：通过过程链接表转发对 readdir64_r 的调用。
// 名称：readdir64_r
// 地址：0x414cf038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int readdir64_r(DIR *__dirp,dirent64 *__entry,dirent64 **__result)

{
  int iVar1;

  iVar1 = readdir64_r(__dirp,__entry,__result);
  return iVar1;
}
