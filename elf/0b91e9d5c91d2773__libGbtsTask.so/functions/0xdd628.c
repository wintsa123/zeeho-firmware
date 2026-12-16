// 功能：通过过程链接表转发对 fnmatch 的调用。
// 名称：fnmatch
// 地址：0xdd628
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fnmatch(char *__pattern,char *__name,int __flags)

{
  int iVar1;

  iVar1 = fnmatch(__pattern,__name,__flags);
  return iVar1;
}
