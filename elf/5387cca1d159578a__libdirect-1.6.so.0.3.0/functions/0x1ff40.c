// 功能：复制字符串并分配存储空间 并返回调用结果。
// 名称：direct_strdup
// 地址：0x1ff40
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}
