// 功能：实现 strndup：处理相关业务逻辑；调用 strnlen、malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：strndup
// 地址：0x41dc9fc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strndup(char *__string,size_t __n)

{
  size_t __n_00;
  void *__dest;
  char *pcVar1;

  __n_00 = strnlen(__string,__n);
  __dest = malloc(__n_00 + 1);
  if (__dest == (void *)0x0) {
    return (char *)0x0;
  }
  *(undefined1 *)((int)__dest + __n_00) = 0;
  pcVar1 = memcpy(__dest,__string,__n_00);
  return pcVar1;
}
