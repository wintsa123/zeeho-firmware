// 功能：通过过程链接表转发对 readdir 的调用。
// 名称：readdir
// 地址：0x2eca38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;

  pdVar1 = readdir(__dirp);
  return pdVar1;
}
