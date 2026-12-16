// 功能：通过过程链接表转发对 pathconf 的调用。
// 名称：pathconf
// 地址：0x414d13c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long pathconf(char *__path,int __name)

{
  long lVar1;

  lVar1 = pathconf(__path,__name);
  return lVar1;
}
