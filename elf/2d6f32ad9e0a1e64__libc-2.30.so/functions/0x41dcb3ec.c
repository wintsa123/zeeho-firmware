// 功能：实现 stpncpy：处理相关业务逻辑；调用 strnlen、memcpy、memset，根据条件分支处理，返回处理结果。
// 名称：stpncpy
// 地址：0x41dcb3ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * stpncpy(char *__dest,char *__src,size_t __n)

{
  size_t __n_00;
  char *pcVar1;

  __n_00 = strnlen(__src,__n);
  memcpy(__dest,__src,__n_00);
  if (__n == __n_00) {
    return __dest + __n_00;
  }
  pcVar1 = memset(__dest + __n_00,0,__n - __n_00);
  return pcVar1;
}
