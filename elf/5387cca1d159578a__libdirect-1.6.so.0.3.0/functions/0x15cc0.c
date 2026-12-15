// 功能：通过过程链接表转发对 direct_vsnprintf 的调用。
// 名称：direct_vsnprintf
// 地址：0x15cc0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = direct_vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}
