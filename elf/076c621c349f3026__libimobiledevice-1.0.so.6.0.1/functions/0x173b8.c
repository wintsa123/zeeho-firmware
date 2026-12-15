// 功能：通过过程链接表转发对 asprintf 的调用。
// 名称：asprintf
// 地址：0x173b8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;

  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}
